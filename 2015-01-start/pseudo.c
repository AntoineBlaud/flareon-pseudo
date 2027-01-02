#define _vsnprintf _vsnprintf_of_headers
#define __security_init_cookie __security_init_cookie_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef _vsnprintf
#undef __security_init_cookie
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_11 struct_11;
typedef struct struct_25 struct_25;
typedef struct struct_27 struct_27;
typedef struct struct_33 struct_33;
typedef struct struct_36 struct_36;
typedef struct struct_46 struct_46;
typedef struct struct_49 struct_49;
typedef struct struct_53 struct_53;
typedef struct struct_54 struct_54;
typedef struct struct_55 struct_55;

#pragma pack(push, 1)
struct struct_11 { // 16 bytes, several in a row
  int f_0;
  unsigned __int8 unknown_4[4];
  __int64 f_8;
};

struct struct_25 { // 16 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  int f_c;
};

struct struct_27 { // 8 bytes
  char f_0;
  unsigned __int8 f_1;
  unsigned __int8 unknown_2[6];
};

struct struct_33 { // 136 bytes
  unsigned __int8 unknown_0[4];
  int f_4;
  int f_8;
  int f_c;
  int f_10;
  unsigned __int8 unknown_14[36];
  int f_38;
  unsigned __int8 unknown_3c[64];
  int f_7c;
  int f_80;
  unsigned __int8 f_84[4];
};

struct struct_36 { // 104 bytes
  __int64 f_0;
  __int64 f_8;
  __int64 f_10;
  void *f_18;
  int f_20;
  unsigned __int8 unknown_24[4];
  void *f_28;
  void *f_30;
  unsigned __int8 unknown_38[48];
};

struct struct_46 { // 8 bytes
  int f_0;
  int f_4;
};

struct struct_49 { // 16 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[2];
  int f_4;
  __int64 f_8;
};

struct struct_53 { // 40 bytes
  int f_0;
  unsigned __int8 unknown_4[20];
  int f_18;
  unsigned __int8 unknown_1c[4];
  int f_20;
  unsigned __int8 unknown_24[4];
};

struct struct_54 { // 64 bytes
  unsigned __int16 f_0;
  unsigned __int8 unknown_2[58];
  int f_3c;
};

struct struct_55 { // 96 bytes
  unsigned __int8 unknown_0[92];
  unsigned __int16 f_5c;
  unsigned __int8 unknown_5e[2];
};

#pragma pack(pop)


// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t AdjustTokenPrivileges();
uint64_t AllocateAndInitializeSid();
uint64_t COMCTL32_17();
uint64_t CallWindowProcA();
uint64_t CharNextA();
uint64_t CharPrevA();
uint64_t CharUpperA();
uint64_t CloseHandle();
uint64_t CreateDirectoryA();
uint64_t CreateEventA();
uint64_t CreateFileA();
uint64_t CreateMutexA();
uint64_t CreateProcessA();
uint64_t DeleteFileA();
uint64_t DialogBoxIndirectParamA();
uint64_t EnableWindow();
uint64_t EndDialog();
uint64_t EnumResourceLanguagesA();
uint64_t EqualSid();
uint64_t ExitWindowsEx();
uint64_t FindClose();
uint64_t FindFirstFileA();
uint64_t FindNextFileA();
uint64_t FindResourceA();
uint64_t FormatMessageA();
uint64_t FreeLibrary();
uint64_t FreeResource();
uint64_t FreeSid();
uint64_t GetCurrentDirectoryA();
uint64_t GetCurrentProcess();
uint64_t GetDC();
uint64_t GetDesktopWindow();
uint64_t GetDeviceCaps();
uint64_t GetDiskFreeSpaceA();
uint64_t GetDlgItem();
uint64_t GetDlgItemTextA();
uint64_t GetExitCodeProcess();
uint64_t GetFileAttributesA();
uint64_t GetFileVersionInfoA();
uint64_t GetFileVersionInfoSizeA();
uint64_t GetLastError();
uint64_t GetModuleFileNameA();
uint64_t GetModuleHandleW();
uint64_t GetProcAddress();
uint64_t GetStartupInfoW();
uint64_t GetSystemDirectoryA();
uint64_t GetSystemMetrics();
uint64_t GetTempFileNameA();
uint64_t GetTempPathA();
uint64_t GetTokenInformation();
uint64_t GetVersion();
uint64_t GetVersionExA();
uint64_t GetVolumeInformationA();
uint64_t GetWindowLongPtrA();
uint64_t GetWindowRect();
uint64_t GetWindowsDirectoryA();
uint64_t GlobalAlloc();
uint64_t GlobalFree();
uint64_t GlobalLock();
uint64_t GlobalUnlock();
uint64_t IsDBCSLeadByte();
uint64_t LoadLibraryA();
uint64_t LoadResource();
uint64_t LoadStringA();
uint64_t LocalAlloc();
uint64_t LocalFree();
uint64_t LockResource();
uint64_t LookupPrivilegeValueA();
uint64_t MessageBeep();
uint64_t MessageBoxA();
uint64_t MulDiv();
uint64_t OpenProcessToken();
uint64_t OutputDebugStringA();
uint64_t RegCloseKey();
uint64_t RegCreateKeyExA();
uint64_t RegOpenKeyExA();
uint64_t RegQueryInfoKeyA();
uint64_t RegQueryValueExA();
uint64_t RegSetValueExA();
uint64_t ReleaseDC();
uint64_t RemoveDirectoryA();
uint64_t RtlCaptureContext();
uint64_t RtlLookupFunctionEntry();
uint64_t RtlVirtualUnwind();
uint64_t SendDlgItemMessageA();
uint64_t SendMessageA();
uint64_t SetCurrentDirectoryA();
uint64_t SetDlgItemTextA();
uint64_t SetEvent();
uint64_t SetFileAttributesA();
uint64_t SetForegroundWindow();
uint64_t SetUnhandledExceptionFilter();
uint64_t SetWindowLongPtrA();
uint64_t SetWindowPos();
uint64_t SetWindowTextA();
uint64_t SizeofResource();
uint64_t Sleep();
uint64_t VerQueryValueA();
uint64_t WaitForSingleObject();
uint64_t WritePrivateProfileStringA();
uint64_t __getmainargs();
uint64_t _amsg_exit();
uint64_t _cexit();
uint64_t _initterm();
uint64_t _ismbblead();
uint64_t _lclose();
uint64_t _llseek();
uint64_t _lopen();
uint64_t _terminate__YAXXZ();
#pragma comment(lib, "msvcprt")
#pragma comment(linker, "/include:?terminate@@YAXXZ")
#pragma comment(linker, "/alternatename:_terminate__YAXXZ=?terminate@@YAXXZ")
uint64_t _vsnprintf();
uint64_t lstrcmpA();
uint64_t lstrlenA();

// of the libraries linked into the program: known by their code, not written here
uint64_t _IsNonwritableInCurrentImage(), __security_init_cookie();

// called, and not written here: they stop the program
uint64_t sub_100001508() { for (;;) __debugbreak(); }
uint64_t sub_100001518() { for (;;) __debugbreak(); }
uint64_t sub_100001520() { for (;;) __debugbreak(); }
uint64_t sub_100001538() { for (;;) __debugbreak(); }
uint64_t sub_100001560() { for (;;) __debugbreak(); }
uint64_t sub_100001609() { for (;;) __debugbreak(); }
uint64_t sub_100001610() { for (;;) __debugbreak(); }
uint64_t sub_100001620() { for (;;) __debugbreak(); }
uint64_t sub_100001698() { for (;;) __debugbreak(); }
uint64_t sub_1000016b0() { for (;;) __debugbreak(); }
uint64_t sub_1000016c0() { for (;;) __debugbreak(); }
uint64_t sub_1000016d0() { for (;;) __debugbreak(); }
uint64_t sub_1000016d4() { for (;;) __debugbreak(); }
uint64_t sub_1000016d8() { for (;;) __debugbreak(); }
uint64_t sub_1000016e0() { for (;;) __debugbreak(); }
uint64_t sub_1000016ec() { for (;;) __debugbreak(); }
uint64_t sub_100001724() { for (;;) __debugbreak(); }
uint64_t sub_100001728() { for (;;) __debugbreak(); }
uint64_t sub_100001748() { for (;;) __debugbreak(); }
uint64_t sub_10000175c() { for (;;) __debugbreak(); }
uint64_t sub_100001768() { for (;;) __debugbreak(); }
uint64_t sub_100001778() { for (;;) __debugbreak(); }
uint64_t sub_100001788() { for (;;) __debugbreak(); }
uint64_t sub_100001798() { for (;;) __debugbreak(); }
uint64_t sub_1000017a8() { for (;;) __debugbreak(); }
uint64_t sub_1000017b0() { for (;;) __debugbreak(); }
uint64_t sub_100001800() { for (;;) __debugbreak(); }
uint64_t sub_100001810() { for (;;) __debugbreak(); }
uint64_t sub_100001850() { for (;;) __debugbreak(); }
uint64_t sub_100001860() { for (;;) __debugbreak(); }
uint64_t sub_100001870() { for (;;) __debugbreak(); }
uint64_t sub_100001878() { for (;;) __debugbreak(); }
uint64_t sub_100001884() { for (;;) __debugbreak(); }
uint64_t sub_1000018b8() { for (;;) __debugbreak(); }
uint64_t sub_1000019f0() { for (;;) __debugbreak(); }
uint64_t sub_100001a00() { for (;;) __debugbreak(); }
uint64_t sub_100002e34() { for (;;) __debugbreak(); }
uint64_t sub_100003b1c() { for (;;) __debugbreak(); }
uint64_t sub_10000413c() { for (;;) __debugbreak(); }
uint64_t sub_10000480c() { for (;;) __debugbreak(); }
uint64_t sub_100006254() { for (;;) __debugbreak(); }
uint64_t sub_1000068cc() { for (;;) __debugbreak(); }
uint64_t sub_1000072e8() { for (;;) __debugbreak(); }
uint64_t sub_100007a48() { for (;;) __debugbreak(); }
uint64_t sub_100007a90() { for (;;) __debugbreak(); }
uint64_t sub_100007f74() { for (;;) __debugbreak(); }

__int64 sub_100003458();
__int64 sub_100003594();
__int64 sub_1000038a8();
__int64 sub_100003cb0();
__int64 sub_100003cf4();
__int64 sub_1000043b8();
__int64 sub_1000046dc();
void sub_1000052e8();
__int64 sub_100005680();
__int64 sub_1000064a4();
__int64 sub_100007c80();
__int64 sub_100007d60();
__int64 sub_10000bfec();
__int64 sub_10000c03c();
__int64 sub_10000c350();
__int64 sub_10000c530();
__int64 sub_10000c618();
void sub_10000c724();
__int64 sub_10000c73c();
__int64 sub_10000c798();
void sub_10000c9c8();
void sub_10000c9d4(void *a1, unsigned __int8 a2, _QWORD a3);
__int64 sub_100001a58();
__int64 sub_100001b10();
__int64 sub_100001b7c();
__int64 sub_100001c80();
__int64 sub_100001e54();
__int64 sub_100001f20();
__int64 sub_100002564();
__int64 sub_100002658();
__int64 sub_100002918();
__int64 sub_100002ae4();
__int64 sub_100002b98(unsigned __int16 a1);
__int64 sub_100002cbc();
__int64 sub_100002d10();
__int64 sub_100003038();
struct_27 * sub_100003238();
__int64 sub_100003e00();
__int64 sub_100004e24();
__int64 sub_100005008();
__int64 sub_1000050d8();
__int64 sub_100005100();
__int64 sub_100005420();
__int64 sub_1000063e4();
__int64 sub_1000065cc();
__int64 sub_100006da4();
__int64 sub_100006eec();
__int64 sub_100007224();
__int64 sub_100007924();
__int64 sub_10000794c();
__int64 sub_100007d6c(void *a1, unsigned __int16 a2);
__int64 sub_100007ddc();
__int64 sub_100007e68();
__int64 sub_100007ef8(void *a1, unsigned __int16 a2);
__int64 sub_100007fa8();
__int64 sub_10000806c();
__int64 sub_10000c3a8();
__int64 sub_10000c474();
__int64 sub_10000c5d0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
void *off_100001490 = (void *)0xdf80ULL;
__int64 qword_10000f100 = 0x2b992ddfa232LL;
unsigned int dword_10000f410 = 0xfffffffe;
unsigned int dword_10000f414 = 0xfffffffe;
struct data_10000f460 { // next to each other, as in the program
  unsigned __int8 byte_10000f460[12];
  int dword_10000f46c;
  unsigned __int8 unnamed_10000f470[28];
  int dword_10000f48c;
  unsigned __int8 byte_10000f490[20];
  unsigned int dword_10000f4a4;
  unsigned __int8 byte_10000f4a8[56]; // its end is not proven
};
#define byte_10000f460 data_10000f460.byte_10000f460
#define dword_10000f46c data_10000f460.dword_10000f46c
#define dword_10000f48c data_10000f460.dword_10000f48c
#define byte_10000f490 data_10000f460.byte_10000f490
#define dword_10000f4a4 data_10000f460.dword_10000f4a4
#define byte_10000f4a8 data_10000f460.byte_10000f4a8
__declspec(align(16)) struct data_10000f460 data_10000f460 = {
  "SHELL32.DLL",
  1,
  "SHGetSpecialFolderLocation",
  1,
  "SHBrowseForFolder",
  2,
  "SHGetPathFromIDList\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "DefaultInstall\000"
  "\000"
  "DefaultInstall",
};
struct data_10000f5c8 { // next to each other, as in the program
  unsigned __int8 byte_10000f5c8[56]; // its end is not proven
  unsigned __int8 byte_10000f600[56];
  unsigned __int8 byte_10000f638[32];
  unsigned __int8 byte_10000f658[24]; // its end is not proven
  unsigned __int8 byte_10000f670[72];
  unsigned __int8 byte_10000f6b8[16];
  unsigned __int8 byte_10000f6c8[96];
  unsigned __int8 byte_10000f728[4];
  int dword_10000f72c;
  unsigned __int8 byte_10000f730[8];
  unsigned __int8 byte_10000f738[8]; // its end is not proven
  int dword_10000f740;
  int dword_10000f744[1];
  int dword_10000f748;
  int dword_10000f74c;
  unsigned int dword_10000f750;
  int dword_10000f754;
};
#define byte_10000f5c8 data_10000f5c8.byte_10000f5c8
#define byte_10000f600 data_10000f5c8.byte_10000f600
#define byte_10000f638 data_10000f5c8.byte_10000f638
#define byte_10000f658 data_10000f5c8.byte_10000f658
#define byte_10000f670 data_10000f5c8.byte_10000f670
#define byte_10000f6b8 data_10000f5c8.byte_10000f6b8
#define byte_10000f6c8 data_10000f5c8.byte_10000f6c8
#define byte_10000f728 data_10000f5c8.byte_10000f728
#define dword_10000f72c data_10000f5c8.dword_10000f72c
#define byte_10000f730 data_10000f5c8.byte_10000f730
#define byte_10000f738 data_10000f5c8.byte_10000f738
#define dword_10000f740 data_10000f5c8.dword_10000f740
#define dword_10000f744 data_10000f5c8.dword_10000f744
#define dword_10000f748 data_10000f5c8.dword_10000f748
#define dword_10000f74c data_10000f5c8.dword_10000f74c
#define dword_10000f750 data_10000f5c8.dword_10000f750
#define dword_10000f754 data_10000f5c8.dword_10000f754
struct data_10000f5c8 data_10000f5c8 = {
  "Software\\Microsoft\\Windows\\CurrentVersion\\RunOnce",
  "System\\CurrentControlSet\\Control\\Session Manager",
  "PendingFileRenameOperations",
  "wextract_cleanup%d",
  "System\\CurrentControlSet\\Control\\Session Manager\\FileRenameOperations",
  "%s /D:%s",
  "rundll32.exe %sadvpack.dll,DelNodeRunDLL32 \"%s\"\000"
  "Command.com /c %s",
};
struct data_10000fccf { // next to each other, as in the program
  unsigned __int8 unnamed_10000fccf[1];
  unsigned __int8 byte_10000fcd0[784]; // its end is not proven
  unsigned __int8 byte_10000ffe0[512]; // its end is not proven
  __int64 qword_1000101e0;
};
#define byte_10000fcd0 data_10000fccf.byte_10000fcd0
#define byte_10000ffe0 data_10000fccf.byte_10000ffe0
#define qword_1000101e0 data_10000fccf.qword_1000101e0
#define unk_10000fdd4 (*(_BYTE *)((char *)&data_10000fccf + 261))
struct data_10000fccf data_10000fccf;
unsigned __int8 byte_1000103f0[80]; // its end is not proven
int dword_100010440;
int dword_100010444;
__int64 qword_100010450;
__int64 qword_100010458;
unsigned int dword_100010470;
volatile __int64 unk_100010478;
struct data_100010480 { // next to each other, as in the program
  __int64 qword_100010480[1];
  int dword_100010488;
  int dword_10001048c;
};
#define qword_100010480 data_100010480.qword_100010480
#define dword_100010488 data_100010480.dword_100010488
#define dword_10001048c data_100010480.dword_10001048c
__declspec(align(16)) struct data_100010480 data_100010480;
unsigned __int16 word_100010490;
struct data_1000104a0 { // next to each other, as in the program
  unsigned __int8 byte_1000104a0[260];
  int dword_1000105a4;
  unsigned __int8 unnamed_1000105a8[24];
};
#define byte_1000104a0 data_1000104a0.byte_1000104a0
#define dword_1000105a4 data_1000104a0.dword_1000105a4
__declspec(align(16)) struct data_1000104a0 data_1000104a0;
struct data_1000105c0 { // next to each other, as in the program
  unsigned __int8 byte_1000105c0[24];
  unsigned __int8 byte_1000105d8[136]; // its end is not proven
};
#define byte_1000105c0 data_1000105c0.byte_1000105c0
#define byte_1000105d8 data_1000105c0.byte_1000105d8
__declspec(align(16)) struct data_1000105c0 data_1000105c0;
struct data_100010670 { // next to each other, as in the program
  unsigned __int8 byte_100010670[1];
  unsigned __int8 byte_100010671;
  unsigned __int8 unnamed_100010672[518];
  int dword_100010878;
  unsigned __int8 unnamed_10001087c[4];
};
#define byte_100010670 data_100010670.byte_100010670
#define byte_100010671 data_100010670.byte_100010671
#define dword_100010878 data_100010670.dword_100010878
__declspec(align(16)) struct data_100010670 data_100010670;
int dword_100010884;
unsigned int dword_100010ebc;
int dword_100010ec0;
struct data_100010ec4 { // next to each other, as in the program
  unsigned int dword_100010ec4[1];
  int dword_100010ec8[2]; // its end is not proven
};
#define dword_100010ec4 data_100010ec4.dword_100010ec4
#define dword_100010ec8 data_100010ec4.dword_100010ec8
struct data_100010ec4 data_100010ec4;
__int64 qword_100010ed0;
__int64 qword_100010ed8;
unsigned __int64 qword_100010ee0;
struct data_100010f00 { // next to each other, as in the program
  int dword_100010f00[320]; // its end is not proven
  int dword_100011400[1];
  int dword_100011404;
  int dword_100011408;
  int dword_10001140c;
  unsigned __int8 unnamed_100011410[4];
  int dword_100011414;
};
#define dword_100010f00 data_100010f00.dword_100010f00
#define dword_100011400 data_100010f00.dword_100011400
#define dword_100011404 data_100010f00.dword_100011404
#define dword_100011408 data_100010f00.dword_100011408
#define dword_10001140c data_100010f00.dword_10001140c
#define dword_100011414 data_100010f00.dword_100011414
__declspec(align(16)) struct data_100010f00 data_100010f00;
unsigned __int8 byte_100011418[2];
struct data_10001141a { // next to each other, as in the program
  unsigned __int8 byte_10001141a[782];
  unsigned int dword_100011728;
  unsigned __int8 unnamed_10001172c[20];
};
#define byte_10001141a data_10001141a.byte_10001141a
#define dword_100011728 data_10001141a.dword_100011728
struct data_10001141a data_10001141a;
#define unk_100011760 (*(int *)((char *)&dword_100011740 + 32))
int dword_100011740[9];
#pragma pack(pop)

// function at 0x3458, read from the machine it runs on

__int64 sub_100003458(_QWORD a1, _QWORD a2, _QWORD a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  v1 = GetVersion();
  if ((int)v1 >= 0 && (unsigned __int8)v1 >= 6) {
    v2 = GetModuleHandleW(sub_100001728);
    if (v2 != 0) {
      v3 = GetProcAddress(v2, sub_100001748);
      if (v3 != 0) {
        (*(code *)v3)(0, 1, 0, 0);
      }
    }
  }
  dword_100010488 = 0;
  v4 = sub_100003594(a1, a3);
  if ((int)v4 != 0) {
    v5 = sub_1000038a8();
    sub_100003b1c();
    if ((int)v5 != 0) {
      // never ran
      if (byte_10001141a[0] == 0) {
        v6 = dword_100010ebc;
        if ((v6 & 1) != 0) {
          if ((v6 & 2) == 0 && dword_10001048c == 0) {
            v7 = dword_1000105a4;
            v8 = sub_100002b98(word_100010490);
            if (v7 == (int)v8) {
              goto LABEL_100003563;
            }
          }
          if ((v6 & 4) == 0) {
            v9 = sub_100005420(0, 1314, sub_100001609, 0, 64, 4);
            if ((int)v9 != 6) {
              goto LABEL_100003563;
            }
          }
          if (word_100010490 == 0) {
            ExitWindowsEx(2, 0);
          }
          else {
            sub_100002564();
          }
        }
      }
    }
  }
LABEL_100003563:
  v10 = qword_100010458;
  if (v10 != 0) {
    // never ran
    CloseHandle(v10);
  }
  return (unsigned int)dword_100010488;
}

// function at 0x3594, read from the machine it runs on

__int64 sub_100003594(_QWORD a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[224];
    __int64 f_140;
    unsigned __int8 unknown_148[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int16 v14;
  __int64 v15;
  __int64 v16;
  LocalFrame frame;

  frame.f_140 = qword_10000f100 ^ (__int64)&frame;
  qword_100010ee0 = a1;
  sub_10000c9d4(&byte_1000105c0, 0, 2320);
  sub_10000c9d4(&dword_100011400, 0, 812);
  sub_10000c9d4(&byte_1000104a0, 0, 260);
  dword_100010878 = 1;
  v1 = sub_100005680(sub_10000175c,&byte_1000105d8, 127);
  if ((int)v1 != 0 && (unsigned int)v1 < 129) {
    v2 = CreateEventA(0, 1, 1, 0);
    qword_100010450 = v2;
    SetEvent(v2);
    v3 = sub_100005680(sub_100001768,&dword_100010ec4, 4);
    if ((int)v3 != 0) {
      v4 = dword_100010ec4[0];
      if ((v4 & 0x40) != 0 || (char)v4 < 0) {
        v5 = sub_100005680(sub_100001778,(__int64 *)&frame.f_30, 260);
        if ((int)v5 == 0) {
          // never ran
          frame.f_28 = 0;
          goto LABEL_10000367e;
        }
        v6 = CreateMutexA(0, 1,(__int64 *)&frame.f_30);
        qword_100010458 = v6;
        if (v6 != 0) {
          // never ran
          v7 = GetLastError();
          if ((int)v7 == 183) {
            if (*(char *)&dword_100010ec4 < 0) {
              frame.f_28 = 0;
              *(int *)((__int64)&frame + 0x20) = 16;
              sub_100005420(0, 1355,&byte_1000105d8, 0,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
            }
            else {
              frame.f_28 = 4;
              *(int *)((__int64)&frame + 0x20) = 32;
              v8 = sub_100005420(0, 1316,&byte_1000105d8, 0,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
              if ((int)v8 == 6) {
                goto LABEL_100003769;
              }
            }
            CloseHandle(qword_100010458);
            dword_100010488 = -0x7ff8ff49;
            return 0;
          }
        }
      }
LABEL_100003769:
      dword_10001048c = 0;
      v9 = sub_1000072e8(a2);
      if ((int)v9 == 0) {
        v10 = 1312;
        frame.f_28 = 0;
        *(int *)((__int64)&frame + 0x20) = 16;
        sub_100005420(0, v10, 0, 0,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
        return 0;
      }
      if (byte_10001141a[0] == 0) {
        v11 = FindResourceA(a1, sub_100001788, 10);
        if (v11 == 0) {
          v12 = 0;
        }
        else {
          // never ran
          v12 = LoadResource(a1, v11);
        }
        if (dword_10000f46c != 0) {
          COMCTL32_17(0, 0, 0, 0, frame.f_20,*(__int64 *)((__int64)&frame + 0x28), frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        }
        if (dword_100011404 == 0) {
          v13 = sub_1000043b8(v12);
          if ((int)v13 == 0) {
            return 0;
          }
          v14 = word_100010490;
          if (v14 != 1 && (v14 != 2 && v14 != 3)) {
            return 1;
          }
          if ((dword_100010ec4[0] & 0x100) != 0) {
            // never ran
            if ((unsigned __int8)(byte_100011418[0] & 1) == 0) {
              v15 = sub_100001c80();
              if ((int)v15 == 0) {
                frame.f_20 = 2110;
                v16 = sub_100007c80(2006, 0, sub_100001e54, 1351, 2110LL);
                if (v16 != 2109) {
                  return 0;
                }
              }
            }
          }
        }
        return 1;
      }
      sub_100002918(&byte_10001141a);
      return 0;
    }
    frame.f_28 = 0;
LABEL_10000367e:
    *(int *)((__int64)&frame + 0x20) = 16;
    sub_100005420(0, 1201, 0, 0,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
    dword_100010488 = -0x7ff8f8ec;
    return 0;
  }
  v10 = 1201;
  frame.f_28 = 0;
  *(int *)((__int64)&frame + 0x20) = 16;
  sub_100005420(0, v10, 0, 0,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
  return 0;
}

// function at 0x38a8, read from the machine it runs on

__int64 sub_1000038a8(void)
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
    unsigned __int8 unknown_60[496];
    __int64 f_250;
    unsigned __int8 unknown_258[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  int *v11;
  __int64 v12;
  __int64 v13;
  unsigned __int8 v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64 v21;
  LocalFrame frame;

  frame.f_250 = qword_10000f100 ^ (__int64)&frame;
  if ((*(_WORD *)&byte_100011418) == 0) {
    if (dword_100011404 == 0) {
      v1 = sub_1000064a4();
      if ((int)v1 == 0) {
        return 0;
      }
      if ((*(_WORD *)&byte_100011418) != 0) {
        goto LABEL_1000038fc;
      }
    }
    v2 = sub_1000046dc();
    if ((int)v2 == 0) {
      return 0;
    }
  }
LABEL_1000038fc:
  v3 = sub_1000063e4();
  if ((int)v3 != 0) {
    // never ran
    v4 = sub_1000068cc();
    if ((int)v4 != 0) {
      GetSystemDirectoryA((__int64 *)&frame.f_30, 261);
      sub_100007ddc((__int64 *)&frame.f_30, 261, sub_100001610);
      v5 = LoadLibraryA((__int64 *)&frame.f_30);
      if (v5 != 0) {
        v6 = GetProcAddress(v5, sub_100001798);
        if (v6 != 0) {
          (*(code *)v6)(&byte_100010670, 0, 0, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
        }
      }
      FreeLibrary(v5);
      if (dword_100011404 == 0 && dword_100010ec0 == 0) {
        v7 = GetWindowsDirectoryA((__int64)&frame + 0x140, 260);
        if ((int)v7 == 0) {
          v8 = 1264;
          goto LABEL_10000399b;
        }
        v9 = sub_100006eec((__int64)&frame + 0x140, 2, 2);
        if ((int)v9 == 0) {
          return 0;
        }
      }
      v10 = SetCurrentDirectoryA(&byte_100010670);
      if ((int)v10 != 0) {
        if (dword_10001140c == 0) {
          v11 = (int *)&dword_100010f00;
          for (v12 = 40; v12 != 0; v12--) {
            *v11 = 1;
            v11 += 8;
          }
          if ((unsigned __int8)(*(_BYTE *)&byte_100011418 & 1) == 0 && (unsigned __int8)((*(_BYTE *)&dword_100010ec4) & 1) == 0) {
            frame.f_20 = 0;
            v13 = sub_100007c80(-(unsigned __int64)(dword_10000f46c != 0) + 2005, 0, sub_10000413c, 0, 0LL);
            v14 = v13 == 0;
          }
          else {
            v15 = sub_100006254();
            v14 = (int)v15 == 0;
          }
          if (v14 != 0) {
            dword_100010488 = -0x7ff8fbd5;
            return 0;
          }
          v16 = sub_10000794c(sub_100007a90);
          if ((int)v16 == 0) {
            return 0;
          }
          dword_100010488 = 0;
        }
        v17 = dword_100011728;
        if ((v17 & 0x40) == 0 && (char)v17 >= 0) {
          v18 = sub_100002b98(word_100010490);
          dword_1000105a4 = (int)v18;
        }
        else {
          dword_1000105a4 = 0;
        }
        v19 = dword_100011404;
        if (v19 == 0 && dword_100010ec0 == 0) {
          v20 = sub_10000480c();
          if ((int)v20 == 0) {
            return 0;
          }
          v19 = dword_100011404;
        }
        if ((*(_WORD *)&byte_100011418) == 0 && v19 == 0) {
          sub_100005008();
        }
        return 1;
      }
      v8 = 1212;
LABEL_10000399b:
      *(int *)((__int64)&frame + 0x28) = 0;
      *(int *)((__int64)&frame + 0x20) = 16;
      sub_100005420(0, v8, 0, 0,(int)frame.f_20,(int)frame.f_28);
      v21 = sub_100007924();
      dword_100010488 = (int)v21;
    }
  }
  return 0;
}

// function at 0x3cb0, read from the machine it runs on

__int64 sub_100003cb0(_QWORD a1, unsigned int a2, _QWORD a3, __int64 a4)
{

  if (a2 == 177 && (a3 == 0 && a4 == -2)) {
    return 0;
  }
  return CallWindowProcA(qword_100010ed8, a1,(unsigned __int64)a2, a3, a4);
}

// function at 0x3cf4, read from the machine it runs on

__int64 sub_100003cf4(_QWORD a1, int a2, __int64 a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  __int64 v5;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a2 != 15) {
    if (a2 != 16) {
      if (a2 == 272) {
        v1 = GetDesktopWindow();
        sub_1000052e8(a1, v1);
        SetDlgItemTextA(a1, 2100, qword_100010ed0);
        SetWindowTextA(a1,&byte_1000105d8);
        SetForegroundWindow(a1);
        v2 = GetDlgItem(a1, 2100);
        v3 = GetWindowLongPtrA(v2, 0xfffffffcLL);
        qword_100010ed8 = v3;
        SetWindowLongPtrA(v2, 0xfffffffcLL, sub_100003cb0);
        return 1;
      }
      if (a2 != 273) {
        return 0;
      }
      if (a3 == 6) {
        v4 = 1;
        EndDialog(a1,(unsigned __int64)v4);
        return 1;
      }
      if (a3 != 7) {
        return 1;
      }
    }
    v4 = 0;
    EndDialog(a1,(unsigned __int64)v4);
    return 1;
  }
  if (dword_100010444 == 0) {
    v5 = SendDlgItemMessageA(a1, 2100, 177,-1LL, 0LL);
    dword_100010444 = 1;
    qword_1000101e0 = v5;
  }
  return 0;
}

// function at 0x43b8, read from the machine it runs on

__int64 sub_1000043b8(struct_33 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[12];
    int f_40;
    int f_44;
    int f_48;
    unsigned __int16 f_4c;
    unsigned __int8 unknown_4e[2];
    int f_50;
    unsigned __int8 unknown_54[412];
    __int64 f_1f0;
    unsigned __int8 unknown_1f8[48];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned __int16 v6;
  unsigned __int16 v7;
  int *v8;
  unsigned __int16 v9;
  int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  __int64 v18;
  unsigned __int8 *v19;
  unsigned int v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;
  unsigned __int8 v26;
  __int64 v27;
  LocalFrame frame;

  v1 = (__int64)&frame + 0xe0;
  frame.f_1f0 = qword_10000f100 ^ (__int64)&frame;
  frame.f_40 = 148;
  v2 = GetVersionExA((__int64)&frame + 0x40);
  if ((int)v2 != 0) {
    v3 = frame.f_50;
    v4 = (unsigned int)frame.f_48;
    v5 = (unsigned int)frame.f_44;
    if (v3 == 1) {
      // never ran
      word_100010490 = 0;
      dword_10000f46c = 1;
      dword_10000f48c = 1;
      v6 = 0;
    }
    else {
      if (v3 != 2) {
        v7 = 1226;
        goto LABEL_100004433;
      }
      word_100010490 = 2;
      dword_10000f46c = 1;
      dword_10000f48c = 1;
      if (v5 < 4) {
        // never ran
        word_100010490 = 1;
        if (v5 >= 3) {
          if (v5 != 3) {
            v6 = 1;
            goto LABEL_1000044c3;
          }
          if (v4 >= 51) {
            v6 = 1;
            goto LABEL_1000044c3;
          }
        }
        dword_10000f46c = 0;
        dword_10000f48c = 0;
        v6 = 1;
      }
      else if (v5 < 5) {
        v6 = 2;
      }
      else {
        word_100010490 = 3;
        v6 = 3;
      }
    }
LABEL_1000044c3:
    if (dword_100011414 == 0) {
      if (a1 == (struct_33 *)0x0) {
        v7 = 0;
        return v7 == 0;
      }
      if (v6 == 0) {
        // never ran
        v8 = (int *)((__int64)a1 + 0x40);
      }
      else {
        // never ran
        v8 = (int *)&a1->f_4;
      }
      v9 = frame.f_4c;
      frame.f_30 = 0;
      v10 = 0;
      while (true) {
        if (v5 >= (unsigned int)v8[(__int64)v10 * 6]) {
          // never ran
          if (v5 != v8[(__int64)v10 * 6]) {
            v11 = 1;
            goto LABEL_10000451b;
          }
          v12 = (unsigned int)v8[(__int64)v10 * 6 + 1];
          if (v4 >= v12) {
            v11 = (unsigned int)(v4 != v12);
            goto LABEL_10000451b;
          }
        }
        v11 = -1;
LABEL_10000451b:
        v13 = (unsigned int)v8[(__int64)v10 * 6 + 3];
        if (v5 >= v13) {
          // never ran
          if (v5 != v13) {
            v14 = 1;
            goto LABEL_10000453a;
          }
          v15 = (unsigned int)v8[(__int64)v10 * 6 + 4];
          if (v4 >= v15) {
            v14 = (unsigned int)(v4 != v15);
            goto LABEL_10000453a;
          }
        }
        v14 = -1;
LABEL_10000453a:
        if (v11 >= 0 && v14 < 1) {
          if (v11 == 0) {
            if (v14 != 0) {
              if (v9 >= (unsigned int)v8[(__int64)v10 * 6 + 2]) {
                break;
              }
              goto LABEL_100004577;
            }
            if (v9 < (unsigned int)v8[(__int64)v10 * 6 + 2]) {
              goto LABEL_100004577;
            }
          }
          else if (v14 != 0) {
            goto LABEL_1000045e3;
          }
          if ((unsigned int)v8[(__int64)v10 * 6 + 5] >= v9) {
            goto LABEL_1000045e3;
          }
LABEL_100004577:
          if (v10 == 0) {
            goto LABEL_1000045d3;
          }
        }
        else if (v10 != 1) {
          goto LABEL_1000045d3;
        }
        v16 = 1356;
        goto LABEL_100004580;
LABEL_1000045d3:
        v17 = v10 + 1;
        frame.f_30 = v17;
        if (v17 < 2) {
          // never ran
          v10++;
          continue;
        }
LABEL_1000045e3:
        if (a1->f_7c == 0) {
          v7 = 0;
          return v7 == 0;
        }
        v18 = sub_100003038(a1, v1,(int *)&frame.f_30);
        if ((int)v18 != 0) {
          v7 = 0;
          return v7 == 0;
        }
        v10 = frame.f_30;
        v16 = 1357;
LABEL_100004580:
        if (v16 == 1357) {
          // never ran
          v8 = (int *)((unsigned __int64)(unsigned int)a1->f_80 + ((__int64)v10 * 60 + (__int64)a1) + 132);
        }
        else {
          v1 = 0;
        }
        if (v8 == (int *)0x0) {
          v19 = (_BYTE *)0x0;
          v20 = 0;
        }
        else {
          // never ran
          v19 = (_BYTE *)&a1->f_84[(unsigned __int64)(unsigned int)v8[13]];
          v21 = (unsigned int)v8[12];
          if ((v21 & 1) == 0) {
            v20 = -(unsigned int)((v21 & 2) != 0) & 0x101;
          }
          else {
            v20 = 260;
          }
        }
        if ((unsigned __int8)(byte_100011418[0] & 1) == 0 && *v19 != 0) {
          MessageBeep(0);
          v22 = sub_10000806c();
          if ((int)v22 != 0) {
            // never ran
            v23 = sub_100007fa8();
            if ((int)v23 != 0) {
              v24 = 0x180000;
              goto LABEL_100004651;
            }
          }
          v24 = 0;
LABEL_100004651:
          v25 = MessageBoxA(0, v19,&byte_1000105d8,(unsigned __int64)(v24 | v20 | 0x30));
          if ((v20 & 4) == 0) {
            if ((v20 & 1) == 0) {
              v7 = (unsigned __int16)v16;
              return v7 == 0;
            }
            v26 = (int)v25 == 1;
          }
          else {
            // never ran
            v26 = (int)v25 == 6;
          }
          if (v26 == 0) {
            v7 = (unsigned __int16)v16;
            return v7 == 0;
          }
          v7 = 0;
          return v7 == 0;
        }
        frame.f_28 = 0;
        frame.f_20 = 48;
        v27 = (__int64)&byte_1000105d8;
        v7 = (unsigned __int16)v16;
        sub_100005420(0,(unsigned int)v7, v27, v1,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28));
        return v7 == 0;
      }
      goto LABEL_1000045e3;
    }
    v7 = 0;
    return v7 == 0;
  }
  v7 = 1204;
LABEL_100004433:
  frame.f_28 = 0;
  frame.f_20 = 16;
  v27 = 0;
  v1 = 0;
  sub_100005420(0,(unsigned int)v7, v27, v1,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28));
  return v7 == 0;
}

// function at 0x46dc, read from the machine it runs on

__int64 sub_1000046dc(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = sub_100005680(sub_1000017a8, 0, 0);
  v2 = LocalAlloc(64,(unsigned __int64)((unsigned int)v1 + 1));
  qword_100010ed0 = v2;
  if (v2 == 0) {
    // never ran
    sub_100005420(0, 1205, 0, 0, 16, 0);
    v3 = sub_100007924();
    dword_100010488 = (int)v3;
  }
  else {
    v4 = sub_100005680(sub_1000017a8, v2,(int)v1);
    if ((int)v4 != 0) {
      v5 = lstrcmpA(qword_100010ed0, sub_1000017b0);
      if ((int)v5 == 0) {
        // never ran
        LocalFree(qword_100010ed0);
      }
      else {
        v6 = sub_100007c80(2001, 0, sub_100003cf4, 0, 0LL);
        LocalFree(qword_100010ed0);
        if (v6 == 0) {
          // never ran
          dword_100010488 = -0x7ff8fb39;
          return 0;
        }
      }
      dword_100010488 = 0;
      return 1;
    }
    sub_100005420(0, 1201, 0, 0, 16, 0);
    LocalFree(qword_100010ed0);
    dword_100010488 = -0x7ff8f8ec;
  }
  return 0;
}

// function at 0x52e8, read from the machine it runs on

void sub_1000052e8(_QWORD a1, _QWORD a2)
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
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    __int64 f_68;
    unsigned __int8 unknown_70[56];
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
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  unsigned int v23;
  int v24;
  int v25;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_68 = qword_10000f100 ^ (__int64)&frame;
  frame.f_40 = a1;
  GetWindowRect(a1,(int *)&frame.f_58);
  v1 = frame.f_60;
  v2 = frame.f_64;
  v3 = frame.f_58;
  v4 = v1 - v3;
  v5 = frame.f_5c;
  v6 = v2 - v5;
  GetWindowRect(a2,(int *)&frame.f_48);
  v7 = frame.f_50;
  v8 = frame.f_54;
  v9 = frame.f_48;
  v10 = frame.f_4c;
  v11 = GetDC(a1);
  v12 = GetDeviceCaps(v11, 8);
  v13 = GetDeviceCaps(v11, 10);
  v14 = frame.f_40;
  ReleaseDC(v14, v11);
  v15 = v7 - v9 - v4;
  v16 = frame.f_48;
  v17 = v15 / 2 + v16;
  if (v17 < 0) {
    v17 = 0;
  }
  else {
    v18 = v1 - v3;
    v19 = v7 - v9 - v18;
    if ((int)v12 < v19 / 2 + v16 + v18) {
      // never ran
      v17 = (int)v12 - v4;
    }
  }
  v20 = v8 - v10 - v6;
  v21 = frame.f_4c;
  v22 = v8 - v10 - (v2 - v5);
  if (v22 / 2 + v21 < 0) {
    v23 = 0;
  }
  else {
    v24 = v2 - v5;
    v25 = v8 - v10 - v24;
    if ((int)v13 < v25 / 2 + v21 + v24) {
      // never ran
      v23 = (int)v13 - v6;
    }
    else {
      v23 = v20 / 2 + v21;
    }
  }
  frame.f_30 = 5;
  frame.f_28 = 0;
  frame.f_20 = 0;
  SetWindowPos(v14, 0,(unsigned __int64)(unsigned int)v17,(unsigned __int64)v23,*(__int64 *)((__int64)&frame + 0x20),*(__int64 *)((__int64)&frame + 0x28),*(__int64 *)((__int64)&frame + 0x30));
  return;
}

// function at 0x5680, read from the machine it runs on

__int64 sub_100005680(_QWORD a1, _QWORD a2, unsigned int a3)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  v1 = FindResourceA(0, a1, 10);
  v2 = SizeofResource(0, v1);
  if (a3 >= (unsigned int)v2 && a2 != 0) {
    if ((int)v2 != 0) {
      v3 = FindResourceA(0, a1, 10);
      v4 = LoadResource(0, v3);
      v5 = LockResource(v4);
      if (v5 != 0) {
        sub_10000c530(a2,(unsigned __int64)a3, v5,(unsigned __int64)(unsigned int)v2);
        FreeResource(v5);
        return (unsigned int)v2;
      }
    }
    return 0;
  }
  return (unsigned int)v2;
}

// function at 0x64a4, read from the machine it runs on

__int64 sub_1000064a4(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = sub_100005680(sub_100001870, 0, 0);
  v2 = LocalAlloc(64,(unsigned __int64)((unsigned int)v1 + 1));
  if (v2 == 0) {
    // never ran
    sub_100005420(0, 1205, 0, 0, 16, 0);
    v3 = sub_100007924();
    dword_100010488 = (int)v3;
  }
  else {
    v4 = sub_100005680(sub_100001870, v2,(int)v1);
    if ((int)v4 != 0) {
      v5 = lstrcmpA(v2, sub_1000017b0);
      if ((int)v5 == 0) {
        LocalFree(v2);
      }
      else {
        // never ran
        v6 = sub_100005420(0, 1001, v2, 0, 32, 4);
        LocalFree(v2);
        if ((int)v6 != 6) {
          dword_100010488 = -0x7ff8fb39;
          return 0;
        }
        dword_100010488 = 0;
      }
      return 1;
    }
    sub_100005420(0, 1201, 0, 0, 16, 0);
    LocalFree(v2);
    dword_100010488 = -0x7ff8f8ec;
  }
  return 0;
}

// function at 0x72e8, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x7c80, read from the machine it runs on

__int64 sub_100007c80(_QWORD a1, _QWORD a2, _QWORD a3, __int64 a4, _QWORD a5)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = (*(__int64 *)&qword_100010ee0);
  v2 = FindResourceA(v1, a1, 5);
  if (v2 != 0) {
    v3 = LoadResource(v1, v2);
    if (v3 != 0) {
      v4 = DialogBoxIndirectParamA(v1, v3, a2, a3, a4);
      FreeResource(v3);
      if (v4 != -1) {
        return v4;
      }
    }
  }
  sub_100005420(0, 1275, 0, 0, 16, 0);
  return a5;
}

// function at 0x7d60, read from the machine it runs on

__int64 sub_100007d60(void)
{

  return 0;
}

// function at 0xbfec, read from the machine it runs on

__int64 sub_10000bfec(void)
{
  __int64 v1;

  dword_10000f744[0] = dword_10000f754;
  v1 = __getmainargs(&byte_10000f728,&byte_10000f738,&byte_10000f730,(unsigned __int64)dword_10000f750,&dword_10000f744);
  dword_10000f740 = (int)v1;
  return v1;
}

// function at 0xc03c, read from the machine it runs on

__int64 sub_10000c03c(void)
{
  __int64 v1;
  __int64 v2;
  int v3;
  unsigned int v4;
  __int64 *v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int8 *v9;
  unsigned __int8 v10;
  unsigned __int8 v11;
  __int64 v12;
  __int64 v13;
  __int64 var_78 [15];

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  GetStartupInfoW(var_78);
  // an exception raised here is caught by this function, and what it does then is not written
  v1 = *(__int64 *)(__readgsqword(48) + 8);
  while (true) {
    // an exception raised here is caught by this function, and what it does then is not written
    v2 = _InterlockedCompareExchange64((__int64 *)&unk_100010478, v1, 0);
    if (v2 == 0) {
      break;
    }
    if (v2 == v1) {
      v3 = 1;
      goto LABEL_10000c095;
    }
    // an exception raised here is caught by this function, and what it does then is not written
    Sleep(1000);
  }
  v3 = 0;
LABEL_10000c095:
  if (dword_100010470 == 1) {
    // never ran; an exception raised here is caught by this function, and what it does then is not written
    _amsg_exit(31);
  }
  else {
    v4 = dword_100010470;
    if (v4 == 0) {
      dword_100010470 = 1;
      for (v5 = (__int64 *)sub_100001520; (unsigned __int64)v5 < (unsigned __int64)sub_100001538; v5++) {
        if (v4 != 0) {
          return 255;
        }
        v6 = *v5;
        if (v6 != 0) {
          // an exception raised here is caught by this function, and what it does then is not written
          v7 = (*(code *)v6)(v6);
          v4 = (int)v7;
        }
      }
      if (v4 == 0) {
        goto LABEL_10000c10f;
      }
      return 255;
    }
    dword_10000f74c = 1;
  }
  v5 = (__int64 *)0x0;
  v4 = 0;
LABEL_10000c10f:
  if (dword_100010470 == 1) {
    // an exception raised here is caught by this function, and what it does then is not written
    _initterm(sub_100001508, sub_100001518);
    dword_100010470 = 2;
  }
  if (v3 == 0) {
    // an exception raised here is caught by this function, and what it does then is not written
    _InterlockedExchange64((__int64 *)&unk_100010478, 0);
  }
  if (qword_100010480[0] != 0) {
    // never ran; an exception raised here is caught by this function, and what it does then is not written
    v8 = (__int64)_IsNonwritableInCurrentImage(&qword_100010480);
    if ((int)v8 != 0) {
      // an exception raised here is caught by this function, and what it does then is not written
      (*(code *)qword_100010480[0])(0, 2, 0);
    }
  }
  v9 = (_BYTE *)*(void **)off_100001490;
  v10 = 0;
  while (true) {
    if (*v9 < '!') {
      if (*v9 == 0) {
        break;
      }
      if (v10 != 0) {
        goto LABEL_10000c1f8;
      }
LABEL_10000c18e:
      while (true) {
        v11 = *v9;
        if (v11 == 0) {
          break;
        }
        if (v11 >= '!') {
          goto LABEL_10000c1a2;
        }
        v9++;
      }
LABEL_10000c1a2:
      // an exception raised here is caught by this function, and what it does then is not written
      v12 = sub_100003458(0x100000000LL, 0, v9);
      dword_10000f748 = (int)v12;
      if (dword_10000f72c == 0) {
        // never ran; an exception raised here is caught by this function, and what it does then is not written
        exit((int)v12);
        v12 = 0;
      }
      if (dword_10000f74c == 0) {
        // never ran; an exception raised here is caught by this function, and what it does then is not written
        _cexit(0, 0, 0, 0,(unsigned __int64)v10, v9,(unsigned __int64)v4, v5, var_78[0], var_78[1], var_78[2], var_78[3]);
        v12 = (unsigned int)dword_10000f748;
      }
      return v12;
    }
LABEL_10000c1f8:
    if (*v9 == '"') {
      v10 = v10 == 0;
    }
    // an exception raised here is caught by this function, and what it does then is not written
    v13 = _ismbblead((unsigned __int64)*v9, 0, 0, 0,(unsigned __int64)v10, v9,(unsigned __int64)v4, v5, var_78[0], var_78[1], var_78[2], var_78[3]);
    if ((int)v13 != 0) {
      // never ran
      v9++;
    }
    v9++;
  }
  goto LABEL_10000c18e;
}

// function at 0xc278, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0xc281
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0xc350, read from the machine it runs on

__int64 sub_10000c350(void)
{

  __security_init_cookie();
  return sub_10000c03c();
}

// function at 0xc530, read from the machine it runs on

__int64 sub_10000c530(void *a1, unsigned __int64 a2, void *a3, unsigned __int64 a4)
{
  int *v1;
  int v2;

  if (a4 != 0) {
    if (a1 != (void *)0x0) {
      if (a3 != (void *)0x0 && a2 >= a4) {
        memcpy(a1, a3, a4);
        return 0;
      }
      memset(a1, 0, a2);
      if (a3 != (void *)0x0) {
        // never ran
        if (a2 >= a4) {
          return 22;
        }
        v1 = _errno();
        v2 = 34;
        *v1 = v2;
        sub_10000c474();
        return (unsigned __int8)v2;
      }
    }
    v1 = _errno();
    v2 = 22;
    *v1 = v2;
    sub_10000c474();
    return (unsigned __int8)v2;
  }
  return 0;
}

// function at 0xc618, read from the machine it runs on

__int64 sub_10000c618(void)
{

  SetUnhandledExceptionFilter(sub_10000c5d0);
  return 0;
}

// function at 0xc724, read from the machine it runs on

void sub_10000c724(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _initterm(a1, a2, a3, a4);
  return;
}

// function at 0xc73c, read from the machine it runs on

__int64 sub_10000c73c(struct_54 *a1)
{
  __int64 v1;
  int *v2;

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  if (a1 == (struct_54 *)0x0) {
    return 0;
  }
  if ((__int64)a1 == -1) {
    return 0;
  }
  if (a1->f_0 == 23117) {
    if (a1->f_3c < 0) {
      v1 = 0;
    }
    else if ((unsigned int)a1->f_3c < 0x10000000) {
      v2 = (int *)(a1->f_3c + (__int64)a1);
      v1 = *v2 != 17744 ? 0 : (__int64)v2;
    }
    else {
      v1 = 0;
    }
  }
  else {
    v1 = 0;
  }
  return v1;
}

// function at 0xc798, read from the machine it runs on

__int64 sub_10000c798(unsigned int a1)
{
  __int64 v1;
  struct_55 *v2;

  v1 = GetModuleHandleW(0);
  if (v1 != 0) {
    v2 = sub_10000c73c(v1);
    if (v2 != (struct_55 *)0x0) {
      if (v2->f_5c == 2) {
        return 2;
      }
      if (v2->f_5c == 3) {
        return 1;
      }
    }
  }
  return a1;
}

// function at 0xc9c8, read from the machine it runs on

void sub_10000c9c8(void *a1, void *a2, _QWORD a3)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memcpy(a1, a2, a3);
  return;
}

// function at 0xc9d4, read from the machine it runs on

void sub_10000c9d4(void *a1, unsigned __int8 a2, _QWORD a3)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memset(a1, a2, a3);
  return;
}

// function at 0x1a58, read from the machine it runs on

__int64 sub_100001a58(_BYTE *a1, unsigned __int64 a2, __int64 a3)
{
  int v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  unsigned __int8 v9;
  __int64 v10;
  unsigned int v11;

  if (a2 != 0 && a2 < 0x80000000ULL) {
    v1 = 0;
  }
  else {
    v1 = -0x7ff8ffa9;
  }
  if (v1 >= 0) {
    // never ran
    if (a2 != 0) {
      v2 = a2;
      for (v3 = a1; *v3 != 0; v3++) {
        v4 = v2 - 1;
        if (v2 == 1) {
          goto LABEL_100001a9c;
        }
        v2 = v4;
      }
      v4 = v2;
LABEL_100001a9c:
      if (v4 != 0) {
        v5 = a2 - v4;
        v1 = 0;
        goto LABEL_100001aaf;
      }
    }
    v1 = -0x7ff8ffa9;
  }
  v5 = 0;
LABEL_100001aaf:
  if (v1 < 0) {
    return (unsigned int)v1;
  }
  v6 = a1 + v5;
  if (a2 != v5) {
    // never ran
    v7 = a2 - v5;
    for (v8 = 0x7fffffff; v8 != 0; v8--) {
      v9 = v6[a3 - (__int64)(a1 + v5)];
      if (v9 == 0) {
        v10 = v7;
        goto LABEL_100001af0;
      }
      *v6 = v9;
      v6++;
      v10 = v7 - 1;
      if (v7 == 1) {
        goto LABEL_100001af0;
      }
      v7 = v10;
    }
    v10 = v7;
LABEL_100001af0:
    if (v10 != 0) {
      v11 = 0;
      *v6 = 0;
      return v11;
    }
  }
  v6--;
  v11 = 0x8007007aU;
  *v6 = 0;
  return v11;
}

// function at 0x1b10, read from the machine it runs on

__int64 sub_100001b10(__int64 a1, unsigned __int64 a2, _QWORD a3, ...)
{
  int v1;
  __int64 v2;
  char *arguments;

  va_start(arguments, a3);
  if (a2 != 0 && a2 < 0x80000000ULL) {
    v1 = 0;
  }
  else {
    v1 = -0x7ff8ffa9;
  }
  if (v1 < 0) {
    return (unsigned int)v1;
  }
  v2 = _vsnprintf(a1, a2 - 1, a3, arguments);
  if ((int)v2 >= 0) {
    // never ran
    if (a2 - 1 >= (unsigned __int64)(int)v2) {
      if ((__int64)(int)v2 != a2 - 1) {
        return 0;
      }
      *(_BYTE *)(a2 + a1 - 1) = 0;
      return 0;
    }
  }
  *(_BYTE *)(a2 + a1 - 1) = 0;
  return 0x8007007aLL;
}

// function at 0x1b7c, read from the machine it runs on

__int64 sub_100001b7c(int *a1)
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
    int f_68;
    unsigned __int16 f_6c;
    unsigned __int8 unknown_6e[2];
    __int64 f_70;
    unsigned __int8 unknown_78[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  LocalFrame frame;

  frame.f_70 = qword_10000f100 ^ (__int64)&frame;
  frame.f_68 = 0;
  frame.f_6c = 1280;
  v1 = LoadLibraryA(sub_100001610);
  if (v1 == 0) {
    return 0;
  }
  v2 = GetProcAddress(v1, sub_100001620);
  if (v2 == 0) {
    v3 = 0;
  }
  else {
    // never ran
    frame.f_50 = (__int64)&frame + 0x60;
    *(int *)((__int64)&frame + 0x48) = 0;
    *(int *)((__int64)&frame + 0x40) = 0;
    *(int *)((__int64)&frame + 0x38) = 0;
    *(int *)((__int64)&frame + 0x30) = 0;
    *(int *)((__int64)&frame + 0x28) = 0;
    *(int *)((__int64)&frame + 0x20) = 0;
    *a1 = 0;
    v4 = AllocateAndInitializeSid((int *)&frame.f_68, 2, 32, 544, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50);
    if ((int)v4 != 0) {
      (*(code *)v2)(0, frame.f_60, a1, 0, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      FreeSid(frame.f_60);
    }
    v3 = 1;
  }
  FreeLibrary(v1);
  return v3;
}

// function at 0x1c80, read from the machine it runs on

__int64 sub_100001c80(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    int f_30;
    unsigned __int8 unknown_34[4];
    int f_38;
    unsigned __int8 unknown_3c[4];
    int f_40;
    unsigned __int8 unknown_44[4];
    int f_48;
    unsigned __int8 unknown_4c[4];
    __int64 *f_50;
    unsigned __int8 unknown_58[8];
    int f_60;
    int f_64;
    __int64 f_68;
    __int64 f_70;
    int f_78;
    unsigned __int16 f_7c;
    unsigned __int8 unknown_7e[2];
    __int64 f_80;
    unsigned __int8 unknown_88[32];
  } LocalFrame;
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  struct_11 *v7;
  __int64 v8;
  __int64 v9;
  unsigned __int8 *v10;
  unsigned int v11;
  __int64 v12;
  unsigned int v13;
  LocalFrame frame;

  frame.f_80 = qword_10000f100 ^ (__int64)&frame;
  v1 = dword_10000f4a4;
  frame.f_7c = 1280;
  frame.f_78 = 0;
  frame.f_60 = 0;
  if (v1 != 2) {
    return v1;
  }
  v2 = sub_100001b7c((int *)&frame.f_60);
  if ((int)v2 == 0) {
    // never ran
    v3 = GetCurrentProcess();
    v4 = OpenProcessToken(v3, 8,(__int64 *)&frame.f_68);
    if ((int)v4 == 0) {
      return v4;
    }
    frame.f_20 = (__int64)&frame + 0x64;
    v5 = GetTokenInformation(frame.f_68, 2, 0, 0,(int *)&frame.f_64);
    if ((int)v5 == 0) {
      v6 = GetLastError();
      if ((int)v6 == 122) {
        v7 = (struct_11 *)LocalAlloc(0,(unsigned __int64)(unsigned int)frame.f_64);
        if (v7 != (struct_11 *)0x0) {
          frame.f_20 = (__int64)&frame + 0x64;
          v8 = GetTokenInformation(frame.f_68, 2, v7,(unsigned __int64)(unsigned int)frame.f_64,(int *)&frame.f_64);
          if ((int)v8 != 0) {
            frame.f_50 = (__int64 *)&frame.f_70;
            frame.f_48 = 0;
            frame.f_40 = 0;
            frame.f_38 = 0;
            frame.f_30 = 0;
            frame.f_28 = 0;
            *(int *)((__int64)&frame + 0x20) = 0;
            v9 = AllocateAndInitializeSid((__int64)&frame + 0x78, 2, 32, 544, frame.f_20,*(__int64 *)((__int64)&frame + 0x28),*(__int64 *)((__int64)&frame + 0x30),*(__int64 *)((__int64)&frame + 0x38),*(__int64 *)((__int64)&frame + 0x40),*(__int64 *)((__int64)&frame + 0x48),(__int64 *)&frame.f_70);
            if ((int)v9 != 0) {
              if (v7->f_0 != 0) {
                v10 = (_BYTE *)&v7->f_8;
                v11 = 0;
                while (true) {
                  v12 = EqualSid(*(__int64 *)v10, frame.f_70);
                  if ((int)v12 != 0) {
                    dword_10000f4a4 = 1;
                    frame.f_60 = 1;
                    break;
                  }
                  if (v11 + 1 >= (unsigned int)v7->f_0) {
                    break;
                  }
                  v10 += 16;
                  v11++;
                }
              }
              FreeSid(frame.f_70);
            }
          }
          LocalFree(v7);
        }
      }
    }
    CloseHandle(frame.f_68);
    return (unsigned int)frame.f_60;
  }
  v13 = (unsigned int)frame.f_60;
  dword_10000f4a4 = v13 != 0 ? 1 : (int)dword_10000f4a4;
  return v13;
}

// function at 0x1e54, read from the machine it runs on

__int64 sub_100001e54(_QWORD a1, int a2, unsigned __int64 a3, unsigned int a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int8 f_20;
    unsigned __int8 unknown_21[511];
    __int64 f_220;
    unsigned __int8 unknown_228[16];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;

  frame.f_220 = qword_10000f100 ^ (__int64)&frame;
  if (a2 != 272) {
    // never ran
    if (a2 == 273) {
      if (a3 >= 2109 && a3 < 2111) {
        EndDialog(a1, a3);
        return 1;
      }
    }
    return 0;
  }
  v1 = GetDesktopWindow();
  sub_1000052e8(a1, v1);
  frame.f_20 = 0;
  LoadStringA((*(__int64 *)&qword_100010ee0),(unsigned __int64)a4,(_BYTE *)&frame.f_20, 512);
  SetDlgItemTextA(a1, 2111,(_BYTE *)&frame.f_20);
  MessageBeep(0xffffffffLL);
  return 1;
}

// function at 0x1f20, read from the machine it runs on

__int64 sub_100001f20(void **a1, _QWORD a2)
{
  unsigned __int8 *v1;
  __int64 v2;
  char v3;
  __int64 v4;
  char *v5;
  int v6;
  __int64 v7;
  unsigned __int8 *v8;

  v1 = (_BYTE *)*a1;
  while (true) {
    // never ran
    v2 = sub_100007d6c(a2,(short)(char)*v1);
    if (v2 == 0) {
      break;
    }
    if (*v1 == 0) {
      return 0;
    }
    v1++;
  }
  v3 = (char)*v1;
  *a1 = (void *)v1;
  v4 = sub_100007d6c(a2,(short)v3);
  if (v4 == 0) {
    // never ran
    v5 = (char *)v1;
    v6 = 0;
    while (*v5 != 0) {
      v5++;
      v7 = sub_100007d6c(a2,(short)*v5);
      if (v7 != 0) {
        v6++;
        break;
      }
      v6++;
    }
  }
  else {
    v6 = 0;
  }
  v8 = v1 + v6;
  if (*v8 == 0) {
    return (__int64)v8;
  }
  v1[v6] = 0;
  return (__int64)(v8 + 1);
}

// function at 0x1fbc, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x2564, read from the machine it runs on

__int64 sub_100002564(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    int f_38;
    unsigned __int8 unknown_3c[8];
    int f_44;
    __int64 f_48;
    unsigned __int8 unknown_50[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int16 v3;
  __int64 v4;
  __int64 v5;
  LocalFrame frame;

  frame.f_48 = qword_10000f100 ^ (__int64)&frame;
  v1 = GetCurrentProcess();
  v2 = OpenProcessToken(v1, 40,(__int64 *)&frame.f_30);
  if ((int)v2 == 0) {
    // never ran
    frame.f_28 = 0;
    v3 = 1269;
  }
  else {
    // never ran
    LookupPrivilegeValueA(0, sub_100001698,(__int64)&frame + 0x3c);
    *(__int64 *)((__int64)&frame + 0x28) = 0;
    frame.f_20 = 0;
    frame.f_38 = 1;
    frame.f_44 = 2;
    v4 = AdjustTokenPrivileges(frame.f_30, 0,(int *)&frame.f_38, 0, 0LL, 0LL);
    CloseHandle(frame.f_30);
    if ((int)v4 == 0) {
      v3 = 1270;
    }
    else {
      v5 = ExitWindowsEx(2, 0);
      if ((int)v5 != 0) {
        return 1;
      }
      v3 = 1271;
    }
    frame.f_28 = 0;
  }
  *(int *)((__int64)&frame + 0x20) = 16;
  sub_100005420(0,(unsigned int)v3, 0, 0,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
  return 0;
}

// function at 0x2658, read from the machine it runs on

__int64 sub_100002658(void)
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
    unsigned __int8 unknown_58[8];
    unsigned __int8 f_60;
    unsigned __int8 unknown_61[271];
    unsigned __int8 f_170;
    unsigned __int8 unknown_171[271];
    __int64 f_280;
    unsigned __int8 unknown_288[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  LocalFrame frame;

  v1 = (__int64)&frame + 0x5c;
  frame.f_280 = qword_10000f100 ^ (__int64)&frame;
  frame.f_60 = 0;
  sub_10000c9d4((void *)((__int64)&frame + 0x61), 0, 259);
  frame.f_170 = 0;
  sub_10000c9d4((void *)((__int64)&frame + 0x171), 0, 259);
  frame.f_40 = (__int64)&frame + 0x58;
  frame.f_38 = (__int64)&frame + 0x50;
  frame.f_30 = 0;
  *(int *)((__int64)&frame + 0x28) = 0x2001f;
  *(int *)((__int64)&frame + 0x20) = 0;
  v2 = RegCreateKeyExA(-0x7ffffffeLL,&byte_10000f5c8, 0, 0);
  if ((int)v2 != 0) {
    return v2;
  }
  v3 = 0;
  while (true) {
    // never ran
    sub_100001b10(&byte_1000103f0, 80,&byte_10000f658,(unsigned __int64)(unsigned int)v3);
    frame.f_28 = v1;
    frame.f_20 = 0;
    v4 = RegQueryValueExA(frame.f_50,&byte_1000103f0, 0, 0);
    if ((int)v4 != 0) {
      break;
    }
    if (v3 + 1 >= 200) {
      v3++;
      goto LABEL_100002752;
    }
    v3++;
  }
LABEL_100002752:
  if (v3 == 200) {
    // never ran
    v5 = RegCloseKey(frame.f_50);
    byte_1000103f0[0] = 0;
    return v5;
  }
  GetSystemDirectoryA((__int64)&frame + 0x170, 260);
  sub_100007ddc((__int64)&frame + 0x170, 260, sub_1000016b0);
  v6 = LoadLibraryA((__int64)&frame + 0x170);
  if (v6 != 0) {
    // never ran
    v7 = GetProcAddress(v6, sub_1000016c0);
    FreeLibrary(v6);
    if (v7 != 0) {
      v8 = GetSystemDirectoryA((__int64)&frame + 0x60, 260);
      if ((int)v8 == 0) {
        v9 = 1;
        goto LABEL_1000027ee;
      }
      sub_100007ddc((__int64)&frame + 0x60, 260, sub_100001609);
      v9 = 1;
      goto LABEL_1000027ee;
    }
  }
  v10 = GetModuleFileNameA((*(__int64 *)&qword_100010ee0),(__int64)&frame + 0x60, 260);
  if ((int)v10 == 0) {
    return RegCloseKey(frame.f_50);
  }
  v9 = 0;
LABEL_1000027ee:
  v11 = lstrlenA(&byte_100010670);
  v12 = lstrlenA((__int64)&frame + 0x60);
  v13 = LocalAlloc(64,(unsigned __int64)((unsigned int)v11 + (unsigned int)v12 + 80));
  if (v13 != 0) {
    // never ran
    dword_100010440 = (unsigned int)(v9 == 0);
    frame.f_20 = (__int64)&byte_100010670;
    sub_100001b10(v13,(unsigned __int64)((unsigned int)v11 + (unsigned int)v12 + 80), v9 != 0 ? (__int64)&byte_10000f6c8 : (__int64)&byte_10000f6b8,(__int64)&frame + 0x60,&byte_100010670, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48);
    v14 = lstrlenA(v13);
    *(int *)((__int64)&frame + 0x28) = (int)v14 + 1;
    frame.f_20 = v13;
    RegSetValueExA(frame.f_50,&byte_1000103f0, 0, 1, v13, frame.f_28);
    RegCloseKey(frame.f_50);
    v15 = LocalFree(v13);
    return v15;
  }
  *(int *)((__int64)&frame + 0x28) = 0;
  *(int *)((__int64)&frame + 0x20) = 16;
  sub_100005420(0, 1205, 0, 0,(int)frame.f_20,(int)frame.f_28);
  return RegCloseKey(frame.f_50);
}

// function at 0x2918, read from the machine it runs on

__int64 sub_100002918(_BYTE *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    unsigned __int8 f_20;
    unsigned __int8 unknown_21[591];
    __int64 f_270;
    unsigned __int8 unknown_278[16];
  } LocalFrame;
  unsigned __int8 *v1;
  __int64 v2;
  unsigned __int8 *v3;
  __int64 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  unsigned __int8 v8;
  __int64 v9;
  unsigned __int8 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  LocalFrame frame;

  v1 = (_BYTE *)((__int64)&frame + 0x160);
  if (a1 == (_BYTE *)0x0) {
    return 0;
  }
  v2 = qword_10000f100 ^ (__int64)&frame;
  frame.f_270 = v2;
  if (*a1 != 0) {
    // never ran
    v3 = v1;
    for (v4 = 260; v4 != 0; v4--) {
      if (v4 == -0x7ffffefa) {
        goto LABEL_100002990;
      }
      v5 = *(_BYTE *)((__int64)(a1 + (__int64)v3) - (__int64)v1);
      if (v5 == 0) {
        goto LABEL_100002990;
      }
      *v3 = v5;
      v3++;
    }
LABEL_100002990:
    if (v4 == 0) {
      v3--;
    }
    *v3 = 0;
    sub_100001a58(v1, 260, sub_1000016d0);
    v2 = FindFirstFileA(v1,(_BYTE *)&frame.f_20);
    if (v2 != -1) {
      while (true) {
        v6 = v1;
        v7 = 260;
        while (v7 != -0x7ffffefa) {
          v8 = *(_BYTE *)((__int64)(a1 + (__int64)v6) - (__int64)v1);
          if (v8 == 0) {
            v9 = v7;
            goto LABEL_1000029f1;
          }
          *v6 = v8;
          v6++;
          v9 = v7 - 1;
          if (v7 == 1) {
            goto LABEL_1000029f1;
          }
          v7 = v9;
        }
        v9 = v7;
LABEL_1000029f1:
        if (v9 == 0) {
          v6--;
        }
        v10 = frame.f_20;
        *v6 = 0;
        if ((unsigned __int8)(v10 & 0x10) == 0) {
          sub_100001a58(v1, 260,(__int64)&frame + 0x4c);
          SetFileAttributesA(v1, 128);
          DeleteFileA(v1);
        }
        else {
          v11 = lstrcmpA((__int64)&frame + 0x4c, sub_1000016d4);
          if ((int)v11 != 0) {
            v12 = lstrcmpA((__int64)&frame + 0x4c, sub_1000016d8);
            if ((int)v12 != 0) {
              sub_100001a58(v1, 260,(__int64)&frame + 0x4c);
              sub_100007ddc(v1, 260, sub_100001609);
              sub_100002918(v1);
            }
          }
        }
        v13 = FindNextFileA(v2,(_BYTE *)&frame.f_20);
        if ((int)v13 == 0) {
          FindClose(v2);
          v2 = RemoveDirectoryA(a1);
          break;
        }
      }
    }
  }
  return v2;
}

// function at 0x2ae4, read from the machine it runs on

__int64 sub_100002ae4(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 var_148 [41];

  var_148[38] = qword_10000f100 ^ (__int64)var_148;
  v1 = GetWindowsDirectoryA((__int64)var_148 + 0x20, 260);
  if ((int)v1 == 0) {
    return 0;
  }
  sub_100007ddc((__int64)var_148 + 0x20, 260, sub_1000016e0);
  WritePrivateProfileStringA(0, 0, 0,(__int64)var_148 + 0x20);
  v2 = _lopen((__int64)var_148 + 0x20, 64);
  if ((int)v2 == -1) {
    return 0;
  }
  v3 = (unsigned int)v2;
  v4 = _llseek(v3, 0, 2);
  _lclose(v3);
  return (unsigned int)v4;
}

// function at 0x2b98, read from the machine it runs on

__int64 sub_100002b98(unsigned __int16 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;
  __int64 v5;
  _BYTE auStack_res8 [32];

  if (a1 == 0) {
    return (unsigned int)sub_100002ae4();
  }
  if (a1 == 1) {
    // never ran
    *(int *)auStack_res8 = 0;
    v1 = RegOpenKeyExA(-0x7ffffffeLL,&byte_10000f670, 0, 0x20019,(__int64 *)((__int64)auStack_res8 + 8));
    if ((int)v1 != 0) {
      return *(_DWORD *)auStack_res8;
    }
    v2 = RegQueryInfoKeyA(*(__int64 *)((__int64)auStack_res8 + 8), 0, 0, 0, 0LL, 0LL, 0LL, auStack_res8, 0LL, 0LL, 0LL, 0LL);
    v3 = (int)v2;
  }
  else {
    // never ran
    if (a1 != 2 && a1 != 3) {
      return 0;
    }
    *(int *)auStack_res8 = 0;
    v4 = RegOpenKeyExA(-0x7ffffffeLL,&byte_10000f600, 0, 0x20019,(__int64 *)((__int64)auStack_res8 + 8));
    if ((int)v4 != 0) {
      return *(_DWORD *)auStack_res8;
    }
    v5 = RegQueryValueExA(*(__int64 *)((__int64)auStack_res8 + 8),&byte_10000f638, 0, 0, 0LL, auStack_res8);
    v3 = (int)v5;
  }
  *(int *)auStack_res8 = v3 != 0 ? 0 : *(int *)auStack_res8;
  RegCloseKey(*(__int64 *)((__int64)auStack_res8 + 8));
  return *(_DWORD *)auStack_res8;
}

// function at 0x2cbc, read from the machine it runs on

__int64 sub_100002cbc(_BYTE *a1, unsigned __int8 *a2)
{

  sub_100005420(0, 1264, 0, 0, 16, 0);
  return *a1 == *a2;
}

// function at 0x2d10, read from the machine it runs on

__int64 sub_100002d10(int a1, unsigned int a2, unsigned int a3, _QWORD a4)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    int f_28;
    unsigned __int8 unknown_2c[20];
    __int64 f_40;
    unsigned __int8 unknown_48[16];
  } LocalFrame;
  __int64 v1;
  LocalFrame frame;

  // it gives the function at 0x100001b10 as many arguments as the text before them asks for, the way printf counts them
  frame.f_40 = qword_10000f100 ^ (__int64)&frame;
  dword_100010488 = 112;
  if (a1 == 1) {
    // never ran
    sub_100001b10((__int64)&frame + 0x30, 10, sub_1000016ec,(unsigned __int64)(a3 + a2));
    frame.f_28 = 0;
    frame.f_20 = 16;
    sub_100005420(0, 1274,(__int64)&frame + 0x30, 0,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28));
    return 0;
  }
  if (a1 == 4) {
    // never ran
    sub_100001b10((__int64)&frame + 0x30, 10, sub_1000016ec,(unsigned __int64)(a3 + a2));
    frame.f_28 = 5;
    frame.f_20 = 32;
    return (int)sub_100005420(0, 1213,(__int64)&frame + 0x30, 0,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28)) == 4;
  }
  if (a1 != 2) {
    return 0;
  }
  sub_100001b10((__int64)&frame + 0x30, 10, sub_1000016ec,(unsigned __int64)a3);
  frame.f_28 = 260;
  frame.f_20 = 64;
  v1 = sub_100005420(0, 1228,(__int64)&frame + 0x30, a4,(int)*(__int64 *)((__int64)&frame + 0x20),(int)*(__int64 *)((__int64)&frame + 0x28));
  if ((int)v1 != 6) {
    return 0;
  }
  dword_100010488 = 0;
  return 1;
}

// function at 0x2e34, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x3038, read from the machine it runs on

__int64 sub_100003038(struct_33 *a1, __int64 a2, _QWORD a3)
{
  __int64 *v1;
  int *v2;
  int *v3;
  int *v4;
  __int64 v5;
  int v6;
  __int64 v7;
  unsigned int v8;
  __int64 v9;
  unsigned int v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  struct_25 *v15;
  unsigned int v16;
  unsigned int v17;
  unsigned __int8 *v18;
  __int64 v19;
  unsigned __int8 *v20;
  unsigned int v21;
  int v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  _BYTE var_68 [104];
  _BYTE auStack_res8 [32];

  v1 = (__int64 *)((__int64)var_68 + 0x10);
  v2 = (int *)((__int64)var_68 + 8);
  v3 = (int *)((__int64)var_68 + 4);
  v4 = (int *)((__int64)var_68 + 0xc);
  *(_QWORD *)((__int64)auStack_res8 + 0x10) = a3;
  *(__int64 *)((__int64)auStack_res8 + 8) = a2;
  if (a1->f_7c < 1) {
    v5 = 0;
    v6 = 0;
  }
  else {
    // never ran
    *(__int64 *)((__int64)var_68 + 0x10) = 0;
    v7 = 0;
    v5 = 0;
    v6 = 0;
    while (true) {
      v8 = (unsigned int)a1->f_80;
      v9 = sub_100002e34(a2,(void *)&a1->f_84[(unsigned __int64)*(_DWORD *)((unsigned __int64)v8 + v7 + (__int64)a1 + 188)]);
      if ((int)v9 == 0) {
        v10 = 0;
        goto LABEL_100003206;
      }
      v11 = GetFileVersionInfoSizeA(a2, auStack_res8);
      if ((int)v11 == 0) {
        if (*(int *)((unsigned __int64)v8 + v7 + (__int64)a1 + 132) != 0) {
          v10 = 0;
          goto LABEL_100003206;
        }
        if (*(int *)((unsigned __int64)v8 + v7 + (__int64)a1 + 136) != 0) {
          v10 = 0;
          goto LABEL_100003206;
        }
        a2 = *(__int64 *)((__int64)auStack_res8 + 8);
      }
      else {
        v5 = GlobalAlloc(66,(unsigned __int64)(unsigned int)v11);
        if (v5 == 0) {
          v10 = 0;
          goto LABEL_100003206;
        }
        v12 = GlobalLock(v5);
        if (v12 == 0) {
          v10 = 0;
          goto LABEL_100003206;
        }
        a2 = *(__int64 *)((__int64)auStack_res8 + 8);
        v13 = GetFileVersionInfoA(a2,(unsigned __int64)*(_DWORD *)auStack_res8,(unsigned __int64)(unsigned int)v11, v12);
        if ((int)v13 != 0) {
          v14 = VerQueryValueA(v12, sub_100001724,(void **)((__int64)var_68 + 0x18),(int *)((__int64)auStack_res8 + 0x18));
          if ((int)v14 != 0 && *(int *)((__int64)auStack_res8 + 0x18) != 0) {
            v15 = *(void **)((__int64)var_68 + 0x18);
            v16 = (unsigned int)v15->f_c;
            v17 = (unsigned int)v15->f_8;
            v18 = (_BYTE *)((unsigned __int64)v8 + v7 + (__int64)a1);
            for (v19 = 0; v19 < 2; v19++) {
              v20 = v18 + v19 * 24;
              v21 = *(_DWORD *)(v20 + 132);
              if (v17 >= v21) {
                if (v17 != v21) {
                  v22 = 1;
                  goto LABEL_100003169;
                }
                v23 = *(_DWORD *)(v20 + 136);
                if (v16 >= v23) {
                  v22 = (unsigned int)(v16 != v23);
                  goto LABEL_100003169;
                }
              }
              v22 = -1;
LABEL_100003169:
              *(int *)(v19 * 4 + (__int64)var_68) = v22;
              v24 = *(_DWORD *)(v20 + 144);
              if (v17 >= v24) {
                if (v17 != v24) {
                  v25 = 1;
                  goto LABEL_10000318c;
                }
                v26 = *(_DWORD *)(v20 + 148);
                if (v16 >= v26) {
                  v25 = (unsigned int)(v16 != v26);
                  goto LABEL_10000318c;
                }
              }
              v25 = -1;
LABEL_10000318c:
              *(int *)(v19 * 4 + (__int64)var_68 + 8) = v25;
            }
            if (*(int *)var_68 < 0 || *v2 >= 1) {
              if (*v3 < 0 || *v4 >= 1) {
                GlobalUnlock(v5);
                v10 = 0;
                goto LABEL_100003206;
              }
            }
          }
        }
        GlobalUnlock(v5);
      }
      v7 = *v1 + 60;
      *(__int64 *)((__int64)var_68 + 0x10) = v7;
      if (v6 + 1 >= a1->f_7c) {
        v6++;
        break;
      }
      v6++;
    }
  }
  v10 = 1;
LABEL_100003206:
  *(int *)*(void **)((__int64)auStack_res8 + 0x10) = v6;
  if (v5 == 0) {
    return v10;
  }
  GlobalFree(v5);
  return v10;
}

// function at 0x3238, read from the machine it runs on

static unsigned __int8 * part1_FUN_100003238(unsigned __int64 a1, unsigned __int8 *a2, __int64 *a3, __int64 *a4)
{
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 v4;

  v1 = *a3;
  v2 = a1;
  v3 = a2;
  while (true) {
    if (v2 - a1 == -0x7ffffffe) {
      v1 = v2;
      break;
    }
    v4 = v3[(__int64)a4 + 0x20 - (__int64)a2];
    if (v4 == 0) {
      v1 = v2;
      break;
    }
    *v3 = v4;
    v3++;
    v1 = v2 - 1;
    if (v2 == 1) {
      break;
    }
    v2 = v1;
  }
  *a3 = v1;
  return v3;
}


struct_27 * sub_100003238(struct_27 *a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  __int64 v1;
  struct_27 *v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned __int64 v9;
  unsigned __int8 *v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 var_158 [43];

  // an index of an array of the stack could be below it by its type: there the machine keeps its own, it is taken not to be
  v1 = qword_10000f100 ^ (__int64)var_158;
  var_158[38] = v1;
  if (a1->f_0 == 0) {
    return (struct_27 *)v1;
  }
  v2 = (struct_27 *)GetModuleFileNameA((*(__int64 *)&qword_100010ee0),(__int64)var_158 + 0x20, 260);
  if (a1->f_0 != 0) {
    // never ran
    while (true) {
      if (a1->f_0 == 0) {
        v2 = a1;
        break;
      }
      v3 = IsDBCSLeadByte((unsigned __int64)(unsigned __int8)a1->f_0);
      *a3 = a1->f_0;
      if ((int)v3 != 0) {
        a3[1] = a1->f_1;
      }
      if (a1->f_0 == '#') {
        a1 = (struct_27 *)CharNextA(a1);
        v4 = CharUpperA((__int64)a1->f_0);
        if ((unsigned __int8)v4 == 'D') {
          sub_100007e68((__int64)var_158 + 0x20);
          v5 = lstrlenA((__int64)var_158 + 0x20);
          v6 = (_BYTE *)CharPrevA((__int64)var_158 + 0x20,(int)v5 + (__int64)var_158 + 32);
          if (v6 != (_BYTE *)0x0) {
            v7 = *v6;
            v8 = (unsigned __int8)(v7 == '\\' ? 0 : v7);
            *v6 = v8;
          }
          if (a3 >= a2 && (unsigned __int64)a3 - (unsigned __int64)a2 < 1025) {
            v9 = (__int64)a2 - (__int64)a3 + 1024;
          }
          else {
            v9 = 0;
          }
          if (v9 == 0) {
            goto LABEL_1000033ec;
          }
          if (v9 >= 0x80000000ULL) {
            goto LABEL_1000033ec;
          }
          v10 = part1_FUN_100003238(v9, a3,&v11, var_158);
        }
        else {
          v12 = CharUpperA((__int64)a1->f_0);
          if ((unsigned __int8)v12 != 'E') {
            if (a1->f_0 == '#') {
              goto LABEL_100003402;
            }
            goto LABEL_10000340e;
          }
          if (a3 >= a2 && (unsigned __int64)a3 - (unsigned __int64)a2 < 1025) {
            v13 = (__int64)a2 - (__int64)a3 + 1024;
          }
          else {
            v13 = 0;
          }
          if (v13 == 0) {
            goto LABEL_1000033ec;
          }
          if (v13 >= 0x80000000ULL) {
            goto LABEL_1000033ec;
          }
          v10 = part1_FUN_100003238(v13, a3,&v11, var_158);
        }
        if (v11 == 0) {
          v10--;
        }
        *v10 = 0;
LABEL_1000033ec:
        v14 = lstrlenA(a3);
        a3 += (int)v14;
        goto LABEL_10000340e;
      }
LABEL_100003402:
      a3 = (_BYTE *)CharNextA(a3);
LABEL_10000340e:
      a1 = (struct_27 *)CharNextA(a1);
    }
  }
  *a3 = 0;
  return v2;
}

// function at 0x3b1c, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x3e00, read from the machine it runs on

__int64 sub_100003e00(_QWORD a1, int a2, __int64 a3)
{
  __int64 v1;
  __int64 v2;
  unsigned __int8 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a2 != 16) {
    // never ran
    if (a2 != 272) {
      if (a2 != 273) {
        return 0;
      }
      if (a3 == 1) {
        v1 = GetDlgItemTextA(a1, 2101,&byte_100010670, 260);
        if ((int)v1 != 0) {
          v2 = lstrlenA(&byte_100010670);
          if ((int)v2 >= 3) {
            v3 = byte_100010671;
            if (v3 != ':') {
              if (byte_100010670[0] != '\\') {
                goto LABEL_100004011;
              }
              if (v3 != '\\') {
                goto LABEL_100004011;
              }
            }
            v4 = GetFileAttributesA(&byte_100010670);
            if ((int)v4 == -1) {
              v5 = sub_100005420(a1, 1354,&byte_100010670, 0, 32, 4);
              if ((int)v5 != 6) {
                return 1;
              }
              v6 = CreateDirectoryA(&byte_100010670, 0);
              if ((int)v6 == 0) {
                v7 = (__int64)&byte_100010670;
                v8 = 1227;
                goto LABEL_100003f95;
              }
            }
            sub_100007ddc(&byte_100010670, 260, sub_100001609);
            v9 = sub_100006da4(&byte_100010670);
            if ((int)v9 == 0) {
              v7 = 0;
              v8 = 1214;
              goto LABEL_100003f95;
            }
            if (byte_100010670[0] != '\\' || byte_100010671 != '\\') {
              v10 = sub_100006eec(&byte_100010670, 1, 1);
              if ((int)v10 == 0) {
                return 1;
              }
            }
            EndDialog(a1, 1);
            return 1;
          }
        }
LABEL_100004011:
        v7 = 0;
        v8 = 1215;
LABEL_100003f95:
        sub_100005420(a1, v8, v7, 0, 16, 0);
        return 1;
      }
      if (a3 == 2) {
        EndDialog(a1, 0);
        dword_100010488 = -0x7ff8fb39;
        return 1;
      }
      if (a3 != 2102) {
        return 1;
      }
      v11 = LoadStringA((*(__int64 *)&qword_100010ee0), 1000,&byte_10000ffe0, 512);
      if ((int)v11 == 0) {
        v12 = 1201;
      }
      else {
        v13 = sub_100005100(a1);
        if ((int)v13 == 0) {
          return 1;
        }
        v14 = SetDlgItemTextA(a1, 2101,&byte_10000fcd0);
        if ((int)v14 != 0) {
          return 1;
        }
        v12 = 1216;
      }
      sub_100005420(a1, v12, 0, 0, 16, 0);
      EndDialog(a1, 0);
      return 1;
    }
    v15 = GetDesktopWindow();
    sub_1000052e8(a1, v15);
    SetWindowTextA(a1,&byte_1000105d8);
    SendDlgItemMessageA(a1, 2101, 197, 259, 0LL);
    if (word_100010490 == 1) {
      v16 = GetDlgItem(a1, 2102);
      EnableWindow(v16, 0);
    }
    return 1;
  }
  EndDialog(a1, 0);
  return 1;
}

// function at 0x480c, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x4e24, read from the machine it runs on

__int64 sub_100004e24(_QWORD a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 *f_48;
    int f_50;
    unsigned __int8 unknown_54[4];
    __int64 f_58;
    __int64 f_60;
    __int64 f_68;
    unsigned __int8 unknown_70[512];
    __int64 f_270;
    unsigned __int8 unknown_278[32];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  __int64 v7;
  LocalFrame frame;

  frame.f_270 = qword_10000f100 ^ (__int64)&frame;
  frame.f_58 = 0;
  frame.f_60 = 0;
  frame.f_68 = 0;
  frame.f_48 = (__int64 *)&frame.f_58;
  frame.f_40 = a2;
  frame.f_38 = 0;
  frame.f_30 = 0;
  frame.f_28 = 32;
  *(int *)((__int64)&frame + 0x20) = 0;
  v1 = CreateProcessA(0, a1, 0, 0, frame.f_20,*(__int64 *)((__int64)&frame + 0x28), 0LL, 0LL, a2,(__int64 *)&frame.f_58);
  if ((int)v1 == 0) {
    // never ran
    v2 = sub_100007924();
    dword_100010488 = (int)v2;
    v3 = GetLastError();
    frame.f_30 = 0;
    frame.f_28 = 512;
    frame.f_20 = (__int64)&frame + 0x70;
    FormatMessageA(4096, 0,(unsigned __int64)(unsigned int)v3, 0,(__int64)&frame + 0x70,*(__int64 *)((__int64)&frame + 0x28), 0LL);
    frame.f_28 = 0;
    *(int *)((__int64)&frame + 0x20) = 16;
    sub_100005420(0, 1220, a1,(__int64)&frame + 0x70,(int)frame.f_20,(int)*(__int64 *)((__int64)&frame + 0x28));
  }
  else {
    // never ran
    WaitForSingleObject(frame.f_58, 0xffffffffLL);
    GetExitCodeProcess(frame.f_58,(int *)&frame.f_50);
    v4 = (unsigned int)frame.f_50;
    if (dword_100011408 == 0) {
      v5 = dword_100010ebc;
      if ((v5 & 1) != 0 && (v5 & 2) == 0) {
        dword_100010ebc = (v4 & 0xff000000U) == -0x56000000 ? (int)v4 : (int)v5;
      }
    }
    if (((*(int *)&dword_100010ec4) & 0x800) == 0) {
      if (dword_10001048c == 0) {
        v6 = dword_1000105a4;
        v7 = sub_100002b98(word_100010490);
        if (v6 == (int)v7) {
          if ((v4 & 0xff000000U) != -0x56000000 || (v4 & 1) == 0) {
            if (((*(int *)&dword_100010ec4) & 0x200) == 0) {
              goto LABEL_100004f54;
            }
            goto LABEL_100004f02;
          }
        }
      }
      dword_100010488 = 3010;
      goto LABEL_100004f54;
    }
LABEL_100004f02:
    dword_100010488 = v4;
LABEL_100004f54:
    CloseHandle(frame.f_60);
    CloseHandle(frame.f_58);
    if (((*(int *)&dword_100010ec4) & 0x400) == 0) {
      return 1;
    }
    if (frame.f_50 >= 0) {
      return 1;
    }
  }
  return 0;
}

// function at 0x5008, read from the machine it runs on

__int64 sub_100005008(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  int v6;
  __int64 v7;

  v1 = sub_100005680(sub_100001800, 0, 0);
  v2 = LocalAlloc(64, v1 + 1 << 3 & 0x7fffffff8ULL);
  if (v2 == 0) {
    return sub_100005420(0, 1205, 0, 0, 16, 0);
  }
  v3 = sub_100005680(sub_100001800, v2,(int)v1);
  if ((int)v3 == 0) {
    v4 = 0;
    v5 = 16;
    v6 = 1201;
  }
  else {
    // never ran
    v7 = lstrcmpA(v2, sub_1000017b0);
    if ((int)v7 == 0) {
      return LocalFree(v2);
    }
    v4 = v2;
    v5 = 64;
    v6 = 1001;
  }
  sub_100005420(0, v6, v4, 0, v5, 0);
  return LocalFree(v2);
}

// function at 0x50d8, read from the machine it runs on

__int64 sub_1000050d8(_QWORD a1, int a2, _QWORD a3, _QWORD a4)
{

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  if (a2 != 1) {
    return 0;
  }
  SendMessageA(a1, 1126, 1, a4);
  return 0;
}

// function at 0x5100, read from the machine it runs on

__int64 sub_100005100(_QWORD a1)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int8 *v7;
  unsigned __int8 *v8;
  __int64 v9;
  unsigned __int8 *v10;
  unsigned __int8 v11;
  struct_36 var_68;

  v1 = LoadLibraryA(&byte_10000f460);
  if (v1 == 0) {
    v2 = 1218;
  }
  else {
    // never ran
    v3 = GetProcAddress(v1,&byte_10000f490);
    if (v3 != 0) {
      v4 = GetProcAddress(v1, 195);
      if (v4 != 0) {
        v5 = GetProcAddress(v1,&byte_10000f4a8);
        if (v5 != 0) {
          if (byte_1000104a0[0] == 0) {
            GetTempPathA(260,&byte_1000104a0);
            v6 = lstrlenA(&byte_1000104a0);
            v7 = (_BYTE *)CharPrevA(&byte_1000104a0,(int)v6 + (__int64)&byte_1000104a0);
            if (*v7 == '\\') {
              v8 = (_BYTE *)CharPrevA(&byte_1000104a0, v7);
              if (*v8 != ':') {
                *v7 = 0;
              }
            }
          }
          byte_10000fcd0[0] = 0;
          var_68.f_18 = &byte_10000ffe0;
          var_68.f_0 = a1;
          var_68.f_8 = 0;
          var_68.f_10 = 0;
          var_68.f_20 = 1;
          var_68.f_28 = sub_1000050d8;
          var_68.f_30 = &byte_1000104a0;
          v9 = (*(code *)v3)(&var_68);
          if (v9 != 0) {
            (*(code *)v5)(v9,&byte_1000104a0);
            if (byte_1000104a0[0] != 0) {
              v10 = (_BYTE *)&byte_10000fcd0;
              while (-(__int64)v10 != -(__int64)&unk_10000fdd4) {
                if (-(__int64)v10 != -0x18000fcceLL) {
                  v11 = v10[2000];
                  if (v11 != 0) {
                    *v10 = v11;
                    v10++;
                    continue;
                  }
                }
                goto LABEL_100005275;
              }
              v10--;
LABEL_100005275:
              *v10 = 0;
            }
            (*(code *)v4)(v9);
          }
          FreeLibrary(v1);
          return byte_10000fcd0[0] != 0;
        }
      }
    }
    FreeLibrary(v1);
    v2 = 1217;
  }
  sub_100005420(a1, v2, 0, 0, 16, 0);
  return 0;
}

// function at 0x5420, read from the machine it runs on

__int64 sub_100005420(_QWORD a1, unsigned int a2, _QWORD a3, _QWORD a4, unsigned int a5, unsigned int a6)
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
    unsigned __int8 unknown_60[16];
    unsigned __int8 f_70;
    unsigned __int8 unknown_71[511];
    __int64 f_270;
    unsigned __int8 unknown_278[64];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  unsigned __int8 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned int v12;
  unsigned int v13;
  __int64 v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned int v19;
  __int64 v20;
  LocalFrame frame;

  frame.f_270 = qword_10000f100 ^ (__int64)&frame;
  sub_10000c9c8((void *)&frame.f_30, sub_100001810, 53);
  if ((unsigned __int8)(byte_100011418[0] & 1) != 0) {
    return 1;
  }
  frame.f_70 = 0;
  LoadStringA((*(__int64 *)&qword_100010ee0),(unsigned __int64)a2,(_BYTE *)&frame.f_70, 512);
  if (frame.f_70 != 0) {
    // never ran
    if (a4 == 0) {
      if (a3 == 0) {
        v1 = lstrlenA((_BYTE *)&frame.f_70);
        v2 = (__int64)((unsigned int)v1 + 1);
        v3 = (_BYTE *)LocalAlloc(64, v2);
        if (v3 == (_BYTE *)0x0) {
          return 0xffffffffLL;
        }
        if ((int)v1 != -1 && (unsigned int)v1 + 1 < 0x80000000U) {
          v4 = v3;
          while (v2 - (unsigned __int64)((unsigned int)v1 + 1) != -0x7ffffffe) {
            v5 = v4[(__int64)&frame + 0x70 - (__int64)v3];
            if (v5 == 0) {
              v6 = v2;
              goto LABEL_1000055ee;
            }
            *v4 = v5;
            v4++;
            v6 = v2 - 1;
            if (v2 == 1) {
              goto LABEL_1000055ee;
            }
            v2 = v6;
          }
          v6 = v2;
LABEL_1000055ee:
          if (v6 == 0) {
            v4--;
          }
          *v4 = 0;
        }
      }
      else {
        v7 = lstrlenA(a3);
        v8 = lstrlenA((_BYTE *)&frame.f_70);
        v3 = (_BYTE *)LocalAlloc(64,(unsigned __int64)((unsigned int)v7 + (unsigned int)v8 + 100));
        if (v3 == (_BYTE *)0x0) {
          return 0xffffffffLL;
        }
        sub_100001b10(v3,(unsigned __int64)((unsigned int)v7 + (unsigned int)v8 + 100),(_BYTE *)&frame.f_70, a3, frame.f_20, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
      }
    }
    else {
      v9 = lstrlenA(a4);
      v10 = lstrlenA(a3);
      v11 = lstrlenA((_BYTE *)&frame.f_70);
      v12 = (unsigned int)v11 + ((unsigned int)v9 + (unsigned int)v10);
      v3 = (_BYTE *)LocalAlloc(64,(unsigned __int64)(v12 + 100));
      if (v3 == (_BYTE *)0x0) {
        return 0xffffffffLL;
      }
      frame.f_20 = a4;
      v13 = (unsigned int)v11 + ((unsigned int)v9 + (unsigned int)v10);
      sub_100001b10(v3,(unsigned __int64)(v13 + 100),(_BYTE *)&frame.f_70, a3, a4, frame.f_28, frame.f_30, frame.f_38, frame.f_40, frame.f_48, frame.f_50, frame.f_58);
    }
    MessageBeep((unsigned __int64)a5);
    v14 = sub_10000806c();
    if ((int)v14 == 0) {
      v15 = 0;
    }
    else {
      v16 = sub_100007fa8();
      if ((int)v16 == 0) {
        v15 = 0;
      }
      else {
        v15 = 0x180000;
      }
    }
    v17 = MessageBoxA(a1, v3,&byte_1000105d8,(unsigned __int64)(v15 | a5 | a6 | 0x10000));
    LocalFree(v3);
    return (unsigned int)v17;
  }
  v18 = sub_10000806c();
  if ((int)v18 == 0) {
    v19 = 0;
  }
  else {
    // never ran
    v20 = sub_100007fa8();
    if ((int)v20 == 0) {
      v19 = 0;
    }
    else {
      v19 = 0x180000;
    }
  }
  MessageBoxA(a1,(__int64 *)&frame.f_30,&byte_1000105d8,(unsigned __int64)(v19 | 0x10010));
  return 0xffffffffLL;
}

// function at 0x63e4, read from the machine it runs on

__int64 sub_1000063e4(void)
{
  __int64 v1;
  int v2;
  __int64 v3;
  int v4;

  v1 = sub_100005680(sub_100001850,&dword_100011740, 36);
  if ((int)v1 == 36) {
    // never ran
    v2 = unk_100011760;
    dword_100010884 = v2;
    if (v2 != 0) {
      sub_100005680(sub_100001860,&dword_100010ec8, 4);
      v3 = sub_10000794c(sub_100007a48);
      if ((int)v3 != 0) {
        return 1;
      }
      sub_100005420(0, 1222, 0, 0, 16, 0);
      return 0;
    }
    v4 = 1222;
  }
  else {
    v4 = 1201;
  }
  sub_100005420(0, v4, 0, 0, 16, 0);
  dword_100010488 = -0x7ff8f8ec;
  return 0;
}

// function at 0x65cc, read from the machine it runs on

__int64 sub_1000065cc(__int64 a1, unsigned __int8 *a2)
{
  int v1;
  unsigned __int8 *v2;
  __int64 v3;
  unsigned __int8 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 var_158 [43];

  // it gives the function at 0x100001b10 as many arguments as the text before them asks for, the way printf counts them
  var_158[38] = qword_10000f100 ^ (__int64)var_158;
  v1 = 0;
  while (true) {
    // never ran
    sub_100001b10((__int64)var_158 + 0x20, 260, sub_100001878,(unsigned __int64)(unsigned int)v1);
    v2 = a2;
    v3 = 260;
    while (v3 != -0x7ffffefa) {
      v4 = v2[a1 - (__int64)a2];
      if (v4 == 0) {
        v5 = v3;
        goto LABEL_100006643;
      }
      *v2 = v4;
      v2++;
      v5 = v3 - 1;
      if (v3 == 1) {
        goto LABEL_100006643;
      }
      v3 = v5;
    }
    v5 = v3;
LABEL_100006643:
    if (v5 == 0) {
      v2--;
    }
    *v2 = 0;
    sub_100007ddc(a2, 260,(__int64)var_158 + 0x20);
    RemoveDirectoryA(a2);
    v6 = GetFileAttributesA(a2);
    if ((int)v6 == -1) {
      break;
    }
    if (v1 + 1 < 400) {
      v1++;
      continue;
    }
LABEL_10000667e:
    v7 = GetTempFileNameA(a1, sub_100001884, 0, a2);
    if ((int)v7 == 0) {
      return 0;
    }
    DeleteFileA(a2);
    CreateDirectoryA(a2, 0);
    return 1;
  }
  v8 = CreateDirectoryA(a2, 0);
  if ((int)v8 == 0) {
    goto LABEL_10000667e;
  }
  dword_100011400[0] = 1;
  return 1;
}

// function at 0x6704, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x68cc, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x6da4, read from the machine it runs on

__int64 sub_100006da4(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  unsigned __int8 *v3;
  unsigned __int8 *v4;
  unsigned __int8 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  __int64 v9;

  v1 = lstrlenA(a1);
  v2 = (__int64)((unsigned int)v1 + 20);
  v3 = (_BYTE *)LocalAlloc(64, v2);
  if (v3 == (_BYTE *)0x0) {
    // never ran
    sub_100005420(0, 1205, 0, 0, 16, 0);
  }
  else {
    // never ran
    if ((int)v1 != -20) {
      if ((unsigned int)v1 + 20 < 0x80000000U) {
        v4 = v3;
        while (v2 - (unsigned __int64)((unsigned int)v1 + 20) != -0x7ffffffe) {
          v5 = v4[a1 - (__int64)v3];
          if (v5 == 0) {
            v6 = v2;
            goto LABEL_100006e55;
          }
          *v4 = v5;
          v4++;
          v6 = v2 - 1;
          if (v2 == 1) {
            goto LABEL_100006e55;
          }
          v2 = v6;
        }
        v6 = v2;
LABEL_100006e55:
        if (v6 == 0) {
          v4--;
        }
        *v4 = 0;
      }
    }
    sub_100007ddc(v3,(int)v1 + 20, sub_1000018b8);
    v7 = CreateFileA(v3, 0x40000000, 0, 0, 1LL, 0x4000080LL, 0LL);
    LocalFree(v3);
    if (v7 != -1) {
      CloseHandle(v7);
      v8 = GetFileAttributesA(a1);
      if ((int)v8 != -1 && (v8 & 0x10) != 0) {
        dword_100010488 = 0;
        return 1;
      }
    }
  }
  v9 = sub_100007924();
  dword_100010488 = (int)v9;
  return 0;
}

// function at 0x6eec, read from the machine it runs on

__int64 sub_100006eec(__int64 a1, unsigned __int64 a2, int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    __int64 f_30;
    int f_38;
    unsigned __int8 unknown_3c[4];
    int f_40;
    int f_44;
    int f_48;
    int f_4c;
    int f_50;
    unsigned __int8 unknown_54[284];
    unsigned __int8 f_170;
    unsigned __int8 unknown_171[511];
    __int64 f_370;
    unsigned __int8 unknown_378[48];
  } LocalFrame;
  unsigned __int8 *v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  unsigned int v6;
  __int64 v7;
  unsigned int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  int v12;
  unsigned __int8 *v13;
  __int64 v14;
  unsigned __int8 v15;
  unsigned __int16 v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned __int8 v21;
  unsigned __int8 v22;
  unsigned int v23;
  __int64 v24;
  __int64 v25;
  LocalFrame frame;

  v1 = (_BYTE *)((__int64)&frame + 0x58);
  frame.f_370 = qword_10000f100 ^ (__int64)&frame;
  GetCurrentDirectoryA(260,(__int64)&frame + 0x60);
  v2 = SetCurrentDirectoryA(a1);
  if ((int)v2 == 0) {
    // never ran
    *(int *)((__int64)&frame + 0x28) = 0;
    *(int *)((__int64)&frame + 0x20) = 16;
    sub_100005420(0, 1212, 0, 0,(int)frame.f_20,(int)frame.f_28);
    v3 = sub_100007924();
    dword_100010488 = (int)v3;
  }
  else {
    // never ran
    frame.f_40 = 0;
    frame.f_44 = 0;
    frame.f_20 = (__int64)&frame + 0x50;
    frame.f_48 = 0;
    frame.f_50 = 0;
    v4 = GetDiskFreeSpaceA(0,(int *)&frame.f_40,(int *)&frame.f_44,(int *)&frame.f_48,(__int64)&frame + 0x50);
    if ((int)v4 != 0) {
      v5 = (unsigned int)frame.f_44;
      v6 = (unsigned int)frame.f_40;
      v7 = MulDiv((unsigned __int64)(v5 * v6),(unsigned __int64)(unsigned int)frame.f_48, 1024);
      v8 = (unsigned int)v7;
      if (v8 != 0) {
        frame.f_38 = 0;
        frame.f_30 = 0;
        frame.f_28 = (__int64)&frame + 0x4c;
        frame.f_20 = (__int64)&frame + 0x54;
        v9 = GetVolumeInformationA(0, 0, 0, 0,(__int64)&frame + 0x54,(int *)&frame.f_4c, 0LL,*(__int64 *)((__int64)&frame + 0x38));
        if ((int)v9 == 0) {
          frame.f_170 = 0;
          sub_10000c9d4((void *)((__int64)&frame + 0x171), 0, 511);
          v10 = sub_100007924();
          dword_100010488 = (int)v10;
          v11 = GetLastError();
          frame.f_30 = 0;
          *(int *)((__int64)&frame + 0x28) = 512;
          frame.f_20 = (__int64)&frame + 0x170;
          FormatMessageA(4096, 0,(unsigned __int64)(unsigned int)v11, 0,(__int64)&frame + 0x170, frame.f_28, 0LL);
          v12 = 1273;
          goto LABEL_1000071ca;
        }
        SetCurrentDirectoryA((__int64)&frame + 0x60);
        v13 = v1;
        for (v14 = 6; v14 != 0; v14--) {
          if (v14 == 4) {
            goto LABEL_10000709e;
          }
          v15 = *(_BYTE *)((__int64)(v13 + a1) - (__int64)v1);
          if (v15 == 0) {
            goto LABEL_10000709e;
          }
          *v13 = v15;
          v13++;
        }
LABEL_10000709e:
        if (v14 == 0) {
          v13--;
        }
        *v13 = 0;
        v16 = 0;
        for (v17 = 512; v5 * v6 != v17; v17 *= 2) {
          if ((unsigned __int16)(v16 + 1) >= 8) {
            v16++;
            goto LABEL_1000070c2;
          }
          v16++;
        }
LABEL_1000070c2:
        if (v16 == 8) {
          *(int *)((__int64)&frame + 0x28) = 0;
          *(int *)((__int64)&frame + 0x20) = 16;
          sub_100005420(0, 1221, 0, 0,(int)frame.f_20,(int)frame.f_28);
          return 0;
        }
        if ((unsigned __int8)((*(_BYTE *)&dword_100010ec4) & 8) != 0 && (frame.f_4c & 0x8000) != 0) {
          v18 = (unsigned int)dword_100010ec8[0];
          v19 = dword_100011740[v16] * 2;
          v20 = (v18 >> 2) + v18;
        }
        else {
          v19 = dword_100011740[v16];
          v20 = dword_100010ec8[0];
        }
        if ((a2 & 1) == 0) {
          v21 = v20 < v8;
          v22 = v20 == v8;
        }
        else if ((a2 & 2) == 0) {
          v21 = v19 < v8;
          v22 = v19 == v8;
        }
        else {
          v23 = v20 + v19;
          v21 = v23 < v8;
          v22 = v23 == v8;
        }
        if ((unsigned __int8)(v21 | v22) == 0) {
          return sub_100002d10(a3, v19, v20, v1);
        }
        dword_100010488 = 0;
        return 1;
      }
    }
    frame.f_170 = 0;
    sub_10000c9d4((void *)((__int64)&frame + 0x171), 0, 511);
    v24 = sub_100007924();
    dword_100010488 = (int)v24;
    v25 = GetLastError();
    frame.f_30 = 0;
    *(int *)((__int64)&frame + 0x28) = 512;
    frame.f_20 = (__int64)&frame + 0x170;
    FormatMessageA(4096, 0,(unsigned __int64)(unsigned int)v25, 0,(__int64)&frame + 0x170, frame.f_28, 0LL);
    v12 = 1200;
LABEL_1000071ca:
    *(int *)((__int64)&frame + 0x28) = 0;
    *(int *)((__int64)&frame + 0x20) = 16;
    sub_100005420(0, v12, a1,(__int64)&frame + 0x170,(int)frame.f_20,(int)frame.f_28);
    SetCurrentDirectoryA((__int64)&frame + 0x60);
  }
  return 0;
}

// function at 0x7224, read from the machine it runs on

__int64 sub_100007224(_BYTE *a1, int *a2)
{
  int v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  __int64 v4;
  int v5;
  int v6;
  __int64 v7;
  unsigned __int8 v8;

  v1 = 0;
  for (v2 = a1; *v2 != 0; v2++) {
    // never ran
    v3 = *v2;
    if (v3 != ' ' && (v3 != 9 && (v3 != 13 && (v3 != 10 && (v3 != 11 && v3 != 12))))) {
      goto LABEL_10000726a;
    }
    v1++;
  }
LABEL_10000726a:
  if (a1[v1] == 0) {
    return 0;
  }
  v4 = lstrlenA((void *)(a1 + (__int64)v1));
  v5 = (int)v4 - 1;
  if (v5 < 0) {
    // never ran
    v6 = (int)v4 - 1;
  }
  else {
    // never ran
    v7 = v5;
    v6 = (int)v4 - 1;
    while (true) {
      if (a1[v7 + v1] != ' ') {
        v8 = a1[v7 + v1];
        if (v8 != 9 && (v8 != 13 && (v8 != 10 && (v8 != 11 && v8 != 12)))) {
          break;
        }
      }
      v7--;
      if (v7 < 0) {
        v6--;
        break;
      }
      v6--;
    }
  }
  *a2 = v1;
  a1[(__int64)v6 + (__int64)v1 + 1] = 0;
  return 1;
}

// function at 0x7924, read from the machine it runs on

__int64 sub_100007924(void)
{
  __int64 v1;

  v1 = GetLastError();
  return (unsigned __int64)((int)v1 < 1 ? (unsigned int)v1 : (unsigned int)(unsigned __int16)v1 | 0x80070000U);
}

// function at 0x794c, read from the machine it runs on

__int64 sub_10000794c(_QWORD a1)
{
  unsigned int v1;
  __int64 v2;
  __int64 v3;
  struct_46 *v4;
  unsigned int v5;
  unsigned int v6;
  int *v7;
  __int64 v8;
  unsigned __int8 *v9;
  __int64 v10;
  __int64 var_68_1 [13];

  // it gives the function at 0x100001b10 as many arguments as the text before them asks for, the way printf counts them
  var_68_1[7] = qword_10000f100 ^ (__int64)var_68_1;
  v1 = 0;
  while (true) {
    // never ran
    sub_100001b10((__int64)var_68_1 + 0x20, 20, sub_1000019f0,(unsigned __int64)v1);
    v2 = FindResourceA(0,(__int64)var_68_1 + 0x20, 10);
    if (v2 == 0) {
      break;
    }
    v3 = LoadResource(0, v2);
    v4 = (struct_46 *)LockResource(v3);
    if (v4 == (struct_46 *)0x0) {
      dword_100010488 = -0x7ff8f8ec;
      return 0;
    }
    v5 = (unsigned int)v4->f_0;
    v6 = (unsigned int)v4->f_4;
    v7 = (int *)((__int64)v4 + 8);
    v8 = lstrlenA(v7);
    v9 = (_BYTE *)((int)v8 + (__int64)v4);
    v10 = (*(code *)a1)((unsigned __int64)v5,(unsigned __int64)v6, v7,(void *)(v9 + 9));
    if ((int)v10 == 0) {
      FreeResource(v4);
      return 0;
    }
    FreeResource(v4);
    v1++;
  }
  return 1;
}

// function at 0x7a90, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x7bbc, read from the machine it runs on
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x7d6c, read from the machine it runs on

__int64 sub_100007d6c(void *a1, unsigned __int16 a2)
{
  void *v1;
  unsigned __int16 v2;
  __int64 v3;

  v1 = a1;
  while (*(_BYTE *)a1 != 0) {
    // never ran
    v2 = *(_WORD *)a1;
    if ((unsigned __int8)v2 == (unsigned __int8)a2) {
      v3 = IsDBCSLeadByte((unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)v2);
      if ((int)v3 == 0) {
        return (__int64)a1;
      }
      if (v2 == a2) {
        return (__int64)a1;
      }
    }
    a1 = (void *)CharNextA(a1);
    v1 = (void *)0x0;
  }
  return 0;
}

// function at 0x7ddc, read from the machine it runs on

__int64 sub_100007ddc(_BYTE *a1, unsigned int a2, unsigned __int8 *a3)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;

  v1 = lstrlenA(a1);
  if ((unsigned int)v1 + 1 >= a2) {
    return 0x8007007aLL;
  }
  v2 = a1 + (unsigned int)v1;
  if (a1 < v2) {
    // never ran
    v3 = (_BYTE *)CharPrevA(a1,(void *)(a1 + (unsigned __int64)(unsigned int)v1));
    if (*v3 != '\\') {
      a1[(unsigned int)v1] = '\\';
      v2++;
    }
  }
  *v2 = 0;
  while (*a3 == ' ') {
    // never ran
    a3++;
  }
  return sub_100001a58(a1,(unsigned __int64)a2, a3);
}

// function at 0x7e68, read from the machine it runs on

__int64 sub_100007e68(_BYTE *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 *v3;

  v1 = lstrlenA(a1);
  v2 = (_BYTE *)CharPrevA(a1,(void *)(a1 + (__int64)(int)v1));
  while (true) {
    // never ran
    v2 = (_BYTE *)CharPrevA(a1, v2);
    if (a1 >= v2) {
      break;
    }
    if (*v2 == '\\') {
      goto LABEL_100007eb4;
    }
  }
  if (*v2 != '\\') {
    return 0;
  }
LABEL_100007eb4:
  if (v2 != a1) {
    // never ran
    v3 = (_BYTE *)CharPrevA(a1, v2);
    if (*v3 != ':') {
      *v2 = 0;
      return 1;
    }
  }
  v2 = (_BYTE *)CharNextA(v2);
  *v2 = 0;
  return 1;
}

// function at 0x7ef8, read from the machine it runs on

__int64 sub_100007ef8(void *a1, unsigned __int16 a2)
{
  void *v1;
  void *v2;
  unsigned __int16 v3;
  __int64 v4;

  v1 = a1;
  v2 = (void *)0x0;
  while (*(_BYTE *)a1 != 0) {
    // never ran
    v3 = *(_WORD *)a1;
    if ((unsigned __int8)v3 == (unsigned __int8)a2) {
      v4 = IsDBCSLeadByte((unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)v3);
      if ((int)v4 == 0 || v3 == a2) {
        v2 = a1;
      }
    }
    a1 = (void *)CharNextA(a1);
    v1 = (void *)0x0;
  }
  return (__int64)v2;
}

// function at 0x7fa8, read from the machine it runs on

__int64 sub_100007fa8(void)
{
  unsigned int v1;
  __int64 v2;
  struct_49 var_18;

  v1 = dword_10000f410;
  v2 = (*(__int64 *)&qword_100010ee0);
  if (v1 != -2) {
    return v1;
  }
  var_18.f_4 = 0;
  dword_10000f410 = 0;
  var_18.f_0 = 1;
  var_18.f_8 = 16;
  EnumResourceLanguagesA(v2, 16, 1, sub_100007f74,&var_18);
  if (var_18.f_4 == 0) {
    // never ran
    var_18.f_4 = 0;
    var_18.f_0 = 13;
    var_18.f_8 = 16;
    EnumResourceLanguagesA(v2, 16, 1, sub_100007f74,&var_18);
    if (var_18.f_4 == 0) {
      return dword_10000f410;
    }
  }
  dword_10000f410 = 1;
  return 1;
}

// function at 0x806c, read from the machine it runs on

__int64 sub_10000806c(void)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    __int64 f_28;
    int f_30;
    unsigned __int8 unknown_34[4];
    __int64 f_38;
    unsigned __int8 unknown_40[16];
    int f_50;
    int f_54;
    int f_58;
    unsigned __int8 unknown_5c[4];
    int f_60;
    unsigned __int8 unknown_64[156];
    __int64 f_100;
    unsigned __int8 unknown_108[16];
  } LocalFrame;
  char *v1;
  unsigned int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  char *v7;
  unsigned int v8;
  char v9;
  char v10;
  LocalFrame frame;

  v1 = (char *)((__int64)&frame + 0xf0);
  frame.f_100 = qword_10000f100 ^ (__int64)&frame;
  v2 = dword_10000f414;
  frame.f_30 = 12;
  if (v2 == -2) {
    // never ran
    frame.f_50 = 148;
    dword_10000f414 = 0;
    v3 = GetVersionExA((__int64)&frame + 0x50);
    if ((int)v3 != 0 && (frame.f_60 == 1 && (frame.f_54 == 4 && (unsigned int)frame.f_58 < 10))) {
      v4 = GetSystemMetrics(74);
      if ((int)v4 != 0) {
        frame.f_20 = (__int64)&frame + 0x38;
        v5 = RegOpenKeyExA(-0x7fffffffLL, sub_100001a00, 0, 0x20019,(__int64 *)&frame.f_38);
        if ((int)v5 == 0) {
          frame.f_28 = (__int64)&frame + 0x30;
          frame.f_20 = (__int64)v1;
          v6 = RegQueryValueExA(frame.f_38, sub_100001609, 0,(__int64)&frame + 0x40, v1,(__int64)&frame + 0x30);
          RegCloseKey(frame.f_38);
          if ((int)v6 != 0) {
            return dword_10000f414;
          }
          v7 = v1;
          v8 = 0;
          while (true) {
            v9 = *v7;
            if (v9 >= '0') {
              v10 = *v7;
              if (v10 < ':') {
                v8 = (v8 - 3 << 4) + (int)v10;
                goto LABEL_1000081ac;
              }
            }
            if (v9 >= 'a') {
              v9 = (unsigned __int8)(v9 - 32);
            }
            if ((unsigned int)v9 < 65 || (unsigned int)v9 > 70) {
              break;
            }
            v8 = (v8 << 4) + (int)v9 - 55;
LABEL_1000081ac:
            v7 = (char *)CharNextA(v7);
          }
          if (v7 != v1) {
            if ((v8 & 0x3ff) == 1 || (v8 & 0x3ff) == 13) {
              dword_10000f414 = 1;
              v2 = 1;
              return v2;
            }
          }
        }
      }
    }
    v2 = dword_10000f414;
  }
  return v2;
}

// function at 0xc3a8, read from the machine it runs on

__int64 sub_10000c3a8(void)
{
  __int64 v1;
  __int64 v2;
  __int64 var_548 [169];

  var_548[166] = qword_10000f100 ^ (__int64)var_548;
  RtlCaptureContext((__int64)var_548 + 0x60);
  v1 = var_548[43];
  v2 = RtlLookupFunctionEntry(v1, var_548 + 8, 0);
  if (v2 == 0) {
    // never ran
    var_548[31] = (__int64)var_548 + 0x548;
  }
  else {
    // never ran
    var_548[7] = 0;
    var_548[6] = (__int64)var_548 + 0x48;
    var_548[5] = (__int64)var_548 + 0x50;
    var_548[4] = (__int64)var_548 + 0x60;
    RtlVirtualUnwind(0, var_548[8], v1, v2,(__int64)var_548 + 0x60,(__int64)var_548 + 0x50,(__int64)var_548 + 0x48, 0LL);
  }
  return OutputDebugStringA(sub_100001560);
}

// function at 0xc474, read from the machine it runs on

__int64 sub_10000c474(void)
{

  return sub_10000c3a8();
}

// function at 0xc5d0, read from the machine it runs on

__int64 sub_10000c5d0(void **a1)
{
  struct_53 *v1;
  int v2;

  v1 = *a1;
  if (v1->f_0 != -0x1f928c9d) {
    return 0;
  }
  if (v1->f_18 != 4) {
    return 0;
  }
  v2 = v1->f_20;
  if (v2 != 0x19930520 && (v2 != 0x19930521 && (v2 != 0x19930522 && v2 != 0x1994000))) {
    return 0;
  }
  _terminate__YAXXZ();
  __debugbreak();
}

// machine code of start.exe, besides 3 functions of libraries: 59 written of 69
//   not written: sub_72e8: it depends on where its stack is
//   not written: sub_c278: it reads at a place no argument leads to, at 0xc281; it came back in the run, and never does here
//   not written: sub_1fbc: it depends on where its stack is
//   not written: sub_2e34: it depends on where its stack is
//   not written: sub_3b1c: it depends on where its stack is
//   not written: sub_480c: it depends on where its stack is
//   not written: sub_6704: it depends on where its stack is
//   not written: sub_68cc: it depends on where its stack is
//   not written: sub_7a90: it depends on where its stack is
//   not written: sub_7bbc: it depends on where its stack is
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 24
//   not written: 24 modules of Windows: they are not the program: not read
