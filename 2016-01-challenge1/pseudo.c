#define _malloc_base _malloc_base_of_headers
#define strcmp strcmp_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef _malloc_base
#undef strcmp
#undef _msize
#define _msize _msize_of_program
#undef _recalloc
#define _recalloc _recalloc_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall GetModuleFileNameW(int, int, int);
__declspec(dllimport) int __stdcall GetStdHandle(int);
__declspec(dllimport) int __stdcall InitializeSListHead(int);
uint64_t IsProcessorFeaturePresent();
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);
__declspec(dllimport) int __stdcall SetUnhandledExceptionFilter(int);
__declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

// of the libraries linked into the program: known by their code, not written here
uint64_t __vcrt_EventRegister(), __vcrt_EventSetInformation(), __vcrt_EventUnregister(), __vcrt_EventWriteTransfer(), _fcloseall_at_97(), _malloc_base(), common_exit();
uint64_t common_get_or_create_environment_nolock(), crt_seh_guarded_call_operator_call_at_37(), crt_seh_guarded_call_operator_call_at_3c(), crt_seh_guarded_call_operator_call_at_44();
uint64_t crt_state_management_dual_state_global_initialize_2e6e(), crt_state_management_dual_state_global_initialize_4779(), crt_state_management_dual_state_global_initialize_6e90();
uint64_t strcmp();

// called, and not written here: they stop the program
uint64_t sub_4016ca() { for (;;) __debugbreak(); }
uint64_t sub_4016de() { for (;;) __debugbreak(); }
uint64_t sub_4018e5() { for (;;) __debugbreak(); }
uint64_t sub_4018f8() { for (;;) __debugbreak(); }
uint64_t sub_401c2f() { for (;;) __debugbreak(); }
uint64_t sub_40201d() { for (;;) __debugbreak(); }
uint64_t sub_403757() { for (;;) __debugbreak(); }
uint64_t sub_403767() { for (;;) __debugbreak(); }
uint64_t sub_40376f() { for (;;) __debugbreak(); }
uint64_t sub_4039ba() { for (;;) __debugbreak(); }
uint64_t sub_403aa2() { for (;;) __debugbreak(); }
uint64_t sub_403af3() { for (;;) __debugbreak(); }
uint64_t sub_404042() { for (;;) __debugbreak(); }
uint64_t sub_404046() { for (;;) __debugbreak(); }
uint64_t sub_405477() { for (;;) __debugbreak(); }
uint64_t sub_406277() { for (;;) __debugbreak(); }
uint64_t sub_40657a() { for (;;) __debugbreak(); }
uint64_t sub_406cc9() { for (;;) __debugbreak(); }
uint64_t sub_406f5f() { for (;;) __debugbreak(); }
uint64_t sub_406fb6() { for (;;) __debugbreak(); }
uint64_t sub_407294() { for (;;) __debugbreak(); }
uint64_t sub_40891d() { for (;;) __debugbreak(); }
uint64_t sub_40894a() { for (;;) __debugbreak(); }
uint64_t sub_408985() { for (;;) __debugbreak(); }
uint64_t sub_4089a1() { for (;;) __debugbreak(); }
uint64_t sub_409047() { for (;;) __debugbreak(); }
uint64_t sub_409739() { for (;;) __debugbreak(); }
uint64_t sub_409d6f() { for (;;) __debugbreak(); }
uint64_t sub_40a9f7() { for (;;) __debugbreak(); }
uint64_t sub_40b829() { for (;;) __debugbreak(); }
uint64_t sub_40b83c() { for (;;) __debugbreak(); }
uint64_t crt_seh_guarded_call_operator_call_at_3f() { for (;;) __debugbreak(); }
uint64_t crt_seh_guarded_call_operator_call_at_55() { for (;;) __debugbreak(); }

int __cdecl sub_401000();
int __cdecl sub_40105d();
int __cdecl sub_40119b();
int __cdecl sub_401260();
int __cdecl sub_401420();
int __cdecl sub_401a3e();
int __cdecl sub_401a42();
int __cdecl sub_401a45();
int __cdecl sub_401a4b();
int __cdecl sub_401a4e();
int __cdecl sub_401a51();
void __cdecl sub_401a7e();
void __cdecl sub_401a7f();
int __cdecl sub_401a80();
int __cdecl sub_401a86();
int __cdecl sub_401a8c();
int __cdecl sub_401aa9();
int __cdecl sub_401ab5();
int __cdecl sub_401abb();
int __cdecl sub_401bdc();
int __cdecl sub_401c23();
int __cdecl sub_40201e();
int __cdecl sub_402058();
int __cdecl sub_4020f4();
int __cdecl sub_402190();
int __cdecl sub_402835();
int __cdecl sub_402cbc();
int __cdecl sub_402e40();
int __cdecl sub_402eb8();
int __cdecl sub_40357c();
int __cdecl sub_403870();
int __cdecl sub_40395a();
int __cdecl sub_403960();
int __cdecl sub_403a5a();
int __cdecl sub_4048e5();
int __cdecl sub_406ec1();
int __cdecl sub_401088();
int __cdecl sub_4010a7();
int __cdecl sub_4010df();
int __cdecl sub_4011d7();
int __cdecl sub_4021a3();
int __cdecl sub_40388e();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40d1d8 { // next to each other, as in the program
  unsigned __int8 byte_40d1d8[4];
  unsigned __int8 byte_40d1dc[36]; // its end is not proven
  void *more_40d200[4];
  unsigned __int8 byte_40d210[20];
  unsigned __int8 byte_40d224[60]; // its end is not proven
  unsigned __int8 byte_40d260[60];
  unsigned __int8 byte_40d29c[212]; // its end is not proven
  void *more_40d370[100];
};
extern struct data_40d1d8 data_40d1d8;
#define byte_40d1d8 data_40d1d8.byte_40d1d8
#define byte_40d1dc data_40d1d8.byte_40d1dc
#define byte_40d210 data_40d1d8.byte_40d210
#define byte_40d224 data_40d1d8.byte_40d224
#define byte_40d260 data_40d1d8.byte_40d260
#define byte_40d29c data_40d1d8.byte_40d29c
struct data_40d5a4 { // next to each other, as in the program
  unsigned __int8 byte_40d5a4[12]; // its end is not proven
  unsigned __int8 byte_40d5b0[16]; // its end is not proven
};
extern struct data_40d5a4 data_40d5a4;
#define byte_40d5a4 data_40d5a4.byte_40d5a4
#define byte_40d5b0 data_40d5a4.byte_40d5b0
struct data_40d5d0 { // next to each other, as in the program
  unsigned __int8 byte_40d5d0[12];
  unsigned __int8 byte_40d5dc[4]; // its end is not proven
  unsigned __int8 byte_40d5e0[4];
  unsigned __int8 byte_40d5e4[8];
  unsigned __int8 byte_40d5ec[4]; // its end is not proven
  unsigned __int8 byte_40d5f0[4];
  unsigned __int8 byte_40d5f4[8];
  unsigned __int8 byte_40d5fc[4]; // its end is not proven
  unsigned __int8 unnamed_40d600[4];
  unsigned __int8 byte_40d604[8];
  unsigned __int8 byte_40d60c[4]; // its end is not proven
  unsigned __int8 byte_40d610[4];
  unsigned __int8 byte_40d614[12]; // its end is not proven
};
extern struct data_40d5d0 data_40d5d0;
#define byte_40d5d0 data_40d5d0.byte_40d5d0
#define byte_40d5dc data_40d5d0.byte_40d5dc
#define byte_40d5e0 data_40d5d0.byte_40d5e0
#define byte_40d5e4 data_40d5d0.byte_40d5e4
#define byte_40d5ec data_40d5d0.byte_40d5ec
#define byte_40d5f0 data_40d5d0.byte_40d5f0
#define byte_40d5f4 data_40d5d0.byte_40d5f4
#define byte_40d5fc data_40d5d0.byte_40d5fc
#define byte_40d604 data_40d5d0.byte_40d604
#define byte_40d60c data_40d5d0.byte_40d60c
#define byte_40d610 data_40d5d0.byte_40d610
#define byte_40d614 data_40d5d0.byte_40d614
struct data_411b61 { // next to each other, as in the program
  unsigned __int8 byte_411b61[60];
  unsigned __int8 byte_411b9d[59];
  unsigned __int8 byte_411bd8[892]; // its end is not proven
  void *more_411f54[683];
};
extern struct data_411b61 data_411b61;
#define byte_411b61 data_411b61.byte_411b61
#define byte_411b9d data_411b61.byte_411b9d
#define byte_411bd8 data_411b61.byte_411bd8
struct data_413840 { // next to each other, as in the program
  unsigned __int8 byte_413840[8];
  unsigned __int8 byte_413848[8]; // its end is not proven
  unsigned __int8 byte_413850[836];
  unsigned __int8 byte_413b94[168];
  int dword_413c3c;
  unsigned __int8 byte_413c40[284];
  int dword_413d5c;
  unsigned __int8 unnamed_413d60[4];
  int dword_413d64;
  unsigned __int8 unnamed_413d68[4];
  unsigned __int8 byte_413d6c[4]; // its end is not proven
  unsigned __int8 byte_413d70[28];
  unsigned __int8 byte_413d8c[28];
  unsigned __int8 byte_413da8[1096]; // its end is not proven
  unsigned __int8 unnamed_4141f0[12];
  unsigned __int8 byte_4141fc[48];
  unsigned __int8 byte_41422c[4]; // its end is not proven
  unsigned __int8 byte_414230[16]; // its end is not proven
};
#define byte_413840 data_413840.byte_413840
#define byte_413848 data_413840.byte_413848
#define byte_413850 data_413840.byte_413850
#define byte_413b94 data_413840.byte_413b94
#define dword_413c3c data_413840.dword_413c3c
#define byte_413c40 data_413840.byte_413c40
#define dword_413d5c data_413840.dword_413d5c
#define dword_413d64 data_413840.dword_413d64
#define byte_413d6c data_413840.byte_413d6c
#define byte_413d70 data_413840.byte_413d70
#define byte_413d8c data_413840.byte_413d8c
#define byte_413da8 data_413840.byte_413da8
#define byte_4141fc data_413840.byte_4141fc
#define byte_41422c data_413840.byte_41422c
#define byte_414230 data_413840.byte_414230
struct data_40d1d8 data_40d1d8 = {
  {0},
  "\000"
  "\000"
  "\000"
  "\000"
  "Main Invoked.\000"
  "\000"
  "\000"
  "Main Returned.",
  {(void *)&byte_40d210, (void *)&byte_40d224, (void *)&byte_40d260, (void *)&byte_40d29c},
  {97, 0, 100, 0, 118, 0, 97, 0, 112, 0, 105, 0, 51, 0, 50},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 102, 0, 105, 0, 98, 
  0, 101, 0, 114, 0, 115, 0, 45, 0, 108, 0, 49, 0, 45, 0, 49, 0, 45, 0, 49},
  {97, 0, 112, 0, 105, 0, 45, 0, 109, 0, 115, 0, 45, 0, 119, 0, 105, 0, 110, 0, 45, 0, 99, 0, 111, 0, 114, 0, 101, 0, 45, 0, 115, 0, 121, 0, 
  110, 0, 99, 0, 104, 0, 45, 0, 108, 0, 49, 0, 45, 0, 50, 0, 45, 0, 48},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 118, 101, 110, 116, 82, 101, 103, 105, 115, 116, 
  101, 114, 0, 0, 0, 0, 0, 0, 0, 69, 118, 101, 110, 116, 83, 101, 116, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 0, 0, 0, 0, 0, 69, 
  118, 101, 110, 116, 85, 110, 114, 101, 103, 105, 115, 116, 101, 114, 0, 0, 0, 0, 0, 69, 118, 101, 110, 116, 87, 114, 105, 116, 101, 84, 114, 
  97, 110, 115, 102, 101, 114, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 99, 0, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 
  115, 70, 114, 101, 101, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 1, 0, 0, 0, 3, 0, 0, 0, 70, 108, 115, 83, 101, 116, 86, 97, 
  108, 117, 101, 0, 2, 0, 0, 0, 3, 0, 0, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 
  116, 105, 111, 110, 69, 120},
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_40d1d8, " new", " delete", (void *)&byte_40d5a4, ">>", "<<", (void *)&byte_40d5b0, "==", "!=", "[]", 
  "operator", "->", (void *)&byte_40d5d0, "++", "--", (void *)&byte_40d5dc, (void *)&byte_40d5e0, (void *)&byte_40d5e4, "->*", (void *)&byte_40d5ec, 
  (void *)&byte_40d5f0, (void *)&byte_40d5f4, "<=", (void *)&byte_40d5fc, ">=", (void *)&byte_40d604, "()", (void *)&byte_40d60c, 
  (void *)&byte_40d610, (void *)&byte_40d614, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", 
  "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", "`vector deleting destructor'", 
  "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", "`vector destructor iterator'", 
  "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", "`eh vector destructor iterator'", 
  "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", "`local vftable'", 
  "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", "`placement delete[] closure'", 
  "`managed vector constructor iterator'", "`managed vector destructor iterator'", "`eh vector copy constructor iterator'", 
  "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", "`dynamic atexit destructor for '", 
  "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", "`managed vector copy constructor iterator'", 
  "`local static thread guard'", "operator \"\" ", (void *)&byte_40d1d8, " Type Descriptor'", " Base Class Descriptor at (", 
  " Base Class Array'", " Class Hierarchy Descriptor'", " Complete Object Locator'"},
};
struct data_40d5a4 data_40d5a4 = {
  {61, 0, 0, 0, 62, 62, 0, 0, 60, 60},
  {33, 0, 0, 0, 61, 61, 0, 0, 33, 61, 0, 0, 91, 93},
};
__declspec(align(16)) struct data_40d5d0 data_40d5d0 = {
  {42, 0, 0, 0, 43, 43, 0, 0, 45, 45},
  {45},
  {43},
  {38, 0, 0, 0, 45, 62, 42},
  {47},
  {37},
  {60, 0, 0, 0, 60, 61},
  {62},
  {62, 61},
  {44, 0, 0, 0, 40, 41},
  {126},
  {94},
  {124, 0, 0, 0, 38, 38, 0, 0, 124, 124},
};
unsigned __int8 byte_411b50[1] = {69};
struct data_411b61 data_411b61 = {
  {5, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 47, 0, 0, 73, 110, 118, 111, 107, 101, 77, 97, 105, 110, 86, 105, 97, 67, 82, 84, 0, 34, 77, 97, 105, 
  110, 32, 73, 110, 118, 111, 107, 101, 100, 46, 34, 0, 2, 70, 105, 108, 101, 78, 97, 109, 101, 0, 1, 5},
  {5, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 46, 0, 0, 69, 120, 105, 116, 77, 97, 105, 110, 86, 105, 97, 67, 82, 84, 0, 34, 77, 97, 105, 110, 32, 82, 
  101, 116, 117, 114, 110, 101, 100, 46, 34, 0, 2, 70, 105, 108, 101, 78, 97, 109, 101, 0, 1, 2},
  {43, 0, 77, 105, 99, 114, 111, 115, 111, 102, 116, 46, 67, 82, 84, 80, 114, 111, 118, 105, 100, 101, 114, 0, 19, 0, 1, 26, 115, 80, 79, 207, 
  137, 130, 71, 179, 224, 220, 232, 201, 4, 118, 186, 1, 71, 67, 84, 76, 0, 16, 0, 0, 95, 2, 0, 0, 46, 116, 101, 120, 116, 0, 0, 0, 96, 18, 0, 
  0, 39, 183, 0, 0, 46, 116, 101, 120, 116, 36, 109, 110, 0, 0, 0, 0, 0, 208, 0, 0, 24, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 53, 0, 0, 0, 0, 
  24, 209, 0, 0, 4, 0, 0, 0, 46, 48, 48, 99, 102, 103, 0, 0, 28, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 0, 0, 0, 0, 32, 209, 0, 
  0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 65, 65, 0, 0, 0, 36, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 67, 90, 0, 0, 0, 0, 40, 209, 
  0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 0, 0, 0, 0, 44, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 65, 0, 0, 0, 48, 
  209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 65, 67, 0, 0, 0, 52, 209, 0, 0, 12, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 67, 0, 0, 0, 0, 
  64, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 73, 90, 0, 0, 0, 0, 68, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 65, 0, 0, 0, 0, 
  72, 209, 0, 0, 8, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 0, 0, 0, 0, 80, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 88, 65, 0, 0, 
  0, 84, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 80, 90, 0, 0, 0, 0, 88, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 65, 0, 0, 0, 
  0, 92, 209, 0, 0, 4, 0, 0, 0, 46, 67, 82, 84, 36, 88, 84, 90, 0, 0, 0, 0, 96, 209, 0, 0, 212, 73, 0, 0, 46, 114, 100, 97, 116, 97, 0, 0, 64, 
  27, 1, 0, 12, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 115, 120, 100, 97, 116, 97, 0, 0, 0, 80, 27, 1, 0, 16, 0, 0, 0, 46, 114, 100, 97, 116, 
  97, 36, 122, 69, 84, 87, 48, 0, 0, 0, 0, 96, 27, 1, 0, 119, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 69, 84, 87, 49, 0, 0, 0, 0, 215, 27, 
  1, 0, 44, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 69, 84, 87, 50, 0, 0, 0, 0, 3, 28, 1, 0, 1, 0, 0, 0, 46, 114, 100, 97, 116, 97, 36, 
  122, 69, 84, 87, 57, 0, 0, 0, 0, 4, 28, 1, 0, 40, 3, 0, 0, 46, 114, 100, 97, 116, 97, 36, 122, 122, 122, 100, 98, 103, 0, 0, 0, 44, 31, 1, 0, 
  4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 65, 65, 0, 0, 0, 0, 48, 31, 1, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 73, 90, 90, 0, 0, 0, 0, 52, 31, 1, 
  0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 65, 65, 0, 0, 0, 0, 56, 31, 1, 0, 4, 0, 0, 0, 46, 114, 116, 99, 36, 84, 90, 90, 0, 0, 0, 0, 64, 31, 
  1, 0, 108, 3, 0, 0, 46, 120, 100, 97, 116, 97, 36, 120, 0, 0, 0, 0, 172, 34, 1, 0, 40, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 50, 0, 0, 0, 
  0, 212, 34, 1, 0, 20, 0, 0, 0, 46, 105, 100, 97, 116, 97, 36, 51, 0, 0, 0, 0, 232, 34, 1, 0, 24, 1, 0, 0, 46, 105, 100, 97, 116, 97, 36, 52, 
  0, 0, 0, 0, 0, 36, 1, 0, 6, 5, 0, 0, 46, 105, 100, 97, 116, 97, 36, 54, 0, 0, 0, 0, 0, 48, 1, 0, 16, 8, 0, 0, 46, 100, 97, 116, 97, 0, 0, 0, 
  16, 56, 1, 0, 48, 10, 0, 0, 46, 98, 115, 115, 0, 0, 0, 0, 0, 80, 1, 0, 140, 0, 0, 0, 46, 103, 102, 105, 100, 115, 36, 120, 0, 0, 0, 0, 140, 
  80, 1, 0, 40, 0, 0, 0, 46, 103, 102, 105, 100, 115, 36, 121, 0, 0, 0, 0, 0, 96, 1, 0, 88, 0, 0, 0, 46, 114, 115, 114, 99, 36, 48, 49, 0, 0, 
  0, 0, 96, 96, 1, 0, 128, 1, 0, 0, 46, 114, 115, 114, 99, 36, 48, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4016ca, (void *)sub_4016de, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4018e5, 
  (void *)sub_4018f8, 0, (void *)0xffffffe4ULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40376f, 0, 
  (void *)sub_403757, (void *)sub_403767, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4039ba, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_403aa2, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_403af3, 0, (void *)0xffffffe4ULL, 0, (void *)0xffffffd4ULL, 0, 
  (void *)0xfffffffeULL, (void *)sub_404042, (void *)sub_404046, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 
  0, (void *)crt_seh_guarded_call_operator_call_at_3c, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)crt_seh_guarded_call_operator_call_at_44, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)crt_seh_guarded_call_operator_call_at_55, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)crt_seh_guarded_call_operator_call_at_3f, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_405477, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)crt_seh_guarded_call_operator_call_at_37, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_406277, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40657a, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_406cc9, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_406f5f, 0, (void *)0xffffffe4ULL, 0, (void *)0xffffffb4ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_407294, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_406fb6, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffc4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40894a, 0, 0, 
  (void *)sub_40891d, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_408985, (void *)sub_4089a1, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)_fcloseall_at_97, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_409047, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_409739, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_409d6f, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40a9f7, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_40b829, (void *)sub_40b83c, (void *)0x122f0ULL, 0, 0, 
  (void *)0x12428ULL, (void *)0xd008ULL, (void *)0x122e8ULL, 0, 0, (void *)0x128f8ULL, (void *)0xd000ULL, 0, 0, 0, 0, 0, (void *)0x128e4ULL, 0, 
  (void *)0x1241cULL, (void *)0x12436ULL, (void *)0x12450ULL, (void *)0x12466ULL, (void *)0x1247cULL, (void *)0x12496ULL, (void *)0x124acULL, 
  (void *)0x124c0ULL, (void *)0x124dcULL, (void *)0x124faULL, (void *)0x1250cULL, (void *)0x12528ULL, (void *)0x1253cULL, (void *)0x12550ULL, 
  (void *)0x12564ULL, (void *)0x12574ULL, (void *)0x1258aULL, (void *)0x125b2ULL, (void *)0x125beULL, (void *)0x125ccULL, (void *)0x125daULL, 
  (void *)0x125e4ULL, (void *)0x125f2ULL, (void *)0x12604ULL, (void *)0x12616ULL, (void *)0x12622ULL, (void *)0x12632ULL, (void *)0x1264aULL, 
  (void *)0x12662ULL, (void *)0x1267aULL, (void *)0x12690ULL, (void *)0x126a6ULL, (void *)0x126bcULL, (void *)0x126caULL, (void *)0x126e0ULL, 
  (void *)0x126f2ULL, (void *)0x12704ULL, (void *)0x1270eULL, (void *)0x12410ULL, (void *)0x12726ULL, (void *)0x12734ULL, (void *)0x12740ULL, 
  (void *)0x12754ULL, (void *)0x12764ULL, (void *)0x12776ULL, (void *)0x12782ULL, (void *)0x1278eULL, (void *)0x127a8ULL, (void *)0x127c2ULL, 
  (void *)0x127dcULL, (void *)0x127eeULL, (void *)0x127feULL, (void *)0x1280eULL, (void *)0x1281cULL, (void *)0x1282eULL, (void *)0x12840ULL, 
  (void *)0x1284cULL, (void *)0x1285aULL, (void *)0x1286eULL, (void *)0x1287eULL, (void *)0x12890ULL, (void *)0x128a4ULL, (void *)0x128b4ULL, 
  (void *)0x128c4ULL, (void *)0x128d2ULL, (void *)0x1271aULL, (void *)0x12400ULL, 0, (void *)0x65470264ULL, (void *)0x64745374ULL, 
  (void *)0x646e6148ULL, (void *)0x656cULL, (void *)0x72570525ULL, (void *)0x46657469ULL, (void *)0x656c69ULL, (void *)0x655203c0ULL, 
  (void *)0x69466461ULL, (void *)0x656cULL, (void *)0x4e52454bULL, (void *)0x32334c45ULL, (void *)0x6c6c642eULL, (void *)0x3a70000ULL, 
  (void *)0x72657551ULL, (void *)0x72655079ULL, (void *)0x6d726f66ULL, (void *)0x65636e61ULL, (void *)0x6e756f43ULL, (void *)0x726574ULL, 
  (void *)0x654701c1ULL, (void *)0x72754374ULL, (void *)0x746e6572ULL, (void *)0x636f7250ULL, (void *)0x49737365ULL, (void *)0x1c50064ULL, 
  (void *)0x43746547ULL, (void *)0x65727275ULL, (void *)0x6854746eULL, (void *)0x64616572ULL, (void *)0x6449ULL, (void *)0x65470279ULL, 
  (void *)0x73795374ULL, (void *)0x546d6574ULL, (void *)0x41656d69ULL, (void *)0x6c694673ULL, (void *)0x6d695465ULL, (void *)0x2e70065ULL, 
  (void *)0x74696e49ULL, (void *)0x696c6169ULL, (void *)0x4c53657aULL, (void *)0x48747369ULL, (void *)0x646165ULL, (void *)0x73490300ULL, 
  (void *)0x75626544ULL, (void *)0x72656767ULL, (void *)0x73657250ULL, (void *)0x746e65ULL, (void *)0x6e5504d3ULL, (void *)0x646e6168ULL, 
  (void *)0x4564656cULL, (void *)0x70656378ULL, (void *)0x6e6f6974ULL, (void *)0x746c6946ULL, (void *)0x7265ULL, (void *)0x655304a5ULL, 
  (void *)0x686e5574ULL, (void *)0x6c646e61ULL, (void *)0x78456465ULL, (void *)0x74706563ULL, (void *)0x466e6f69ULL, (void *)0x65746c69ULL, 
  (void *)0x2630072ULL, (void *)0x53746547ULL, (void *)0x74726174ULL, (void *)0x6e497075ULL, (void *)0x576f66ULL, (void *)0x73490304ULL, 
  (void *)0x636f7250ULL, (void *)0x6f737365ULL, (void *)0x61654672ULL, (void *)0x65727574ULL, (void *)0x73657250ULL, (void *)0x746e65ULL, 
  (void *)0x65470218ULL, (void *)0x646f4d74ULL, (void *)0x48656c75ULL, (void *)0x6c646e61ULL, (void *)0x5765ULL, (void *)0x654701c0ULL, 
  (void *)0x72754374ULL, (void *)0x746e6572ULL, (void *)0x636f7250ULL, (void *)0x737365ULL, (void *)0x655404c0ULL, (void *)0x6e696d72ULL, 
  (void *)0x50657461ULL, (void *)0x65636f72ULL, (void *)0x7373ULL, (void *)0x65470202ULL, (void *)0x73614c74ULL, (void *)0x72724574ULL, 
  (void *)0x726fULL, (void *)0x65470214ULL, (void *)0x646f4d74ULL, (void *)0x46656c75ULL, (void *)0x4e656c69ULL, (void *)0x57656d61ULL, 
  (void *)0x2e30000ULL, (void *)0x74696e49ULL, (void *)0x696c6169ULL, (void *)0x7243657aULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, 
  (void *)0x6f697463ULL, (void *)0x646e416eULL, (void *)0x6e697053ULL, (void *)0x6e756f43ULL, (void *)0x4c50074ULL, (void *)0x41736c54ULL, 
  (void *)0x636f6c6cULL, (void *)0x4c70000ULL, (void *)0x47736c54ULL, (void *)0x61567465ULL, (void *)0x65756cULL, (void *)0x6c5404c8ULL, 
  (void *)0x74655373ULL, (void *)0x756c6156ULL, (void *)0x4c60065ULL, (void *)0x46736c54ULL, (void *)0x656572ULL, (void *)0x72460162ULL, 
  (void *)0x694c6565ULL, (void *)0x72617262ULL, (void *)0x2450079ULL, (void *)0x50746547ULL, (void *)0x41636f72ULL, (void *)0x65726464ULL, 
  (void *)0x7373ULL, (void *)0x6f4c033eULL, (void *)0x694c6461ULL, (void *)0x72617262ULL, (void *)0x57784579ULL, (void *)0x4180000ULL, 
  (void *)0x556c7452ULL, (void *)0x6e69776eULL, (void *)0x4730064ULL, (void *)0x4c746553ULL, (void *)0x45747361ULL, (void *)0x726f7272ULL, 
  (void *)0xee0000ULL, (void *)0x65746e45ULL, (void *)0x69724372ULL, (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, 
  (void *)0x3390000ULL, (void *)0x7661654cULL, (void *)0x69724365ULL, (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, 
  (void *)0xd10000ULL, (void *)0x656c6544ULL, (void *)0x72436574ULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, (void *)0x6f697463ULL, 
  (void *)0x213006eULL, (void *)0x4d746547ULL, (void *)0x6c75646fULL, (void *)0x6c694665ULL, (void *)0x6d614e65ULL, (void *)0x4165ULL, 
  (void *)0x754d0367ULL, (void *)0x4269746cULL, (void *)0x54657479ULL, (void *)0x6469576fULL, (void *)0x61684365ULL, (void *)0x5110072ULL, 
  (void *)0x65646957ULL, (void *)0x72616843ULL, (void *)0x754d6f54ULL, (void *)0x4269746cULL, (void *)0x657479ULL, (void *)0x78450119ULL, 
  (void *)0x72507469ULL, (void *)0x7365636fULL, (void *)0x2170073ULL, (void *)0x4d746547ULL, (void *)0x6c75646fULL, (void *)0x6e614865ULL, 
  (void *)0x45656c64ULL, (void *)0x5778ULL, (void *)0x65470186ULL, (void *)0x6d6f4374ULL, (void *)0x646e616dULL, (void *)0x656e694cULL, 
  (void *)0x1870041ULL, (void *)0x43746547ULL, (void *)0x616d6d6fULL, (void *)0x694c646eULL, (void *)0x57656eULL, (void *)0x65470168ULL, 
  (void *)0x50434174ULL, (void *)0x2cf0000ULL, (void *)0x70616548ULL, (void *)0x65657246ULL, (void *)0x2cb0000ULL, (void *)0x70616548ULL, 
  (void *)0x6f6c6c41ULL, (void *)0x520063ULL, (void *)0x736f6c43ULL, (void *)0x6e614865ULL, (void *)0x656c64ULL, (void *)0x6946012eULL, 
  (void *)0x6c43646eULL, (void *)0x65736fULL, (void *)0x69460133ULL, (void *)0x6946646eULL, (void *)0x46747372ULL, (void *)0x45656c69ULL, 
  (void *)0x4178ULL, (void *)0x69460143ULL, (void *)0x654e646eULL, (void *)0x69467478ULL, (void *)0x41656cULL, (void *)0x7349030aULL, 
  (void *)0x696c6156ULL, (void *)0x646f4364ULL, (void *)0x67615065ULL, (void *)0x2370065ULL, (void *)0x4f746547ULL, (void *)0x50434d45ULL, 
  (void *)0x1720000ULL, (void *)0x43746547ULL, (void *)0x666e4950ULL, (void *)0x1da006fULL, (void *)0x45746547ULL, (void *)0x7269766eULL, 
  (void *)0x656d6e6fULL, (void *)0x7453746eULL, (void *)0x676e6972ULL, (void *)0x5773ULL, (void *)0x72460161ULL, (void *)0x6e456565ULL, 
  (void *)0x6f726976ULL, (void *)0x6e656d6eULL, (void *)0x72745374ULL, (void *)0x73676e69ULL, (void *)0x4560057ULL, (void *)0x45746553ULL, 
  (void *)0x7269766eULL, (void *)0x656d6e6fULL, (void *)0x6156746eULL, (void *)0x62616972ULL, (void *)0x41656cULL, (void *)0x6f430064ULL, 
  (void *)0x7261706dULL, (void *)0x72745365ULL, (void *)0x57676e69ULL, (void *)0x32d0000ULL, (void *)0x614d434cULL, (void *)0x72745370ULL, 
  (void *)0x57676e69ULL, (void *)0x4870000ULL, (void *)0x53746553ULL, (void *)0x61486474ULL, (void *)0x656c646eULL, (void *)0x1f30000ULL, 
  (void *)0x46746547ULL, (void *)0x54656c69ULL, (void *)0x657079ULL, (void *)0x65470269ULL, (void *)0x72745374ULL, (void *)0x54676e69ULL, 
  (void *)0x57657079ULL, (void *)0x24a0000ULL, (void *)0x50746547ULL, (void *)0x65636f72ULL, (void *)0x65487373ULL, (void *)0x7061ULL, 
  (void *)0x654802d4ULL, (void *)0x69537061ULL, (void *)0x657aULL, (void *)0x654802d2ULL, (void *)0x65527061ULL, (void *)0x6f6c6c41ULL, 
  (void *)0x1570063ULL, (void *)0x73756c46ULL, (void *)0x6c694668ULL, (void *)0x66754265ULL, (void *)0x73726566ULL, (void *)0x19a0000ULL, 
  (void *)0x43746547ULL, (void *)0x6f736e6fULL, (void *)0x5043656cULL, (void *)0x1ac0000ULL, (void *)0x43746547ULL, (void *)0x6f736e6fULL, 
  (void *)0x6f4d656cULL, (void *)0x6564ULL, (void *)0x65530467ULL, (void *)0x6c694674ULL, (void *)0x696f5065ULL, (void *)0x7265746eULL, 
  (void *)0x7845ULL, (void *)0x72570524ULL, (void *)0x43657469ULL, (void *)0x6f736e6fULL, (void *)0x57656cULL, (void *)0x654400caULL, 
  (void *)0x65646f63ULL, (void *)0x6e696f50ULL, (void *)0x726574ULL, (void *)0x7243008fULL, (void *)0x65746165ULL, (void *)0x656c6946ULL, 
  (void *)0x3b10057ULL, (void *)0x73696152ULL, (void *)0x63784565ULL, (void *)0x69747065ULL, (void *)0x6e6fULL, (void *)0x795302f1ULL, 
  (void *)0x6d657473ULL, (void *)0x636e7546ULL, (void *)0x6e6f6974ULL, (void *)0x363330ULL, (void *)0x41564441ULL, (void *)0x32334950ULL, 
  (void *)0x6c6c642eULL},
};
unsigned __int8 byte_413000[64] = {90, 89, 88, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 122, 121, 120, 97, 98, 99, 100, 101, 
  102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47};
int dword_413040[3] = {0, 2, 1};
int dword_413050 = 1;
unsigned int dword_413068 = 0xbb40e64e;
unsigned int dword_413070[220] = {0, (int)(void *)&byte_411bd8, 0, 0, 0, 0, 0, 0, 0x5eec90ab, 0x44b2c022, 0x71fddda5, 0x152a226a, 0, 0, (int)(void *)sub_40201d, 0, 0xffffffff, 
  0, 0, 0, 0x19930520, 0, 0, 0, 2, 0xffffffff, 12, 8, 0x8040201, 0, 932, 0x82798260, 33, 0, 57254, 0, 42401, 0, 0xfce09f81, 0, 0xfc807e40, 0, 
  936, 0xa3daa3c1, 32, 0, 0, 0, 0, 0, 65153, 0, 65088, 0, 949, 0xa3daa3c1, 32, 0, 0, 0, 0, 0, 65153, 0, 65089, 0, 950, 0xa2e4a2cf, 0xa2e5001a, 
  0x5ba2e8, 0, 0, 0, 0, 65153, 0, 0xfea17e40, 0, 1361, 0xda5eda51, 0xda5f0020, 0x32da6a, 0, 0, 0, 0, 0xded8d381, 63968, 0xfe817e31, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x10100000, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0, 0x20200000, 
  0x20202020, 0x20202020, 0x20202020, 0x20202020, 0x20202020, 0x20202020, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x63626100, 0x67666564, 0x6b6a6968, 0x6f6e6d6c, 
  0x73727170, 0x77767574, 0x7a7978, 0, 0x43424100, 0x47464544, 0x4b4a4948, 0x4f4e4d4c, 0x53525150, 0x57565554, 0x5a5958}; // its end is not proven
__declspec(align(16)) struct data_413840 data_413840;
#pragma pack(pop)


int __cdecl sub_401000(int a1, int a2, int a3, int a4)
{
  int v1;

  *(int *)(a1 + 48) = a3;
  *(int *)(a1 + 52) = a4;
  v1 = __vcrt_EventRegister();
  if (v1 == 0) {
    sub_40105d();
    return v1;
  }
  if (v1 < 1) {
    return v1;
  }
  return (unsigned int)(unsigned __int16)v1 | 0x80070000U;
}


int __cdecl sub_40105d(void)
{
  int v1;

  v1 = __vcrt_EventSetInformation();
  if (v1 < 1) {
    return v1;
  }
  return (unsigned int)(unsigned __int16)v1 | 0x80070000U;
}


int __cdecl sub_40119b(int a1, unsigned int a2, unsigned int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;

  v1 = (int)a2 | (int)a3;
  if (v1 == 0) {
    // never ran
    return (unsigned int)v1 & 0xffffff00U | (unsigned int)1;
  }
  v2 = *(_DWORD *)(a1 + 12) & a3;
  if ((*(int *)(a1 + 8) & a2 | v2) == 0) {
    return v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = *(_DWORD *)(a1 + 16);
  v4 = (int)v3 & (int)a2;
  if (v4 != v3 || (*(int *)(a1 + 20) & a3) != *(int *)(a1 + 20)) {
    return (unsigned int)v4 & 0xffffff00U | (unsigned int)0;
  }
  return (unsigned int)v4 & 0xffffff00U | (unsigned int)1;
}


int __cdecl sub_401260(int a1, unsigned int a2)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  unsigned int v9;
  int v10;
  int v11;

  v1 = (int)((a2 + 2) / 3) * 4;
  v2 = sub_402cbc(v1 + 1);
  if (v2 == 0) {
    return 0;
  }
  v3 = 0;
  v4 = 0;
  while (a2 > v3) {
    v5 = *(_BYTE *)(a1 + v3);
    v6 = v3 + 1;
    if (a2 <= v6) {
      v7 = 0;
    }
    else {
      v6 = v3 + 2;
      v7 = *(_BYTE *)(a1 + v3 + 1);
    }
    if (a2 <= v6) {
      v3 = v6;
      v8 = 0;
    }
    else {
      v3 = v6 + 1;
      v8 = *(_BYTE *)(a1 + v6);
    }
    v9 = ((unsigned int)v7 << 8) + (((unsigned int)v5 << 16) + (unsigned int)v8);
    v10 = v2 + v4;
    *(_BYTE *)v10 = *(_BYTE *)((v9 >> 18) + (int)&byte_413000);
    *(_BYTE *)(v10 + 1) = *(_BYTE *)((v9 >> 12 & 0x3f) + (int)&byte_413000);
    *(_BYTE *)(v10 + 2) = *(_BYTE *)((v9 >> 6 & 0x3f) + (int)&byte_413000);
    *(_BYTE *)(v10 + 3) = *(_BYTE *)((v9 & 0x3f) + (int)&byte_413000);
    v4 += 4;
  }
  for (v11 = 0; *(int *)(a2 % 3 * 4 + (int)&dword_413040) > v11; v11++) {
    *(_BYTE *)(v2 + (v1 - v11) - 1) = '=';
  }
  *(_BYTE *)(v2 + v1) = 0;
  return v2;
}


int __cdecl sub_401420(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int var_98 [37];

  v1 = GetStdHandle(-11);
  var_98[35] = v1;
  v2 = GetStdHandle(-10);
  var_98[34] = v2;
  var_98[33] = (int)"x2dtJEOmyjacxDemx2eczT5cVS9fVUGvWTuZWjuexjRqy24rV29q";
  WriteFile(var_98[35],"Enter password:\r\n", 18,(int)var_98 + 0x90, 0);
  ReadFile(var_98[34], var_98, 128,(int)var_98 + 0x90, 0);
  v3 = sub_401260(var_98, var_98[36] - 2);
  var_98[32] = v3;
  v4 = strcmp(v3, var_98[33]);
  if (v4 != 0) {
    WriteFile(var_98[35],"Wrong password\r\n", 17,(int)var_98 + 0x90, 0);
    return 0;
  }
  WriteFile(var_98[35],"Correct!\r\n", 11,(int)var_98 + 0x90, 0);
  return 0;
}

// 0x170d not written: it calls a function that is not written: a call to a function that is not read: 7912


int __cdecl sub_401a3e(void)
{

  return 1;
}


int __cdecl sub_401a42(void)
{

  return 0;
}


int __cdecl sub_401a45(void)
{

  return 16384;
}


int __cdecl sub_401a4b(void)
{

  return 0;
}


int __cdecl sub_401a4e(void)
{

  return 0;
}


int __cdecl sub_401a51(void)
{

  return InitializeSListHead(&byte_413840);
}


void __cdecl sub_401a7e(void)
{

  return;
}


void __cdecl sub_401a7f(void)
{

  return;
}


int __cdecl sub_401a80(void)
{

  return (int)&byte_413848;
}


int __cdecl sub_401a86(void)
{

  return (int)&byte_413850;
}


int __cdecl sub_401a8c(void)
{
  int v1;
  int v2;

  v1 = sub_401a80();
  *(__int64 *)v1 |= 4;
  v2 = sub_401a86();
  *(__int64 *)v2 |= 2;
  return v2;
}


int __cdecl sub_401aa9(void)
{

  return dword_413050 == 0;
}


int __cdecl sub_401ab5(void)
{

  return (int)&byte_414230;
}


int __cdecl sub_401abb(void)
{

  return (int)&byte_41422c;
}


int __cdecl sub_401bdc(void)
{

  return 0;
}


int __cdecl sub_401c23(void)
{

  return SetUnhandledExceptionFilter(sub_401c2f);
}


int __cdecl sub_40201e(int a1, int a2, int a3)
{
  int v1;
  int v2;

  v1 = GetModuleFileNameW(a1, a2, a3);
  if (a3 == 0) {
    return v1;
  }
  if (v1 == 0) {
    // never ran
    *(_WORD *)a2 = 0;
  }
  if (v1 != a3) {
    return v1;
  }
  v2 = GetLastError();
  if (v2 != 0) {
    return v2;
  }
  *(_WORD *)(a2 + a3 * 2 - 2) = 0;
  return v2;
}


int __cdecl sub_402058(int a1)
{
  int v1;
  int v2;
  _BYTE var_250 [32];
  _BYTE var_230 [16];
  _BYTE var_220 [16];
  _BYTE var_210 [520];

  v1 = sub_40201e(a1, var_210, 260);
  if (dword_413070[0] < 6) {
    return v1;
  }
  v2 = sub_40119b(&dword_413070, 0, 8192);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    sub_4010a7(var_230,"Main Invoked.");
    sub_4010df(var_220, var_210);
    v2 = sub_4011d7(&dword_413070,&byte_411b61, 0, 0, 4, var_250);
  }
  return v2;
}


int __cdecl sub_4020f4(int a1)
{
  int v1;
  int v2;
  _BYTE var_250 [32];
  _BYTE var_230 [16];
  _BYTE var_220 [16];
  _BYTE var_210 [520];

  v1 = sub_40201e(a1, var_210, 260);
  if (dword_413070[0] < 6) {
    return v1;
  }
  v2 = sub_40119b(&dword_413070, 0, 8192);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    sub_4010a7(var_230,"Main Returned.");
    sub_4010df(var_220, var_210);
    v2 = sub_4011d7(&dword_413070,&byte_411b9d, 0, 0, 4, var_250);
  }
  return v2;
}


int __cdecl sub_402190(void)
{

  return sub_401000(&dword_413070, 0, 0, 0);
}


int __cdecl sub_402835(void)
{
  unsigned int v1;
  int v2;

  v1 = dword_413068;
  v2 = (int)(0 << 32 - (unsigned __int8)(-(unsigned __int8)v1 & 0x1f) | 0 >> (unsigned __int8)(-(unsigned __int8)v1 & 0x1f)) ^ (int)v1;
  __stosd((int)&byte_413b94, v2, 9);
  return v2;
}


int __cdecl sub_402cbc(int a1)
{

  return _malloc_base(a1);
}


int __cdecl sub_402e40(int a1)
{

  dword_413c3c = a1;
  return a1;
}


int __cdecl sub_402eb8(int a1)
{

  return crt_state_management_dual_state_global_initialize_2e6e(&byte_413c40, 0, a1);
}


int __cdecl sub_40357c(void)
{
  int v1;
  int v2;

  v1 = dword_413d5c;
  if (v1 != 0) {
    return v1;
  }
  v2 = common_get_or_create_environment_nolock();
  dword_413d5c = v2;
  return v2;
}


int __cdecl sub_403870(int a1)
{

  dword_413d64 = a1;
  return a1;
}


int __cdecl sub_40395a(void)
{

  return (int)&byte_413d6c;
}


int __cdecl sub_403960(void)
{

  return (int)&byte_413d70;
}


int __cdecl sub_403a5a(void)
{

  return (int)&byte_413d8c;
}


int __cdecl sub_4048e5(int a1)
{

  return crt_state_management_dual_state_global_initialize_4779(&byte_413da8, 0, a1);
}


int __cdecl sub_406ec1(int a1)
{

  return crt_state_management_dual_state_global_initialize_6e90(&byte_4141fc, 0, a1);
}


int __cdecl sub_401088(int a1)
{
  int v1;

  v1 = __vcrt_EventUnregister();
  *(int *)(a1 + 24) = 0;
  *(int *)(a1 + 28) = 0;
  return v1;
}


int __cdecl sub_4010a7(int a1, unsigned int a2)
{
  int v1;
  int v2;
  unsigned int v3;

  if (a2 == 0) {
    // never ran
    v1 = 0;
    a2 = (unsigned int)&byte_40d1d8;
  }
  else {
    // never ran
    v2 = a2;
    while (*(_BYTE *)v2 != 0) {
      v2++;
    }
    v1 = v2 - a2;
  }
  v3 = (unsigned int)v1 + 1;
  *(__int64 *)a1 = a2;
  *(__int64 *)(a1 + 8) = v3;
  return v3;
}


int __cdecl sub_4010df(int a1, int a2)
{
  int v1;
  int v2;
  unsigned int v3;

  if (a2 == 0) {
    // never ran
    v1 = 0;
    a2 = (int)&byte_40d1dc;
  }
  else {
    // never ran
    v2 = a2;
    while (*(_WORD *)v2 != 0) {
      v2 += 2;
    }
    v1 = v2 - a2 >> 1;
  }
  v3 = (unsigned int)v1 * 2 + 2;
  *(__int64 *)a1 = (unsigned int)a2;
  *(__int64 *)(a1 + 8) = v3;
  return v3;
}


int __cdecl sub_4011d7(int a1, unsigned int a2, int a3, int a4, int a5, int a6)
{
  int v1;
  unsigned int v2;
  int var_14 [4];

  var_14[1] = *(int *)a2;
  var_14[2] = *(int *)(a2 + 4);
  v1 = *(int *)(a2 + 8);
  v2 = a2 + 12;
  var_14[0] = a2 - (int)&byte_411b50 | 0xb000000;
  var_14[3] = v1;
  *(__int64 *)a6 = *(_DWORD *)(a1 + 4);
  *(int *)(a6 + 8) = *(_WORD *)*(int *)(a1 + 4);
  *(int *)(a6 + 12) = 2;
  *(__int64 *)(a6 + 16) = v2;
  *(int *)(a6 + 24) = *(_WORD *)v2;
  *(int *)(a6 + 28) = 1;
  return __vcrt_EventWriteTransfer();
}


int __cdecl sub_4021a3(void)
{

  return sub_401088(&dword_413070);
}


int __cdecl sub_40388e(void)
{

  return common_exit();
}

// machine code of challenge1.exe, besides 212 functions of libraries: 42 written of 77
//   not written: sub_170d: it calls a function that is not written: a call to a function that is not read: 7912
//   not written: sub_b73c (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1123 to +0x114f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1154 to +0x116a: it ran, and no function that is listed here reaches it
//   not written: code at +0x1170 to +0x1178: it ran, and no function that is listed here reaches it
//   not written: code at +0x1194 to +0x119b: it ran, and no function that is listed here reaches it
//   not written: code at +0x14dc to +0x153c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1547 to +0x156f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1577 to +0x1591: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ca3 to +0x1cb3: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ccb to +0x1cce: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ee8 to +0x1ee9: it ran, and no function that is listed here reaches it
//   not written: code at +0x393e to +0x3957: it ran, and no function that is listed here reaches it
//   not written: code at +0x3971 to +0x398a: it ran, and no function that is listed here reaches it
//   not written: code at +0x39b4 to +0x39ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x3e66 to +0x3e92: it ran, and no function that is listed here reaches it
//   not written: code at +0x3e95 to +0x3e98: it ran, and no function that is listed here reaches it
//   not written: code at +0x3ea0 to +0x3ea3: it ran, and no function that is listed here reaches it
//   not written: code at +0x3ea6 to +0x3ee3: it ran, and no function that is listed here reaches it
//   not written: code at +0x4733 to +0x4747: it ran, and no function that is listed here reaches it
//   not written: code at +0x474a to +0x4753: it ran, and no function that is listed here reaches it
//   not written: code at +0x475c to +0x475f: it ran, and no function that is listed here reaches it
//   not written: code at +0x5b73 to +0x5ba7: it ran, and no function that is listed here reaches it
//   not written: code at +0x5bb1 to +0x5bb4: it ran, and no function that is listed here reaches it
//   not written: code at +0x6059 to +0x607f: it ran, and no function that is listed here reaches it
//   not written: code at +0x6530 to +0x657a: it ran, and no function that is listed here reaches it
//   not written: code at +0x6da5 to +0x6db6: it ran, and no function that is listed here reaches it
//   not written: code at +0x7a46 to +0x7a5a: it ran, and no function that is listed here reaches it
//   not written: code at +0x7a60 to +0x7a85: it ran, and no function that is listed here reaches it
//   not written: code at +0x7ab0 to +0x7af6: it ran, and no function that is listed here reaches it
//   not written: code at +0x7afd to +0x7b5a: it ran, and no function that is listed here reaches it
//   not written: code at +0x8284 to +0x8293: it ran, and no function that is listed here reaches it
//   not written: code at +0x9e26 to +0x9e35: it ran, and no function that is listed here reaches it
//   not written: code at +0xaba3 to +0xabb2: it ran, and no function that is listed here reaches it
//   not written: code at +0xabb9 to +0xabba: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 6
//   not written: 6 modules of Windows: they are not the program: not read
