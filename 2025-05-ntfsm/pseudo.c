#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef malloc
#define malloc malloc_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_38 struct_38;
typedef struct struct_39 struct_39;
typedef struct struct_42 struct_42;
typedef struct struct_44 struct_44;
typedef struct struct_46 struct_46;
typedef struct struct_47 struct_47;

#pragma pack(push, 1)
struct struct_38 { // 16 bytes
  unsigned __int8 f_0;
  unsigned __int8 unknown_1[7];
  void *f_8;
};

struct struct_39 { // 40 bytes
  unsigned __int8 unknown_0[8];
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  __int64 f_18;
  __int64 f_20;
};

struct struct_42 { // 40 bytes
  unsigned __int8 unknown_0[24];
  __int64 f_18;
  __int64 f_20;
};

struct struct_44 { // 40 bytes
  unsigned __int8 unknown_0[24];
  __int64 f_18;
  __int64 f_20;
};

struct struct_46 { // 40 bytes
  __int64 f_0;
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  __int64 f_18;
  __int64 f_20;
};

struct struct_47 { // 32 bytes
  unsigned __int8 unknown_0[24];
  __int64 f_18;
};

#pragma pack(pop)

void *memset(void *, int, size_t);

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t CloseHandle();
uint64_t CreateFileA();
uint64_t CreateProcessA();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetModuleFileNameA();
uint64_t GetProcessHeap();
uint64_t InitializeSListHead();
uint64_t ReadFile();
uint64_t WaitForSingleObject();
uint64_t WriteFile();

// of the libraries linked into the program: known by their code, not written here
uint64_t _RTC_Initialize_or__RTC_Terminate_ff81d0(), __scrt_common_main_seh(), __security_check_cookie_28b0(), common_get_initial_environment_1075760();
uint64_t common_initialize_environment_nolock_1075900(), here_environment_strings_traits_close(), std__Char_traits_copy_3fe9(), std__Compressed_pair__Compressed_pair_feed80_3cb0();
uint64_t std__Construct_in_place_fef7c0_3f30(), std__Container_base12__Container_base12(), std__Container_proxy_ptr12__Container_proxy_ptr12_2432();
uint64_t std__Container_proxy_ptr12_destroy__Container_proxy_ptr12_3bac(), std__Default_allocator_traits_select_on_container_copy_construction(), std__Narrow_char_traits_assign_27c0();
uint64_t std__Narrow_char_traits_length_20e5(), std__String_val__Bxty__Bxty_258b(), std__String_val__Bxty__Switch_to_buf_10f0(), std__String_val__Large_mode_engaged_3f67();
uint64_t std__Unfancy_ff06b0(), std__Xlen_string_29be(), std_allocator_allocator(), std_basic_string__Allocate_for_capacity_19d8(), std_basic_string__Calculate_growth_ff2be0_4368();
uint64_t std_basic_string__Calculate_growth_ff2c40_1d2a(), std_basic_string__Deallocate_for_capacity_28d3(), std_basic_string__Getal_ff2f80_1efb();
uint64_t std_basic_string__Getal_ff2fb0_475f(), std_basic_string_append__2__operator_call_3aa3(), std_basic_string_basic_string_ff1640_166d();
uint64_t std_basic_string_basic_string_ff1700_2725(), std_basic_string_data_14b5(), std_basic_string_destroy_basic_string_1947(), std_basic_string_max_size_235b();
uint64_t std_basic_string_operator_set_1dd9();

// called, and not written here: they stop the program
uint64_t sub_140001857() { for (;;) __debugbreak(); }
uint64_t sub_14000c0b0() { for (;;) __debugbreak(); }
uint64_t atexit() { for (;;) __debugbreak(); }
uint64_t crt_hmodule_traits_close() { for (;;) __debugbreak(); }
uint64_t std__Container_base12__Orphan_all_unlocked_v3() { for (;;) __debugbreak(); }
uint64_t std__Deallocate() { for (;;) __debugbreak(); }
uint64_t std__Init_locks__Init_locks_dtor_ff5170() { for (;;) __debugbreak(); }
uint64_t std__Lockit__Lockit_ff5080() { for (;;) __debugbreak(); }
uint64_t std__Lockit_destroy__Lockit() { for (;;) __debugbreak(); }
uint64_t std_basic_string_append_ff4240() { for (;;) __debugbreak(); }
uint64_t std_basic_string_basic_string_ff1580() { for (;;) __debugbreak(); }

void sub_1400010dc();
__int64 sub_14000110e();
__int64 sub_14000114f();
void sub_140001190();
__int64 sub_1400011ea();
__int64 sub_14000137a();
__int64 sub_1400013b1();
void sub_14000142e();
__int64 sub_1400014a1();
__int64 sub_14000153c();
__int64 sub_1400015af();
__int64 sub_1400016bd();
void sub_14000196a();
void sub_140001a4b();
void sub_140001b4a();
void sub_140001bc2();
void sub_140001c8f();
void sub_140001f0a();
void sub_14000218a();
__int64 sub_1400021f3();
void sub_14000223e();
__int64 sub_14000225c();
__int64 sub_1400027f2();
__int64 sub_140002892();
void sub_14000289c();
void sub_1400028c4();
void sub_140002950();
void sub_14000297d();
void sub_140002afe();
__int64 sub_140002b3a();
__int64 sub_140002b71();
void sub_140002ba8();
void sub_140002c48();
__int64 sub_140002cc5();
void sub_140002d79();
__int64 sub_140002e82();
__int64 sub_140003206();
__int64 sub_140003274();
__int64 sub_140003427();
__int64 sub_140003459();
void sub_1400035a3();
__int64 sub_1400035c1();
__int64 sub_14000367f();
void sub_1400036a7();
__int64 sub_1400036ca();
__int64 sub_1400037ba();
__int64 sub_140003936();
void sub_140003a53();
void sub_140003a58();
__int64 sub_140003afd();
void sub_140003be8();
double sub_140003e0e();
void sub_140003f49();
void sub_14000436d();
__int64 sub_1400043a9();
__int64 sub_1400043ea(_QWORD a1, _QWORD a2, unsigned __int8 a3, _QWORD a4, _QWORD a5);
__int64 sub_1400044cb();
__int64 sub_1400045c0();
__int64 sub_140004601();
void sub_14000acb0();
void sub_14000ade0();
double sub_14000af00();
void sub_14000b050();
void sub_14000bf60();
__int64 sub_140feedc0();
__int64 sub_140feee30();
struct_39 * sub_140ff0050(struct_39 *a1, unsigned __int64 a2, unsigned __int8 a3, unsigned __int8 *a4, _QWORD a5);
__int64 sub_140ff0fe0();
void sub_140ff1190();
void sub_140ff13a0();
void sub_140ff1770();
void sub_140ff3190();
void sub_140ff31d0();
void sub_140ff3bc0();
void sub_140ff46c0();
__int64 sub_140ff65d0();
__int64 sub_140ff66c0();
void sub_140ff66e0();
__int64 sub_140ff6710();
__int64 sub_140ff6940();
void sub_140ff6960();
void sub_140ff69d0();
void sub_140ff69f0();
void sub_140ff6a20();
__int64 sub_140ff6a40();
void sub_140ff7bb0();
__int64 sub_140ff7f70();
void sub_140ffb760();
void sub_14101a560();
__int64 sub_141077110();
void sub_141077150();
__int64 sub_141077cb0();
__int64 sub_141092500();
void sub_141099420();
__int64 sub_141099520();
void sub_1410d05e0();
__int64 sub_140fefaf0();
void sub_140ff0040();
__int64 sub_140ff0b40();
__int64 sub_140ff0b70();
__int64 sub_140ff0b80();
__int64 sub_140ff1560();
void sub_140ff2150();
__int64 sub_140ff2f40();
__int64 sub_140ff2f50();
__int64 sub_140ff3600();
__int64 sub_140ff4a10();
__int64 sub_140ff4d80();
__int64 sub_140ff4e50();
__int64 sub_140ff7b60();
__int64 sub_140ff7b70();
__int64 sub_140ff7b80();
__int64 sub_140ff7b90();
__int64 sub_140ff7ba0();
__int64 sub_140ff7bf0();
__int64 sub_140ff7c20();
__int64 sub_140ff7cc0();
__int64 sub_140ff7cd0();
__int64 sub_140ff7f90();
__int64 sub_140ff8090();
__int64 sub_141019520();
__int64 sub_14101a740();
__int64 sub_141073670();
__int64 sub_1410756f0();
__int64 sub_141077d00();
__int64 sub_14107d240();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_141229588[8] = {58}; // its end is not proven
struct data_1412f9120 { // next to each other, as in the program
  unsigned __int8 byte_1412f9120[236];
  unsigned __int8 byte_1412f920c[4]; // its end is not proven
};
#define byte_1412f9120 data_1412f9120.byte_1412f9120
#define byte_1412f920c data_1412f9120.byte_1412f920c
__declspec(align(16)) struct data_1412f9120 data_1412f9120 = {
  {67, 0, 58, 0, 92, 0, 80, 0, 114, 0, 111, 0, 103, 0, 114, 0, 97, 0, 109, 0, 32, 0, 70, 0, 105, 0, 108, 0, 101, 0, 115, 0, 92, 0, 77, 0, 105, 
  0, 99, 0, 114, 0, 111, 0, 115, 0, 111, 0, 102, 0, 116, 0, 32, 0, 86, 0, 105, 0, 115, 0, 117, 0, 97, 0, 108, 0, 32, 0, 83, 0, 116, 0, 117, 0, 
  100, 0, 105, 0, 111, 0, 92, 0, 50, 0, 48, 0, 50, 0, 50, 0, 92, 0, 67, 0, 111, 0, 109, 0, 109, 0, 117, 0, 110, 0, 105, 0, 116, 0, 121, 0, 92, 
  0, 86, 0, 67, 0, 92, 0, 84, 0, 111, 0, 111, 0, 108, 0, 115, 0, 92, 0, 77, 0, 83, 0, 86, 0, 67, 0, 92, 0, 49, 0, 52, 0, 46, 0, 52, 0, 51, 0, 
  46, 0, 51, 0, 52, 0, 56, 0, 48, 0, 56, 0, 92, 0, 105, 0, 110, 0, 99, 0, 108, 0, 117, 0, 100, 0, 101, 0, 92, 0, 120, 0, 109, 0, 101, 0, 109, 
  0, 111, 0, 114, 0, 121},
};
unsigned __int8 byte_1412f96f0[160] = {34, 0, 110, 0, 117, 0, 108, 0, 108, 0, 32, 0, 112, 0, 111, 0, 105, 0, 110, 0, 116, 0, 101, 0, 114, 0, 32, 0, 99, 0, 97, 0, 110, 0, 110, 0, 
  111, 0, 116, 0, 32, 0, 112, 0, 111, 0, 105, 0, 110, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 97, 0, 32, 0, 98, 0, 108, 0, 111, 0, 99, 0, 107, 
  0, 32, 0, 111, 0, 102, 0, 32, 0, 110, 0, 111, 0, 110, 0, 45, 0, 122, 0, 101, 0, 114, 0, 111, 0, 32, 0, 115, 0, 105, 0, 122, 0, 101, 0, 34, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 118, 101, 99, 116, 111, 114, 32, 116, 111, 111, 32, 108, 111, 
  110, 103}; // its end is not proven
__int64 qword_14132c040 = 0x2b992ddfa232LL;
struct data_14132d480 { // next to each other, as in the program
  unsigned __int8 byte_14132d480[16]; // its end is not proven
  unsigned __int8 byte_14132d490[16]; // its end is not proven
};
#define byte_14132d480 data_14132d480.byte_14132d480
#define byte_14132d490 data_14132d480.byte_14132d490
__declspec(align(16)) struct data_14132d480 data_14132d480;
struct data_14132dd20 { // next to each other, as in the program
  unsigned __int8 byte_14132dd20[24];
  unsigned __int8 byte_14132dd38[40]; // its end is not proven
};
#define byte_14132dd20 data_14132dd20.byte_14132dd20
#define byte_14132dd38 data_14132dd20.byte_14132dd38
__declspec(align(16)) struct data_14132dd20 data_14132dd20;
unsigned int dword_14132e27c;
unsigned __int64 qword_14132edf0;
unsigned __int8 byte_14132ee10[16]; // its end is not proven
__int64 qword_14132ee30;
__int64 qword_14132ee40;
unsigned __int8 byte_14132ee54[92]; // its end is not proven
__int64 qword_14132f620;
struct data_14132f6d0 { // next to each other, as in the program
  unsigned __int8 byte_14132f6d0[24];
  unsigned __int8 byte_14132f6e8[17]; // its end is not proven
};
#define byte_14132f6d0 data_14132f6d0.byte_14132f6d0
#define byte_14132f6e8 data_14132f6d0.byte_14132f6e8
__declspec(align(16)) struct data_14132f6d0 data_14132f6d0;
#pragma pack(pop)

// function at 0x10dc, read from the machine it runs on

void sub_1400010dc(void)
{

  sub_140ff69f0();
  return;
}

// function at 0x110e, read from the machine it runs on

__int64 sub_14000110e(_QWORD a1)
{

  return sub_140fefaf0(a1);
}

// function at 0x114f, read from the machine it runs on

__int64 sub_14000114f(void)
{

  return sub_140ff8090();
}

// function at 0x1190, read from the machine it runs on

void sub_140001190(void)
{

  sub_140ff0040();
  return;
}

// function at 0x11ea, read from the machine it runs on

__int64 sub_1400011ea(void)
{

  return sub_140ff4e50();
}

// function at 0x137a, read from the machine it runs on

__int64 sub_14000137a(void)
{

  return sub_140ff7c20();
}

// function at 0x13b1, read from the machine it runs on

__int64 sub_1400013b1(_QWORD a1)
{

  return sub_140ff0b80(a1);
}

// function at 0x142e, read from the machine it runs on

void sub_14000142e(void)
{

  sub_141077150();
  return;
}

// function at 0x14a1, read from the machine it runs on

__int64 sub_1400014a1(_QWORD a1, _QWORD a2)
{

  return sub_140ff0fe0(a1, a2);
}

// function at 0x153c, read from the machine it runs on

__int64 sub_14000153c(void)
{

  return sub_140ff7ba0();
}

// function at 0x15af, read from the machine it runs on

__int64 sub_1400015af(void)
{

  return sub_140ff7b90();
}

// function at 0x16bd, read from the machine it runs on

__int64 sub_1400016bd(void)
{

  return sub_141077110();
}

// function at 0x196a, read from the machine it runs on

void sub_14000196a(void)
{

  sub_140ff7bb0();
  return;
}

// function at 0x1a4b, read from the machine it runs on

void sub_140001a4b(void)
{

  sub_140ff69d0();
  return;
}

// function at 0x1b4a, read from the machine it runs on

void sub_140001b4a(_QWORD a1, _QWORD a2)
{

  sub_140ff1190(a1, a2);
  return;
}

// function at 0x1bc2, read from the machine it runs on

void sub_140001bc2(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140ff1560(a1);
  return;
}

// function at 0x1c8f, read from the machine it runs on

void sub_140001c8f(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_1410756f0(a1);
  return;
}

// function at 0x1f0a, read from the machine it runs on

void sub_140001f0a(void)
{

  return;
}

// function at 0x218a, read from the machine it runs on

void sub_14000218a(_QWORD a1)
{

  sub_14000b050(a1);
  return;
}

// function at 0x21f3, read from the machine it runs on

__int64 sub_1400021f3(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_140feedc0(a1, a2, a3);
}

// function at 0x223e, read from the machine it runs on

void sub_14000223e(void)
{

  sub_140ff6960();
  return;
}

// function at 0x225c, read from the machine it runs on

__int64 sub_14000225c(void)
{

  return sub_14101a740();
}

// function at 0x27f2, read from the machine it runs on

__int64 sub_1400027f2(void)
{

  return sub_140ff7b70();
}

// function at 0x2892, read from the machine it runs on

__int64 sub_140002892(void)
{

  return sub_140ff7bf0();
}

// function at 0x289c, read from the machine it runs on

void sub_14000289c(_QWORD a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140ff3600(a1);
  return;
}

// function at 0x28c4, read from the machine it runs on

void sub_1400028c4(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4, _QWORD a5, _QWORD a6, _QWORD a7)
{

  sub_140ff1770(a1, a2, a3, a4, a5, a6, a7);
  return;
}

// function at 0x2950, read from the machine it runs on

void sub_140002950(_QWORD a1)
{

  sub_140ff3bc0(a1);
  return;
}

// function at 0x297d, read from the machine it runs on

void sub_14000297d(_QWORD a1, _QWORD a2, int a3)
{

  sub_14000ade0(a1, a2, a3);
  return;
}

// function at 0x2afe, read from the machine it runs on

void sub_140002afe(int a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_141073670(a1);
  return;
}

// function at 0x2b3a, read from the machine it runs on

__int64 sub_140002b3a(void)
{

  return sub_140ff7b80();
}

// function at 0x2b71, read from the machine it runs on

__int64 sub_140002b71(void)
{

  return sub_140ff7b60();
}

// function at 0x2ba8, read from the machine it runs on

void sub_140002ba8(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140ff7f90();
  return;
}

// function at 0x2c48, read from the machine it runs on

void sub_140002c48(_QWORD a1)
{

  sub_140ff31d0(a1);
  return;
}

// function at 0x2cc5, read from the machine it runs on

__int64 sub_140002cc5(_QWORD a1)
{

  return sub_140ff0b70(a1);
}

// function at 0x2d79, read from the machine it runs on

void sub_140002d79(void)
{

  sub_140ff2150();
  return;
}

// function at 0x2e82, read from the machine it runs on

__int64 sub_140002e82(void)
{

  return sub_140ff6940();
}

// function at 0x3206, read from the machine it runs on

__int64 sub_140003206(_QWORD a1, _QWORD a2, _QWORD a3)
{

  // how many arguments the function at 0x14000c0b0 takes could not be read: it is given what the registers hold
  return sub_14000c0b0(a1, a2, a3);
}

// function at 0x3274, read from the machine it runs on

__int64 sub_140003274(void)
{

  return sub_140ff6a40();
}

// function at 0x3427, read from the machine it runs on

__int64 sub_140003427(void)
{

  return sub_140ff7cc0();
}

// function at 0x3459, read from the machine it runs on

__int64 sub_140003459(_QWORD a1)
{

  return sub_140ff4d80(a1);
}

// function at 0x35a3, read from the machine it runs on

void sub_1400035a3(_QWORD a1, _QWORD a2, _QWORD a3)
{

  sub_140ff46c0(a1, a2, a3);
  return;
}

// function at 0x35c1, read from the machine it runs on

__int64 sub_1400035c1(void)
{

  return sub_14107d240();
}

// function at 0x367f, read from the machine it runs on

__int64 sub_14000367f(void)
{

  return sub_140ff7cd0();
}

// function at 0x36a7, read from the machine it runs on

void sub_1400036a7(_QWORD a1, _QWORD a2)
{

  sub_14000acb0(a1, a2);
  return;
}

// function at 0x36ca, read from the machine it runs on

__int64 sub_1400036ca(_QWORD a1)
{

  return sub_140ff2f40(a1);
}

// function at 0x37ba, read from the machine it runs on

__int64 sub_1400037ba(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return sub_140feee30(a1, a2, a3);
}

// function at 0x3936, read from the machine it runs on

__int64 sub_140003936(void)
{

  return sub_141077d00();
}

// function at 0x3a53, read from the machine it runs on

void sub_140003a53(_QWORD a1)
{

  sub_14101a560(a1);
  return;
}

// function at 0x3a58, read from the machine it runs on

void sub_140003a58(_QWORD a1)
{

  sub_140ff13a0(a1);
  return;
}

// function at 0x3afd, read from the machine it runs on

__int64 sub_140003afd(_QWORD a1)
{

  return sub_140ff0b40(a1);
}

// function at 0x3be8, read from the machine it runs on

void sub_140003be8(void)
{

  sub_140ff6a20();
  return;
}

// function at 0x3e0e, read from the machine it runs on

double sub_140003e0e(_QWORD a1, _QWORD a2, int a3)
{

  return sub_14000af00(a1, a2, a3);
}

// function at 0x3f49, read from the machine it runs on

void sub_140003f49(_QWORD a1)
{

  sub_140ff3190(a1);
  return;
}

// function at 0x436d, read from the machine it runs on

void sub_14000436d(void)
{

  return;
}

// function at 0x43a9, read from the machine it runs on

__int64 sub_1400043a9(void)
{

  return sub_140ff7f70();
}

// function at 0x43ea, read from the machine it runs on

__int64 sub_1400043ea(_QWORD a1, _QWORD a2, unsigned __int8 a3, _QWORD a4, _QWORD a5)
{

  return sub_140ff0050(a1, a2, a3, a4, a5);
}

// function at 0x44cb, read from the machine it runs on

__int64 sub_1400044cb(void)
{

  return sub_141019520();
}

// function at 0x45c0, read from the machine it runs on

__int64 sub_1400045c0(void)
{

  return sub_140ff4a10();
}

// function at 0x4601, read from the machine it runs on

__int64 sub_140004601(_QWORD a1)
{

  return sub_140ff2f50(a1);
}

// function at 0xacb0, read from the machine it runs on

void sub_14000acb0(_QWORD a1, __int64 *a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    unsigned __int8 unknown_24[4];
    __int64 f_28;
    __int64 f_30;
    __int64 f_38;
    __int64 f_40;
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    unsigned __int8 unknown_60[688];
    __int64 f_310;
    unsigned __int8 unknown_318[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  frame.f_310 = qword_14132c040 ^ (__int64)&frame;
  frame.f_20 = 0;
  GetModuleFileNameA(0,(__int64)&frame + 0xb0, 260);
  v1 = std_basic_string_basic_string_ff1700_2725(a1,(__int64)&frame + 0xb0);
  frame.f_58 = v1;
  frame.f_20 |= 1;
  frame.f_38 = (__int64)a2;
  v2 = (__int64)sub_1400037ba((__int64 *)((__int64)&frame + 0x88), a1,&byte_141229588);
  frame.f_28 = v2;
  frame.f_30 = v2;
  frame.f_40 = v2;
  v3 = sub_1400021f3((__int64 *)((__int64)&frame + 0x60), v2, frame.f_38);
  frame.f_48 = v3;
  frame.f_50 = v3;
  std_basic_string_operator_set_1dd9(a1, v3);
  std_basic_string_destroy_basic_string_1947((__int64 *)((__int64)&frame + 0x60));
  std_basic_string_destroy_basic_string_1947((__int64 *)((__int64)&frame + 0x88));
  std_basic_string_destroy_basic_string_1947(a2);
  __security_check_cookie_28b0();
  return;
}

// function at 0xade0, read from the machine it runs on

void sub_14000ade0(__int64 *a1, _QWORD a2, unsigned int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int8 f_40;
    unsigned __int8 unknown_41[7];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[80];
    __int64 f_b8;
    unsigned __int8 unknown_c0[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  frame.f_b8 = qword_14132c040 ^ (__int64)&frame;
  frame.f_50 = (__int64)&frame + 0x68;
  v1 = std_basic_string_basic_string_ff1640_166d((__int64)&frame + 0x68, a1);
  frame.f_58 = v1;
  frame.f_60 = v1;
  sub_1400036a7((__int64 *)((__int64)&frame + 0x90), v1);
  v2 = std_basic_string_data_14b5((__int64 *)((__int64)&frame + 0x90));
  frame.f_30 = 0;
  frame.f_28 = 128;
  *(int *)((__int64)&frame + 0x20) = 2;
  v3 = CreateFileA(v2, 0x40000000, 0, 0, frame.f_20,*(__int64 *)((__int64)&frame + 0x28), 0LL);
  frame.f_48 = v3;
  frame.f_20 = 0;
  WriteFile(v3, a2,(unsigned __int64)a3, 0, 0LL);
  CloseHandle(frame.f_48);
  frame.f_40 = 1;
  std_basic_string_destroy_basic_string_1947((__int64 *)((__int64)&frame + 0x90));
  std_basic_string_destroy_basic_string_1947(a1);
  __security_check_cookie_28b0();
  return;
}

// function at 0xaf00, read from the machine it runs on

double sub_14000af00(__int64 *a1, _QWORD a2, unsigned int a3)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int8 f_40;
    unsigned __int8 f_41;
    unsigned __int8 unknown_42[6];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[80];
    __int64 f_b8;
    unsigned __int8 unknown_c0[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_b8 = qword_14132c040 ^ (__int64)&frame;
  frame.f_50 = (__int64)&frame + 0x68;
  v1 = std_basic_string_basic_string_ff1640_166d((__int64)&frame + 0x68, a1);
  frame.f_58 = v1;
  frame.f_60 = v1;
  sub_1400036a7((__int64 *)((__int64)&frame + 0x90), v1);
  v2 = std_basic_string_data_14b5((__int64 *)((__int64)&frame + 0x90));
  frame.f_30 = 0;
  frame.f_28 = 128;
  *(int *)((__int64)&frame + 0x20) = 3;
  v3 = CreateFileA(v2, 0x80000000LL, 0, 0, frame.f_20,*(__int64 *)((__int64)&frame + 0x28), 0LL);
  frame.f_48 = v3;
  if (v3 == -1) {
    // never ran
    frame.f_40 = 0;
  }
  else {
    frame.f_20 = 0;
    ReadFile(v3, a2,(unsigned __int64)a3, 0, 0LL);
    CloseHandle(frame.f_48);
    frame.f_41 = 1;
  }
  std_basic_string_destroy_basic_string_1947((__int64 *)((__int64)&frame + 0x90));
  std_basic_string_destroy_basic_string_1947(a1);
  __security_check_cookie_28b0();
  return 0.0;
}

// function at 0xb050, read from the machine it runs on

void sub_14000b050(_QWORD a1)
{
  typedef struct {
    __int64 f_0;
    unsigned __int8 unknown_8[24];
    int f_20;
    unsigned __int8 unknown_24[116];
  } LocalFrame;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memset((__int64)&frame + 0x20, 0, 104);
  frame.f_20 = 104;
  memset(&frame, 0, 24);
  CreateProcessA(0, a1, 0, 0, 1LL, 0LL, 0LL, 0LL,(int *)&frame.f_20,&frame);
  WaitForSingleObject(frame.f_0, 0xffffffffLL);
  return;
}

// function at 0xbf60, read from the machine it runs on

void sub_14000bf60(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 var_148 [41];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  var_148[39] = qword_14132c040 ^ (__int64)var_148;
  var_148[9] = -1;
  std_basic_string_basic_string_ff1700_2725(var_148 + 29,"state");
  std_basic_string_basic_string_ff1700_2725(var_148 + 34,"position");
  var_148[4] = (__int64)var_148 + 0x70;
  v1 = std_basic_string_basic_string_ff1640_166d((__int64)var_148 + 0x70, var_148 + 29);
  var_148[5] = v1;
  var_148[6] = v1;
  v2 = sub_1400014a1(v1,&byte_14132d480);
  if ((unsigned __int8)v2 != 0) {
    // never ran
    var_148[7] = (__int64)var_148 + 0x98;
    v3 = std_basic_string_basic_string_ff1640_166d((__int64)var_148 + 0x98, var_148 + 34);
    var_148[8] = v3;
    var_148[10] = v3;
    v4 = sub_1400014a1(v3, var_148 + 9);
    if ((unsigned __int8)v4 != 0) {
      std_basic_string_destroy_basic_string_1947(var_148 + 34);
      std_basic_string_destroy_basic_string_1947(var_148 + 29);
      __security_check_cookie_28b0();
      return;
    }
  }
  var_148[11] = (__int64)var_148 + 0xc0;
  v5 = std_basic_string_basic_string_ff1640_166d((__int64)var_148 + 0xc0, var_148 + 29);
  var_148[12] = v5;
  var_148[13] = v5;
  sub_140001b4a(v5,-1LL);
  std_basic_string_destroy_basic_string_1947(var_148 + 34);
  std_basic_string_destroy_basic_string_1947(var_148 + 29);
  __security_check_cookie_28b0();
  return;
}

// function at 0xc0b0, read from the machine it runs on
// a way not written: the stack is not known where it calls, at 0xc0e8
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0xfeedc0, read from the machine it runs on

__int64 sub_140feedc0(_QWORD a1, _QWORD a2, __int64 *a3)
{
  __int64 v1;

  // when an exception passes through it, what it destroys is not written
  v1 = std_basic_string_append_ff4240(a2, a3);
  std_basic_string_basic_string_ff1580(a1, v1);
  return a1;
}

// function at 0xfeee30, read from the machine it runs on

__int64 sub_140feee30(_QWORD a1, __int64 *a2, _QWORD a3)
{
  unsigned __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  __int64 v5;

  // when an exception passes through it, what it destroys is not written
  v1 = sub_140003459(a2);
  v2 = std__Narrow_char_traits_length_20e5(a3);
  v3 = sub_14000110e(v2);
  v4 = std_basic_string_max_size_235b(a2);
  if (v4 - v1 < v3) {
    // never ran
    std__Xlen_string_29be();
  }
  v5 = std_basic_string_data_14b5(a2);
  sub_1400028c4(a1, 0, a2, v5, v1, a3, v3);
  return a1;
}

// function at 0xff0050, read from the machine it runs on

struct_39 * sub_140ff0050(struct_39 *a1, unsigned __int64 a2, unsigned __int8 a3, unsigned __int8 *a4, _QWORD a5)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int8 *v7;
  unsigned __int8 *v8;
  __int64 v9;
  unsigned __int8 *v10;
  void *var_48 [9];
  struct_38 auStack_res18;

  auStack_res18.f_8 = (void *)a4;
  auStack_res18.f_0 = a3;
  v1 = (unsigned __int64)a1->f_18;
  v2 = std_basic_string_max_size_235b(a1);
  if (v2 - v1 < a2) {
    // never ran
    std__Xlen_string_29be();
  }
  v3 = (__int64)v1 + (__int64)a2;
  var_48[1] = (void *)v3;
  var_48[3] = (void *)a1->f_20;
  v4 = std_basic_string__Calculate_growth_ff2be0_4368(a1, v3);
  var_48[2] = (void *)v4;
  v5 = std_basic_string__Getal_ff2f80_1efb(a1);
  var_48[5] = (void *)v5;
  v6 = std_basic_string__Allocate_for_capacity_19d8(v5,(__int64 *)(var_48 + 2));
  var_48[0] = (void *)v6;
  sub_140003f49(a1);
  a1->f_18 = v3;
  a1->f_20 = (__int64)var_48[2];
  v7 = std__Unfancy_ff06b0(v6);
  var_48[6] = (void *)v7;
  if ((unsigned __int64)var_48[3] < 16) {
    // never ran
    v8 = (_BYTE *)&a1->f_8;
    std_basic_string_append__2__operator_call_3aa3(&auStack_res18, v7, v8, v1, a4, a5);
    std__Construct_in_place_fef7c0_3f30(v8, var_48);
    return a1;
  }
  v9 = a1->f_8;
  var_48[4] = (void *)v9;
  v10 = std__Unfancy_ff06b0(v9);
  std_basic_string_append__2__operator_call_3aa3(&auStack_res18,(_BYTE *)var_48[6], v10, v1, a4, a5);
  std_basic_string__Deallocate_for_capacity_28d3(var_48[5], var_48[4], var_48[3]);
  a1->f_8 = v6;
  return a1;
}

// function at 0xff0fe0, read from the machine it runs on

__int64 sub_140ff0fe0(__int64 *a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int8 f_40;
    unsigned __int8 f_41;
    unsigned __int8 unknown_42[6];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[80];
    __int64 f_b8;
    unsigned __int8 unknown_c0[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;

  // when an exception passes through it, what it destroys is not written
  frame.f_b8 = qword_14132c040 ^ (__int64)&frame;
  frame.f_50 = (__int64)&frame + 0x68;
  v1 = std_basic_string_basic_string_ff1640_166d((__int64)&frame + 0x68, a1);
  frame.f_58 = v1;
  frame.f_60 = v1;
  sub_1400036a7((__int64 *)((__int64)&frame + 0x90), v1);
  v2 = std_basic_string_data_14b5((__int64 *)((__int64)&frame + 0x90));
  frame.f_30 = 0;
  frame.f_28 = 128;
  *(int *)((__int64)&frame + 0x20) = 3;
  v3 = CreateFileA(v2, 0x80000000LL, 0, 0, frame.f_20,*(__int64 *)((__int64)&frame + 0x28), 0LL);
  frame.f_48 = v3;
  if (v3 == -1) {
    frame.f_40 = 0;
  }
  else {
    frame.f_20 = 0;
    ReadFile(v3, a2, 8, 0, 0LL);
    CloseHandle(frame.f_48);
    frame.f_41 = 1;
  }
  std_basic_string_destroy_basic_string_1947((__int64 *)((__int64)&frame + 0x90));
  std_basic_string_destroy_basic_string_1947(a1);
  return __security_check_cookie_28b0();
}

// function at 0xff1190, read from the machine it runs on

void sub_140ff1190(__int64 *a1, _QWORD a2)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    __int64 f_20;
    int f_28;
    unsigned __int8 unknown_2c[4];
    __int64 f_30;
    unsigned __int8 unknown_38[8];
    unsigned __int8 f_40;
    unsigned __int8 unknown_41[7];
    __int64 f_48;
    __int64 f_50;
    __int64 f_58;
    __int64 f_60;
    unsigned __int8 unknown_68[80];
    __int64 f_b8;
    unsigned __int8 unknown_c0[8];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  LocalFrame frame;
  __int64 auStack_res10 [3];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  auStack_res10[0] = a2;
  frame.f_b8 = qword_14132c040 ^ (__int64)&frame;
  frame.f_50 = (__int64)&frame + 0x68;
  v1 = std_basic_string_basic_string_ff1640_166d((__int64)&frame + 0x68, a1);
  frame.f_58 = v1;
  frame.f_60 = v1;
  sub_1400036a7((__int64 *)((__int64)&frame + 0x90), v1);
  v2 = std_basic_string_data_14b5((__int64 *)((__int64)&frame + 0x90));
  frame.f_30 = 0;
  frame.f_28 = 128;
  *(int *)((__int64)&frame + 0x20) = 2;
  v3 = CreateFileA(v2, 0x40000000, 0, 0, frame.f_20,*(__int64 *)((__int64)&frame + 0x28), 0LL);
  frame.f_48 = v3;
  frame.f_20 = 0;
  WriteFile(v3, auStack_res10, 8, 0, 0LL);
  CloseHandle(frame.f_48);
  frame.f_40 = 1;
  std_basic_string_destroy_basic_string_1947((__int64 *)((__int64)&frame + 0x90));
  std_basic_string_destroy_basic_string_1947(a1);
  __security_check_cookie_28b0();
  return;
}

// function at 0xff13a0, read from the machine it runs on

void sub_140ff13a0(struct_42 *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  std__Container_base12__Container_base12(a1);
  std__String_val__Bxty__Bxty_258b((__int64 *)((__int64)a1 + 8));
  a1->f_18 = 0;
  a1->f_20 = 0;
  return;
}

// function at 0xff1770, read from the machine it runs on

void sub_140ff1770(__int64 a1, _QWORD a2, _QWORD a3, unsigned __int8 *a4, __int64 a5, unsigned __int8 *a6, __int64 a7)
{
  typedef struct {
    unsigned __int8 unknown_0[2];
    unsigned __int8 f_2;
    unsigned __int8 unknown_3[5];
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
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  frame.f_38 = a1;
  std_basic_string__Getal_ff2fb0_475f(a3);
  v1 = std__Default_allocator_traits_select_on_container_copy_construction((__int64)&frame + 3);
  frame.f_30 = v1;
  std__Compressed_pair__Compressed_pair_feed80_3cb0(frame.f_38);
  frame.f_18 = a5 + a7;
  frame.f_10 = 15;
  frame.f_8 = a1;
  frame.f_20 = a1 + 8;
  std_basic_string__Getal_ff2f80_1efb(a1);
  std_allocator_allocator((__int64)&frame + 1);
  frame.f_40 = (__int64)&frame + 1;
  std__Container_proxy_ptr12__Container_proxy_ptr12_2432((__int64 *)((__int64)&frame + 0x48),(__int64)&frame + 1,(struct_44 *)frame.f_8);
  if ((unsigned __int64)frame.f_10 < (unsigned __int64)frame.f_18) {
    v2 = std_basic_string_max_size_235b(a1);
    v3 = std_basic_string__Calculate_growth_ff2c40_1d2a(frame.f_18, 15, v2);
    frame.f_10 = v3;
    v4 = std_basic_string__Getal_ff2f80_1efb(a1);
    v5 = std_basic_string__Allocate_for_capacity_19d8(v4,(__int64 *)&frame.f_10);
    frame.f_28 = v5;
    v6 = std__Unfancy_ff06b0(v5);
    frame.f_20 = v6;
    std__Construct_in_place_fef7c0_3f30(frame.f_8 + 8,(__int64 *)&frame.f_28);
  }
  *(__int64 *)(frame.f_8 + 24) = frame.f_18;
  *(__int64 *)(frame.f_8 + 32) = frame.f_10;
  std__Char_traits_copy_3fe9((_BYTE *)frame.f_20, a4, a5);
  std__Char_traits_copy_3fe9((_BYTE *)(frame.f_20 + a5), a6, a7);
  frame.f_2 = 0;
  std__Narrow_char_traits_assign_27c0((_BYTE *)(frame.f_20 + frame.f_18),(_BYTE *)&frame.f_2);
  sub_14000289c((__int64 *)((__int64)&frame + 0x48));
  std__Container_proxy_ptr12_destroy__Container_proxy_ptr12_3bac((__int64 *)((__int64)&frame + 0x48));
  return;
}

// function at 0xff3190, read from the machine it runs on

void sub_140ff3190(void **a1)
{
  __int64 v1;

  v1 = sub_1400045c0();
  if ((unsigned __int8)v1 == 0) {
    sub_140002c48(a1);
    return;
  }
  std__Container_base12__Orphan_all_unlocked_v3(a1);
  return;
}

// function at 0xff31d0, read from the machine it runs on

void sub_140ff31d0(void **a1)
{
  int var_18 [6];

  // when an exception passes through it, what it destroys is not written
  std__Lockit__Lockit_ff5080(var_18, 3);
  std__Container_base12__Orphan_all_unlocked_v3(a1);
  std__Lockit_destroy__Lockit(var_18);
  return;
}

// function at 0xff3bc0, read from the machine it runs on

void sub_140ff3bc0(struct_46 *a1)
{
  typedef struct {
    unsigned __int8 f_0;
    unsigned __int8 unknown_1[7];
    struct_46 *f_8;
    __int64 f_10;
    unsigned __int8 unknown_18[16];
  } LocalFrame;
  int v1;
  __int64 v2;
  __int64 *v3;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_8 = a1;
  sub_140003f49(a1);
  v1 = std__String_val__Large_mode_engaged_3f67(a1);
  if ((unsigned __int8)v1 != 0) {
    v2 = std_basic_string__Getal_ff2f80_1efb(a1);
    frame.f_10 = v2;
    v3 = (__int64 *)&a1->f_8;
    std_basic_string__Deallocate_for_capacity_28d3(v2,*v3, a1->f_20);
    std__String_val__Bxty__Switch_to_buf_10f0(v3);
  }
  frame.f_8->f_18 = 0;
  frame.f_8->f_20 = 15;
  frame.f_0 = 0;
  std__Narrow_char_traits_assign_27c0((_BYTE *)&frame.f_8->f_8,&frame);
  return;
}

// function at 0xff46c0, read from the machine it runs on

void sub_140ff46c0(_QWORD a1, _QWORD a2, _QWORD a3)
{
  int v1;

  if (a2 == 0) {
    // never ran
    if (a3 != 0) {
      v1 = _CrtDbgReport(2,"C:\\Program Files\\Microsoft Visual Studio\\2022\\Community\\VC\\Tools\\MSVC\\14.43.34808\\include\\xmemory", 979, 0,"%s","null pointer cannot point to a block of non-zero size");
      if (v1 == 1) {
        __debugbreak();
      }
      _invalid_parameter(&byte_1412f96f0,&byte_1412f920c,&byte_1412f9120, 979, 0LL);
    }
  }
  std__Deallocate(a2, a3);
  return;
}

// function at 0xff65d0, read from the machine it runs on

__int64 sub_140ff65d0(void)
{
  unsigned __int8 v1;
  __int64 v2;
  int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  sub_140001a4b();
  sub_140003be8();
  sub_1400010dc();
  v1 = __scrt_initialize_onexit_tables(1);
  if (v1 == 0) {
    // never ran
    __scrt_fastfail(7);
  }
  _RTC_Initialize_or__RTC_Terminate_ff8170();
  atexit(_RTC_Initialize_or__RTC_Terminate_ff81d0);
  v2 = sub_140002e82();
  if ((int)v2 != 0) {
    // never ran
    __scrt_fastfail(7);
  }
  sub_14000196a();
  v3 = __scrt_is_user_matherr_present();
  if (v3 != 0) {
    // never ran
    __setusermatherr(sub_140001857);
  }
  v4 = sub_14000153c();
  _configthreadlocale((unsigned __int64)(unsigned int)v4);
  v5 = sub_140002892();
  if ((unsigned __int8)v5 != 0) {
    sub_14000223e();
  }
  sub_140002ba8();
  v6 = sub_1400043a9();
  if ((int)v6 == 0) {
    return 0;
  }
  __scrt_fastfail(7);
  return 0;
}

// function at 0xff66c0, read from the machine it runs on

__int64 sub_140ff66c0(void)
{

  __scrt_initialize_default_local_stdio_options();
  return 0;
}

// function at 0xff66e0, read from the machine it runs on

void sub_140ff66e0(void)
{
  __int64 v1;

  __scrt_set_unhandled_exception_filter();
  v1 = sub_1400015af();
  _set_new_mode((int)v1);
  return;
}

// function at 0xff6710, read from the machine it runs on

__int64 sub_140ff6710(void)
{

  __security_init_cookie();
  return (unsigned int)__scrt_common_main_seh();
}

// function at 0xff6940, read from the machine it runs on

__int64 sub_140ff6940(void)
{
  __int64 v1;

  v1 = sub_140002b71();
  return _configure_narrow_argv((int)v1);
}

// function at 0xff6960, read from the machine it runs on

void sub_140ff6960(void)
{

  sub_14000142e();
  return;
}

// function at 0xff69d0, read from the machine it runs on

void sub_140ff69d0(void)
{

  sub_140002afe(1);
  return;
}

// function at 0xff69f0, read from the machine it runs on

void sub_140ff69f0(void)
{
  __int64 v1;
  int *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_1400027f2();
  v2 = sub_1400035c1();
  *v2 = (int)v1;
  return;
}

// function at 0xff6a20, read from the machine it runs on

void sub_140ff6a20(void)
{
  __int64 v1;

  v1 = sub_140002b3a();
  _set_fmode((int)v1);
  return;
}

// function at 0xff6a40, read from the machine it runs on

__int64 sub_140ff6a40(void)
{

  return sub_140ff6710();
}

// function at 0xff7bb0, read from the machine it runs on

void sub_140ff7bb0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  InitializeSListHead(&byte_14132dd20);
  return;
}

// function at 0xff7f70, read from the machine it runs on

__int64 sub_140ff7f70(void)
{

  return sub_14000114f();
}

// function at 0xffb760, read from the machine it runs on

void sub_140ffb760(void)
{

  return;
}

// function at 0x101a560, read from the machine it runs on

void sub_14101a560(__int64 *a1)
{
  __int64 v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14000225c();
  if (*a1 == v1) {
    return;
  }
  crt_hmodule_traits_close(*a1);
  v2 = sub_14000225c();
  *a1 = v2;
  return;
}

// function at 0x1077110, read from the machine it runs on

__int64 sub_141077110(void)
{

  return common_get_initial_environment_1075760();
}

// function at 0x1077150, read from the machine it runs on

void sub_141077150(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  common_initialize_environment_nolock_1075900();
  return;
}

// function at 0x1077cb0, read from the machine it runs on

__int64 sub_141077cb0(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_14132ee30 = v1;
  v2 = GetCommandLineW();
  qword_14132ee40 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1092500, read from the machine it runs on

__int64 sub_141092500(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_14132f620 = v1;
  if (v1 == 0) {
    return 0;
  }
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x1099420, read from the machine it runs on

void sub_141099420(__int64 *a1)
{
  __int64 v1;
  __int64 v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_141099520();
  if (*a1 == v1) {
    return;
  }
  here_environment_strings_traits_close(*a1);
  v2 = sub_141099520();
  *a1 = v2;
  return;
}

// function at 0x1099520, read from the machine it runs on

__int64 sub_141099520(void)
{

  return 0;
}

// function at 0x10ca520, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x10ca540, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x10d05e0, read from the machine it runs on

void sub_1410d05e0(void)
{

  std__Init_locks__Init_locks_dtor_ff5170();
  return;
}

// function at 0xfefaf0, read from the machine it runs on

__int64 sub_140fefaf0(_QWORD a1)
{

  return a1;
}

// function at 0xff0040, read from the machine it runs on

void sub_140ff0040(void)
{

  return;
}

// function at 0xff0b40, read from the machine it runs on

__int64 sub_140ff0b40(_QWORD a1)
{

  return a1;
}

// function at 0xff0b70, read from the machine it runs on

__int64 sub_140ff0b70(_QWORD a1)
{

  return a1;
}

// function at 0xff0b80, read from the machine it runs on

__int64 sub_140ff0b80(_QWORD a1)
{

  return a1;
}

// function at 0xff1560, read from the machine it runs on

__int64 sub_140ff1560(_QWORD a1)
{

  return a1;
}

// function at 0xff2150, read from the machine it runs on

void sub_140ff2150(void)
{

  return;
}

// function at 0xff2f40, read from the machine it runs on

__int64 sub_140ff2f40(_QWORD a1)
{

  return a1;
}

// function at 0xff2f50, read from the machine it runs on

__int64 sub_140ff2f50(_QWORD a1)
{

  return a1;
}

// function at 0xff3600, read from the machine it runs on

__int64 sub_140ff3600(__int64 *a1)
{

  *a1 = 0;
  return (__int64)a1;
}

// function at 0xff4a10, read from the machine it runs on

__int64 sub_140ff4a10(void)
{

  return 0;
}

// function at 0xff4d80, read from the machine it runs on

__int64 sub_140ff4d80(struct_47 *a1)
{

  return a1->f_18;
}

// function at 0xff4e50, read from the machine it runs on

__int64 sub_140ff4e50(void)
{

  return (__int64)&byte_14132d490;
}

// function at 0xff7b60, read from the machine it runs on

__int64 sub_140ff7b60(void)
{

  return 1;
}

// function at 0xff7b70, read from the machine it runs on

__int64 sub_140ff7b70(void)
{

  return 0;
}

// function at 0xff7b80, read from the machine it runs on

__int64 sub_140ff7b80(void)
{

  return 16384;
}

// function at 0xff7b90, read from the machine it runs on

__int64 sub_140ff7b90(void)
{

  return 0;
}

// function at 0xff7ba0, read from the machine it runs on

__int64 sub_140ff7ba0(void)
{

  return 0;
}

// function at 0xff7bf0, read from the machine it runs on

__int64 sub_140ff7bf0(void)
{

  return 1;
}

// function at 0xff7c20, read from the machine it runs on

__int64 sub_140ff7c20(void)
{

  return (__int64)&byte_14132dd38;
}

// function at 0xff7cc0, read from the machine it runs on

__int64 sub_140ff7cc0(void)
{

  return (__int64)&byte_14132f6e8;
}

// function at 0xff7cd0, read from the machine it runs on

__int64 sub_140ff7cd0(void)
{

  return (__int64)&byte_14132f6d0;
}

// function at 0xff7f90, read from the machine it runs on

__int64 sub_140ff7f90(void)
{

  return 0;
}

// function at 0xff8090, read from the machine it runs on

__int64 sub_140ff8090(void)
{

  return 0;
}

// function at 0x1019520, read from the machine it runs on

__int64 sub_141019520(void)
{

  return 0;
}

// function at 0x101a740, read from the machine it runs on

__int64 sub_14101a740(void)
{

  return 0;
}

// function at 0x1073670, read from the machine it runs on

__int64 sub_141073670(unsigned int a1)
{

  dword_14132e27c = a1;
  return a1;
}

// function at 0x10756f0, read from the machine it runs on

__int64 sub_1410756f0(_QWORD a1)
{

  qword_14132edf0 = a1;
  return a1;
}

// function at 0x1077d00, read from the machine it runs on

__int64 sub_141077d00(void)
{

  return (__int64)&byte_14132ee10;
}

// function at 0x107d240, read from the machine it runs on

__int64 sub_14107d240(void)
{

  return (__int64)&byte_14132ee54;
}

// machine code of ntfsm.exe, besides 820 functions of libraries: 126 written of 168
//   not written: sub_c0b0: the stack is not known where it calls, at 0xc0e8; it came back in the run, and never does here
//   not written: sub_10ca520: it depends on a register nobody gives it
//   not written: sub_10ca540: it depends on a register nobody gives it
//   not written: code at +0x12bc to +0x12c1: it ran, and no function that is listed here reaches it
//   not written: code at +0x12da to +0x12df: it ran, and no function that is listed here reaches it
//   not written: code at +0x1389 to +0x138e: it ran, and no function that is listed here reaches it
//   not written: code at +0x147e to +0x1483: it ran, and no function that is listed here reaches it
//   not written: code at +0x1569 to +0x156e: it ran, and no function that is listed here reaches it
//   not written: code at +0x1686 to +0x168b: it ran, and no function that is listed here reaches it
//   not written: code at +0x180c to +0x1811: it ran, and no function that is listed here reaches it
//   not written: code at +0x1933 to +0x1938: it ran, and no function that is listed here reaches it
//   not written: code at +0x198d to +0x1992: it ran, and no function that is listed here reaches it
//   not written: code at +0x19e7 to +0x19ec: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a78 to +0x1a7d: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b81 to +0x1b86: it ran, and no function that is listed here reaches it
//   not written: code at +0x1e6f to +0x1e74: it ran, and no function that is listed here reaches it
//   not written: code at +0x2455 to +0x245a: it ran, and no function that is listed here reaches it
//   not written: code at +0x286f to +0x2874: it ran, and no function that is listed here reaches it
//   not written: code at +0x2c07 to +0x2c0c: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e28 to +0x2e2d: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e64 to +0x2e69: it ran, and no function that is listed here reaches it
//   not written: code at +0x2ef0 to +0x2ef5: it ran, and no function that is listed here reaches it
//   not written: code at +0x2ffe to +0x3003: it ran, and no function that is listed here reaches it
//   not written: code at +0x32c9 to +0x32ce: it ran, and no function that is listed here reaches it
//   not written: code at +0x34a4 to +0x34a9: it ran, and no function that is listed here reaches it
//   not written: code at +0x34b3 to +0x34b8: it ran, and no function that is listed here reaches it
//   not written: code at +0x3bb6 to +0x3bbb: it ran, and no function that is listed here reaches it
//   not written: code at +0x860241 to +0x8602ad: it ran, and no function that is listed here reaches it
//   not written: code at +0x860310 to +0x860344: it ran, and no function that is listed here reaches it
//   not written: code at +0x1077ce0 to +0x1077ce7: it ran, and no function that is listed here reaches it
//   not written: code at +0x107e180 to +0x107e187: it ran, and no function that is listed here reaches it
//   not written: code at +0x107e190 to +0x107e193: it ran, and no function that is listed here reaches it
//   not written: code at +0x107e1d0 to +0x107e1d3: it ran, and no function that is listed here reaches it
//   not written: code at +0x107e1e0 to +0x107e1e7: it ran, and no function that is listed here reaches it
//   not written: code at +0x1092470 to +0x1092489: it ran, and no function that is listed here reaches it
//   not written: code at +0x1092530 to +0x1092542: it ran, and no function that is listed here reaches it
//   not written: code at +0x10cb5f0 to +0x10cb608: it ran, and no function that is listed here reaches it
//   not written: code at +0x10cb69f to +0x10cb6ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x10cb815 to +0x10cb89e: it ran, and no function that is listed here reaches it
//   not written: code at +0x10cbe41 to +0x10cbe61: it ran, and no function that is listed here reaches it
//   not written: code at +0x10cbe80 to +0x10cbe89: it ran, and no function that is listed here reaches it
//   not written: code at +0x10cbf97 to +0x10cbfe3: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ff823f20000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ff823f20000)
// other modules where code ran: 0 written of 43
//   not written: 43 modules of Windows: they are not the program: not read
