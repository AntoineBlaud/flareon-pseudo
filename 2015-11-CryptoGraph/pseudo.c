#define _wtol _wtol_of_headers
#define free free_of_headers
#define memcpy_s memcpy_s_of_headers
#define wprintf wprintf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef _wtol
#undef free
#undef memcpy_s
#undef wprintf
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
#define __DestructExceptionObject __DestructExceptionObject_of_program
#define __FrameUnwindToState_at_bc __FrameUnwindToState_at_bc_of_program
#define _freefls_at_129 _freefls_at_129_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
#ifndef max
#define max(a, b) ((a) > (b) ? (a) : (b))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CreateFileW(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall CryptAcquireContextW(int, int, int, int, int);
__declspec(dllimport) int __stdcall CryptGenRandom(int, int, int);
__declspec(dllimport) int __stdcall CryptReleaseContext(int, int);
uint64_t IsProcessorFeaturePresent();
__declspec(dllimport) int __stdcall LoadResource(int, int);
__declspec(dllimport) int __stdcall LockResource(int);
__declspec(dllimport) int __stdcall SizeofResource(int, int);

// of the libraries linked into the program: known by their code, not written here
uint64_t _initptd_at_aa(), _ioinit_at_2ab(), _mtinitlocknum_at_a0(), _wtol(), doexit_at_11a(), free(), memcpy_s(), operator_new(), wprintf();

// called, and not written here: they stop the program
uint64_t sub_401910() { for (;;) __debugbreak(); }
uint64_t sub_401c42() { for (;;) __debugbreak(); }
uint64_t sub_4029d0() { for (;;) __debugbreak(); }
uint64_t sub_4029e0() { for (;;) __debugbreak(); }
uint64_t sub_402d0d() { for (;;) __debugbreak(); }
uint64_t sub_402d2c() { for (;;) __debugbreak(); }
uint64_t sub_402d47() { for (;;) __debugbreak(); }
uint64_t sub_402da3() { for (;;) __debugbreak(); }
uint64_t sub_402e61() { for (;;) __debugbreak(); }
uint64_t sub_402fa2() { for (;;) __debugbreak(); }
uint64_t sub_402fb6() { for (;;) __debugbreak(); }
uint64_t sub_403cc0() { for (;;) __debugbreak(); }
uint64_t sub_403d3f() { for (;;) __debugbreak(); }
uint64_t sub_403de2() { for (;;) __debugbreak(); }
uint64_t sub_403e55() { for (;;) __debugbreak(); }
uint64_t sub_4051ce() { for (;;) __debugbreak(); }
uint64_t sub_405454() { for (;;) __debugbreak(); }
uint64_t sub_40558e() { for (;;) __debugbreak(); }
uint64_t sub_406688() { for (;;) __debugbreak(); }
uint64_t sub_406d13() { for (;;) __debugbreak(); }
uint64_t sub_406e71() { for (;;) __debugbreak(); }
uint64_t sub_406ea7() { for (;;) __debugbreak(); }
uint64_t sub_40730a() { for (;;) __debugbreak(); }
uint64_t sub_407361() { for (;;) __debugbreak(); }
uint64_t sub_4076b2() { for (;;) __debugbreak(); }
uint64_t sub_40782d() { for (;;) __debugbreak(); }
uint64_t sub_407ee9() { for (;;) __debugbreak(); }
uint64_t sub_407efc() { for (;;) __debugbreak(); }
uint64_t sub_4082c4() { for (;;) __debugbreak(); }
uint64_t sub_40830d() { for (;;) __debugbreak(); }
uint64_t sub_408316() { for (;;) __debugbreak(); }
uint64_t sub_4083b1() { for (;;) __debugbreak(); }
uint64_t sub_4083b5() { for (;;) __debugbreak(); }
uint64_t sub_4083e5() { for (;;) __debugbreak(); }
uint64_t sub_4083e9() { for (;;) __debugbreak(); }
uint64_t sub_40841d() { for (;;) __debugbreak(); }
uint64_t sub_408487() { for (;;) __debugbreak(); }
uint64_t sub_40870b() { for (;;) __debugbreak(); }
uint64_t sub_408d2c() { for (;;) __debugbreak(); }
uint64_t sub_408dfc() { for (;;) __debugbreak(); }
uint64_t sub_408ee4() { for (;;) __debugbreak(); }
uint64_t sub_40a50f() { for (;;) __debugbreak(); }
uint64_t sub_40c4c4() { for (;;) __debugbreak(); }
uint64_t sub_40c63e() { for (;;) __debugbreak(); }
uint64_t sub_40c826() { for (;;) __debugbreak(); }
uint64_t sub_40d91d() { for (;;) __debugbreak(); }
uint64_t sub_40e798() { for (;;) __debugbreak(); }
uint64_t sub_40e7b4() { for (;;) __debugbreak(); }
uint64_t sub_40ec8c() { for (;;) __debugbreak(); }
uint64_t sub_40ec95() { for (;;) __debugbreak(); }
uint64_t sub_40ecb7() { for (;;) __debugbreak(); }
uint64_t sub_40ecd2() { for (;;) __debugbreak(); }
uint64_t sub_40ecdd() { for (;;) __debugbreak(); }
uint64_t sub_40ed97() { for (;;) __debugbreak(); }
uint64_t sub_40eda1() { for (;;) __debugbreak(); }
uint64_t sub_40ee43() { for (;;) __debugbreak(); }
uint64_t sub_40eef0() { for (;;) __debugbreak(); }
uint64_t sub_40f5b7() { for (;;) __debugbreak(); }
uint64_t sub_40f5bb() { for (;;) __debugbreak(); }
uint64_t sub_40f772() { for (;;) __debugbreak(); }
uint64_t sub_40f776() { for (;;) __debugbreak(); }
uint64_t sub_40f855() { for (;;) __debugbreak(); }
uint64_t sub_40f85f() { for (;;) __debugbreak(); }
uint64_t sub_40fa40() { for (;;) __debugbreak(); }
uint64_t sub_40faa0() { for (;;) __debugbreak(); }
uint64_t __DestructExceptionObject() { for (;;) __debugbreak(); }
uint64_t __FrameUnwindToState_at_bc() { for (;;) __debugbreak(); }
uint64_t _freefls_at_129() { for (;;) __debugbreak(); }
uint64_t std_exception_exception_3c5f() { for (;;) __debugbreak(); }
uint64_t type_info__Type_info_dtor_or_type_info__Type_info_dtor_internal_at_68() { for (;;) __debugbreak(); }

int __fastcall sub_401000();
int __fastcall sub_401090();
int __cdecl sub_401570();
int __cdecl wmain();
int __fastcall sub_401fe0();
int __fastcall sub_402040();
int __fastcall sub_4020f0();
int __fastcall sub_4021a0();
int __fastcall sub_402a10();
int __fastcall sub_402a60();
unsigned __int8 __fastcall sub_402ac0();
void __fastcall sub_402be0();
int __fastcall sub_4010f0();
int __fastcall sub_401b20();
__int64 __cdecl sub_408c54();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_410020 { // next to each other, as in the program
  unsigned __int8 byte_410020[256];
  void *more_410120[17];
  void *off_410164[4]; // its end is not proven
  void *more_410174[119];
  unsigned __int8 byte_410350[96]; // its end is not proven
  unsigned __int8 byte_4103b0[88];
  unsigned __int8 byte_410408[88]; // its end is not proven
  unsigned __int8 byte_410460[72];
  unsigned __int8 byte_4104a8[88]; // its end is not proven
  unsigned __int8 byte_410500[96]; // its end is not proven
  unsigned __int8 byte_410560[72];
  unsigned __int8 byte_4105a8[88]; // its end is not proven
  unsigned __int8 byte_410600[112]; // its end is not proven
  unsigned __int8 byte_410670[80]; // its end is not proven
  unsigned __int8 byte_4106c0[112]; // its end is not proven
  unsigned __int8 byte_410730[112]; // its end is not proven
  unsigned __int8 byte_4107a0[76];
  unsigned __int8 byte_4107ec[68]; // its end is not proven
  unsigned __int8 byte_410830[16];
  void *more_410840[1];
  unsigned __int8 more_410844[180];
  unsigned __int8 byte_4108f8[104]; // its end is not proven
  unsigned __int8 byte_410960[16]; // its end is not proven
  void *more_410970[1];
  unsigned __int8 more_410974[476];
  unsigned __int8 byte_410b50[104];
  unsigned __int8 byte_410bb8[32];
  unsigned __int8 byte_410bd8[28];
  unsigned __int8 byte_410bf4[28]; // its end is not proven
  unsigned __int8 byte_410c10[8];
  unsigned __int8 byte_410c18[968]; // its end is not proven
  void *more_410fe0[99];
  unsigned __int8 more_41116c[20];
};
extern struct data_410020 data_410020;
#define byte_410020 data_410020.byte_410020
#define off_410164 data_410020.off_410164
#define byte_410350 data_410020.byte_410350
#define byte_4103b0 data_410020.byte_4103b0
#define byte_410408 data_410020.byte_410408
#define byte_410460 data_410020.byte_410460
#define byte_4104a8 data_410020.byte_4104a8
#define byte_410500 data_410020.byte_410500
#define byte_410560 data_410020.byte_410560
#define byte_4105a8 data_410020.byte_4105a8
#define byte_410600 data_410020.byte_410600
#define byte_410670 data_410020.byte_410670
#define byte_4106c0 data_410020.byte_4106c0
#define byte_410730 data_410020.byte_410730
#define byte_4107a0 data_410020.byte_4107a0
#define byte_4107ec data_410020.byte_4107ec
#define byte_410830 data_410020.byte_410830
#define byte_4108f8 data_410020.byte_4108f8
#define byte_410960 data_410020.byte_410960
#define byte_410b50 data_410020.byte_410b50
#define byte_410bb8 data_410020.byte_410bb8
#define byte_410bd8 data_410020.byte_410bd8
#define byte_410bf4 data_410020.byte_410bf4
#define byte_410c10 data_410020.byte_410c10
#define byte_410c18 data_410020.byte_410c18
extern unsigned __int8 byte_4111fe[2];
struct data_411210 { // next to each other, as in the program
  unsigned __int8 byte_411210[12];
  unsigned __int8 byte_41121c[4]; // its end is not proven
};
extern struct data_411210 data_411210;
#define byte_411210 data_411210.byte_411210
#define byte_41121c data_411210.byte_41121c
struct data_41123c { // next to each other, as in the program
  unsigned __int8 byte_41123c[4]; // its end is not proven
  unsigned __int8 unnamed_411240[8];
  unsigned __int8 byte_411248[4];
  unsigned __int8 byte_41124c[4]; // its end is not proven
  unsigned __int8 byte_411250[8];
  unsigned __int8 byte_411258[4];
  unsigned __int8 byte_41125c[4]; // its end is not proven
  unsigned __int8 byte_411260[8];
  unsigned __int8 byte_411268[8]; // its end is not proven
  unsigned __int8 byte_411270[8];
  unsigned __int8 byte_411278[4];
  unsigned __int8 byte_41127c[4]; // its end is not proven
  unsigned __int8 byte_411280[16]; // its end is not proven
};
extern struct data_41123c data_41123c;
#define byte_41123c data_41123c.byte_41123c
#define byte_411248 data_41123c.byte_411248
#define byte_41124c data_41123c.byte_41124c
#define byte_411250 data_41123c.byte_411250
#define byte_411258 data_41123c.byte_411258
#define byte_41125c data_41123c.byte_41125c
#define byte_411260 data_41123c.byte_411260
#define byte_411268 data_41123c.byte_411268
#define byte_411270 data_41123c.byte_411270
#define byte_411278 data_41123c.byte_411278
#define byte_41127c data_41123c.byte_41127c
#define byte_411280 data_41123c.byte_411280
struct data_41173c { // next to each other, as in the program
  unsigned __int8 byte_41173c[12];
  unsigned __int8 byte_411748[12];
  unsigned __int8 byte_411754[12]; // its end is not proven
  unsigned __int8 byte_411760[16]; // its end is not proven
};
extern struct data_41173c data_41173c;
#define byte_41173c data_41173c.byte_41173c
#define byte_411748 data_41173c.byte_411748
#define byte_411754 data_41173c.byte_411754
#define byte_411760 data_41173c.byte_411760
struct data_411898 { // next to each other, as in the program
  unsigned __int8 byte_411898[8]; // its end is not proven
  unsigned __int8 byte_4118a0[8];
  unsigned __int8 byte_4118a8[8]; // its end is not proven
  unsigned __int8 byte_4118b0[8];
  unsigned __int8 byte_4118b8[8]; // its end is not proven
  unsigned __int8 byte_4118c0[8];
  unsigned __int8 byte_4118c8[8]; // its end is not proven
  unsigned __int8 byte_4118d0[16]; // its end is not proven
  unsigned __int8 byte_4118e0[16]; // its end is not proven
  unsigned __int8 byte_4118f0[16]; // its end is not proven
  unsigned __int8 byte_411900[20];
  unsigned __int8 byte_411914[20];
  unsigned __int8 byte_411928[16];
  unsigned __int8 byte_411938[20];
  unsigned __int8 byte_41194c[8];
  unsigned __int8 byte_411954[8];
  unsigned __int8 byte_41195c[8];
  unsigned __int8 byte_411964[8];
  unsigned __int8 byte_41196c[8];
  unsigned __int8 byte_411974[8];
  unsigned __int8 byte_41197c[8];
  unsigned __int8 byte_411984[8];
  unsigned __int8 byte_41198c[8];
  unsigned __int8 byte_411994[8];
  unsigned __int8 byte_41199c[8];
  unsigned __int8 byte_4119a4[8];
  unsigned __int8 byte_4119ac[16];
  unsigned __int8 byte_4119bc[20]; // its end is not proven
  unsigned __int8 byte_4119d0[12];
  unsigned __int8 byte_4119dc[12];
  unsigned __int8 byte_4119e8[12];
  unsigned __int8 byte_4119f4[12]; // its end is not proven
  unsigned __int8 byte_411a00[16]; // its end is not proven
  unsigned __int8 byte_411a10[20];
  unsigned __int8 byte_411a24[16];
  unsigned __int8 byte_411a34[20];
  unsigned __int8 byte_411a48[20];
  unsigned __int8 byte_411a5c[8];
  unsigned __int8 byte_411a64[8];
  unsigned __int8 byte_411a6c[20]; // its end is not proven
  unsigned __int8 byte_411a80[40];
  unsigned __int8 byte_411aa8[20];
  unsigned __int8 byte_411abc[20]; // its end is not proven
  unsigned __int8 byte_411ad0[240]; // its end is not proven
  void *more_411bc0[1];
  unsigned __int8 more_411bc4[476];
  unsigned __int8 byte_411da0[514];
  unsigned __int8 byte_411fa2[2];
  unsigned __int8 byte_411fa4[644];
  unsigned __int8 byte_412228[384];
  unsigned __int8 byte_4123a8[256];
  unsigned __int8 byte_4124a8[20];
  void *more_4124bc[911];
  unsigned __int8 byte_4132f8[8]; // its end is not proven
  unsigned __int8 byte_413300[8];
  unsigned __int8 byte_413308[8]; // its end is not proven
  unsigned __int8 byte_413310[16]; // its end is not proven
  unsigned __int8 byte_413320[8];
  unsigned __int8 byte_413328[8]; // its end is not proven
  unsigned __int8 byte_413330[8];
  unsigned __int8 byte_413338[8]; // its end is not proven
  unsigned __int8 byte_413340[8];
  unsigned __int8 byte_413348[8]; // its end is not proven
  unsigned __int8 byte_413350[8];
  unsigned __int8 byte_413358[8]; // its end is not proven
  unsigned __int8 byte_413360[8];
  unsigned __int8 byte_413368[8]; // its end is not proven
  unsigned __int8 byte_413370[8];
  unsigned __int8 byte_413378[8]; // its end is not proven
  unsigned __int8 byte_413380[8];
  unsigned __int8 byte_413388[8]; // its end is not proven
  unsigned __int8 byte_413390[8];
  unsigned __int8 byte_413398[8]; // its end is not proven
  unsigned __int8 byte_4133a0[8];
  unsigned __int8 byte_4133a8[8]; // its end is not proven
  unsigned __int8 byte_4133b0[8];
  unsigned __int8 byte_4133b8[8]; // its end is not proven
  unsigned __int8 byte_4133c0[8];
  unsigned __int8 byte_4133c8[8]; // its end is not proven
  unsigned __int8 byte_4133d0[8];
  unsigned __int8 byte_4133d8[8]; // its end is not proven
  unsigned __int8 byte_4133e0[8];
  unsigned __int8 byte_4133e8[8]; // its end is not proven
  unsigned __int8 byte_4133f0[8];
  unsigned __int8 byte_4133f8[8]; // its end is not proven
  unsigned __int8 byte_413400[8];
  unsigned __int8 byte_413408[8]; // its end is not proven
  unsigned __int8 byte_413410[8];
  unsigned __int8 byte_413418[8]; // its end is not proven
  unsigned __int8 byte_413420[8];
  unsigned __int8 byte_413428[8]; // its end is not proven
  unsigned __int8 byte_413430[8];
  unsigned __int8 byte_413438[8]; // its end is not proven
  unsigned __int8 byte_413440[8];
  unsigned __int8 byte_413448[8]; // its end is not proven
  unsigned __int8 byte_413450[8];
  unsigned __int8 byte_413458[8]; // its end is not proven
  unsigned __int8 byte_413460[8];
  unsigned __int8 byte_413468[8]; // its end is not proven
  unsigned __int8 byte_413470[8];
  unsigned __int8 byte_413478[8]; // its end is not proven
  unsigned __int8 byte_413480[8];
  unsigned __int8 byte_413488[8]; // its end is not proven
  unsigned __int8 byte_413490[8];
  unsigned __int8 byte_413498[8]; // its end is not proven
  unsigned __int8 byte_4134a0[8];
  unsigned __int8 byte_4134a8[8]; // its end is not proven
  unsigned __int8 byte_4134b0[8];
  unsigned __int8 byte_4134b8[8]; // its end is not proven
  unsigned __int8 byte_4134c0[8];
  unsigned __int8 byte_4134c8[8]; // its end is not proven
  unsigned __int8 byte_4134d0[8];
  unsigned __int8 byte_4134d8[8]; // its end is not proven
  unsigned __int8 byte_4134e0[8];
  unsigned __int8 byte_4134e8[8]; // its end is not proven
  unsigned __int8 byte_4134f0[8];
  unsigned __int8 byte_4134f8[8]; // its end is not proven
  unsigned __int8 byte_413500[8];
  unsigned __int8 byte_413508[4];
  unsigned __int8 byte_41350c[12];
  unsigned __int8 byte_413518[12];
  unsigned __int8 byte_413524[12]; // its end is not proven
  unsigned __int8 byte_413530[12];
  unsigned __int8 byte_41353c[12];
  unsigned __int8 byte_413548[12];
  unsigned __int8 byte_413554[12]; // its end is not proven
  unsigned __int8 byte_413560[12];
  unsigned __int8 byte_41356c[12];
  unsigned __int8 byte_413578[12];
  unsigned __int8 byte_413584[12]; // its end is not proven
  unsigned __int8 byte_413590[12];
  unsigned __int8 byte_41359c[12];
  unsigned __int8 byte_4135a8[12];
  unsigned __int8 byte_4135b4[12]; // its end is not proven
  unsigned __int8 byte_4135c0[12];
  unsigned __int8 byte_4135cc[12];
  unsigned __int8 byte_4135d8[12];
  unsigned __int8 byte_4135e4[12]; // its end is not proven
  unsigned __int8 byte_4135f0[12];
  unsigned __int8 byte_4135fc[12];
  unsigned __int8 byte_413608[12];
  unsigned __int8 byte_413614[12]; // its end is not proven
  unsigned __int8 byte_413620[12];
  unsigned __int8 byte_41362c[12];
  unsigned __int8 byte_413638[12];
  unsigned __int8 byte_413644[12]; // its end is not proven
  unsigned __int8 byte_413650[12];
  unsigned __int8 byte_41365c[12];
  unsigned __int8 byte_413668[12];
  unsigned __int8 byte_413674[12]; // its end is not proven
  unsigned __int8 byte_413680[12];
  unsigned __int8 byte_41368c[12];
  unsigned __int8 byte_413698[12];
  unsigned __int8 byte_4136a4[12]; // its end is not proven
  unsigned __int8 byte_4136b0[12];
  unsigned __int8 byte_4136bc[24];
  unsigned __int8 byte_4136d4[12]; // its end is not proven
  unsigned __int8 byte_4136e0[12];
  unsigned __int8 byte_4136ec[12];
  unsigned __int8 byte_4136f8[12];
  unsigned __int8 byte_413704[12]; // its end is not proven
  unsigned __int8 byte_413710[12];
  unsigned __int8 byte_41371c[12];
  unsigned __int8 byte_413728[12];
  unsigned __int8 byte_413734[12]; // its end is not proven
  unsigned __int8 byte_413740[12];
  unsigned __int8 byte_41374c[12];
  unsigned __int8 byte_413758[12];
  unsigned __int8 byte_413764[12]; // its end is not proven
  unsigned __int8 byte_413770[12];
  unsigned __int8 byte_41377c[12];
  unsigned __int8 byte_413788[24]; // its end is not proven
  unsigned __int8 byte_4137a0[12];
  unsigned __int8 byte_4137ac[12];
  unsigned __int8 byte_4137b8[12];
  unsigned __int8 byte_4137c4[12]; // its end is not proven
  unsigned __int8 byte_4137d0[12];
  unsigned __int8 byte_4137dc[12];
  unsigned __int8 byte_4137e8[12];
  unsigned __int8 byte_4137f4[12]; // its end is not proven
  unsigned __int8 byte_413800[12];
  unsigned __int8 byte_41380c[12];
  unsigned __int8 byte_413818[12];
  unsigned __int8 byte_413824[12]; // its end is not proven
  unsigned __int8 byte_413830[12];
  unsigned __int8 byte_41383c[16];
  unsigned __int8 byte_41384c[16];
  unsigned __int8 byte_41385c[16];
  unsigned __int8 byte_41386c[16];
  unsigned __int8 byte_41387c[12];
  unsigned __int8 byte_413888[12];
  unsigned __int8 byte_413894[12]; // its end is not proven
  unsigned __int8 byte_4138a0[12];
  unsigned __int8 byte_4138ac[12];
  unsigned __int8 byte_4138b8[12];
  unsigned __int8 byte_4138c4[12]; // its end is not proven
  unsigned __int8 byte_4138d0[12];
  unsigned __int8 byte_4138dc[12];
  unsigned __int8 byte_4138e8[12];
  unsigned __int8 byte_4138f4[12]; // its end is not proven
  unsigned __int8 byte_413900[24];
  unsigned __int8 byte_413918[12];
  unsigned __int8 byte_413924[24];
  unsigned __int8 byte_41393c[12];
  unsigned __int8 byte_413948[12];
  unsigned __int8 byte_413954[24];
  unsigned __int8 byte_41396c[16];
  unsigned __int8 byte_41397c[12];
  unsigned __int8 byte_413988[12];
  unsigned __int8 byte_413994[12]; // its end is not proven
  unsigned __int8 byte_4139a0[12];
  unsigned __int8 byte_4139ac[12];
  unsigned __int8 byte_4139b8[12];
  unsigned __int8 byte_4139c4[24];
  unsigned __int8 byte_4139dc[12];
  unsigned __int8 byte_4139e8[16];
  unsigned __int8 byte_4139f8[12];
  unsigned __int8 byte_413a04[12]; // its end is not proven
  unsigned __int8 byte_413a10[12];
  unsigned __int8 byte_413a1c[12];
  unsigned __int8 byte_413a28[12];
  unsigned __int8 byte_413a34[12]; // its end is not proven
  unsigned __int8 byte_413a40[12];
  unsigned __int8 byte_413a4c[16];
  unsigned __int8 byte_413a5c[12];
  unsigned __int8 byte_413a68[12];
  unsigned __int8 byte_413a74[12]; // its end is not proven
  unsigned __int8 byte_413a80[12];
  unsigned __int8 byte_413a8c[12];
  unsigned __int8 byte_413a98[12];
  unsigned __int8 byte_413aa4[24];
  unsigned __int8 byte_413abc[16];
  unsigned __int8 byte_413acc[12];
  unsigned __int8 byte_413ad8[12];
  unsigned __int8 byte_413ae4[12]; // its end is not proven
  unsigned __int8 byte_413af0[12];
  unsigned __int8 byte_413afc[24];
  unsigned __int8 byte_413b14[16];
  unsigned __int8 byte_413b24[12]; // its end is not proven
  unsigned __int8 byte_413b30[12];
  unsigned __int8 byte_413b3c[12];
  unsigned __int8 byte_413b48[24]; // its end is not proven
  unsigned __int8 byte_413b60[16]; // its end is not proven
  unsigned __int8 byte_413b70[12];
  unsigned __int8 byte_413b7c[12];
  unsigned __int8 byte_413b88[12];
  unsigned __int8 byte_413b94[16];
  unsigned __int8 byte_413ba4[12]; // its end is not proven
  unsigned __int8 byte_413bb0[12];
  unsigned __int8 byte_413bbc[12];
  unsigned __int8 byte_413bc8[16];
  unsigned __int8 byte_413bd8[12];
  unsigned __int8 byte_413be4[12]; // its end is not proven
  unsigned __int8 byte_413bf0[12];
  unsigned __int8 byte_413bfc[12];
  unsigned __int8 byte_413c08[12];
  unsigned __int8 byte_413c14[12]; // its end is not proven
  unsigned __int8 byte_413c20[12];
  unsigned __int8 byte_413c2c[12];
  unsigned __int8 byte_413c38[12];
  unsigned __int8 byte_413c44[12]; // its end is not proven
  unsigned __int8 byte_413c50[12];
  unsigned __int8 byte_413c5c[12];
  unsigned __int8 byte_413c68[12];
  unsigned __int8 byte_413c74[12]; // its end is not proven
  unsigned __int8 byte_413c80[12];
  unsigned __int8 byte_413c8c[12];
  unsigned __int8 byte_413c98[12];
  unsigned __int8 byte_413ca4[12]; // its end is not proven
  unsigned __int8 byte_413cb0[12];
  unsigned __int8 byte_413cbc[12];
  unsigned __int8 byte_413cc8[12];
  unsigned __int8 byte_413cd4[12]; // its end is not proven
  unsigned __int8 byte_413ce0[16]; // its end is not proven
  unsigned __int8 byte_413cf0[8];
  unsigned __int8 byte_413cf8[12];
  unsigned __int8 byte_413d04[12]; // its end is not proven
  unsigned __int8 byte_413d10[12];
  unsigned __int8 byte_413d1c[12];
  unsigned __int8 byte_413d28[12];
  unsigned __int8 byte_413d34[12]; // its end is not proven
  unsigned __int8 byte_413d40[12];
  unsigned __int8 byte_413d4c[12];
  unsigned __int8 byte_413d58[12];
  unsigned __int8 byte_413d64[12]; // its end is not proven
  unsigned __int8 byte_413d70[12];
  unsigned __int8 byte_413d7c[12];
  unsigned __int8 byte_413d88[12];
  unsigned __int8 byte_413d94[12]; // its end is not proven
  unsigned __int8 byte_413da0[12];
  unsigned __int8 byte_413dac[12];
  unsigned __int8 byte_413db8[12];
  unsigned __int8 byte_413dc4[24];
  unsigned __int8 byte_413ddc[24];
  unsigned __int8 byte_413df4[12]; // its end is not proven
  unsigned __int8 byte_413e00[12];
  unsigned __int8 byte_413e0c[12];
  unsigned __int8 byte_413e18[24]; // its end is not proven
  unsigned __int8 byte_413e30[12];
  unsigned __int8 byte_413e3c[12];
  unsigned __int8 byte_413e48[12];
  unsigned __int8 byte_413e54[12]; // its end is not proven
  unsigned __int8 byte_413e60[12];
  unsigned __int8 byte_413e6c[12];
  unsigned __int8 byte_413e78[12];
  unsigned __int8 byte_413e84[12]; // its end is not proven
  unsigned __int8 byte_413e90[12];
  unsigned __int8 byte_413e9c[16];
  unsigned __int8 byte_413eac[12];
  unsigned __int8 byte_413eb8[12];
  unsigned __int8 byte_413ec4[12]; // its end is not proven
  unsigned __int8 byte_413ed0[12];
  unsigned __int8 byte_413edc[12];
  unsigned __int8 byte_413ee8[12];
  unsigned __int8 byte_413ef4[12]; // its end is not proven
  unsigned __int8 byte_413f00[12];
  unsigned __int8 byte_413f0c[12];
  unsigned __int8 byte_413f18[12];
  unsigned __int8 byte_413f24[12]; // its end is not proven
  unsigned __int8 byte_413f30[12];
  unsigned __int8 byte_413f3c[12];
  unsigned __int8 byte_413f48[12];
  unsigned __int8 byte_413f54[12]; // its end is not proven
  unsigned __int8 byte_413f60[12];
  unsigned __int8 byte_413f6c[12];
  unsigned __int8 byte_413f78[12];
  unsigned __int8 byte_413f84[12]; // its end is not proven
  unsigned __int8 byte_413f90[12];
  unsigned __int8 byte_413f9c[12];
  unsigned __int8 byte_413fa8[12];
  unsigned __int8 byte_413fb4[12]; // its end is not proven
  unsigned __int8 byte_413fc0[12];
  unsigned __int8 byte_413fcc[12];
  unsigned __int8 byte_413fd8[12];
  unsigned __int8 byte_413fe4[12]; // its end is not proven
  unsigned __int8 byte_413ff0[12];
  unsigned __int8 byte_413ffc[12];
  unsigned __int8 byte_414008[12];
  unsigned __int8 byte_414014[12]; // its end is not proven
  unsigned __int8 byte_414020[12];
  unsigned __int8 byte_41402c[12];
  unsigned __int8 byte_414038[12];
  unsigned __int8 byte_414044[12]; // its end is not proven
  unsigned __int8 byte_414050[12];
  unsigned __int8 byte_41405c[12];
  unsigned __int8 byte_414068[12];
  unsigned __int8 byte_414074[12]; // its end is not proven
  unsigned __int8 byte_414080[12];
  unsigned __int8 byte_41408c[12];
  unsigned __int8 byte_414098[12];
  unsigned __int8 byte_4140a4[12]; // its end is not proven
  unsigned __int8 byte_4140b0[12];
  unsigned __int8 byte_4140bc[12];
  unsigned __int8 byte_4140c8[12];
  unsigned __int8 byte_4140d4[12]; // its end is not proven
  unsigned __int8 byte_4140e0[12];
  unsigned __int8 byte_4140ec[12];
  unsigned __int8 byte_4140f8[12];
  unsigned __int8 byte_414104[12]; // its end is not proven
  unsigned __int8 byte_414110[12];
  unsigned __int8 byte_41411c[12];
  unsigned __int8 byte_414128[12];
  unsigned __int8 byte_414134[12]; // its end is not proven
  unsigned __int8 byte_414140[12];
  unsigned __int8 byte_41414c[12];
  unsigned __int8 byte_414158[12];
  unsigned __int8 byte_414164[12]; // its end is not proven
  unsigned __int8 byte_414170[12];
  unsigned __int8 byte_41417c[16];
  unsigned __int8 byte_41418c[12];
  unsigned __int8 byte_414198[12];
  unsigned __int8 byte_4141a4[12]; // its end is not proven
  unsigned __int8 byte_4141b0[12];
  unsigned __int8 byte_4141bc[12];
  unsigned __int8 byte_4141c8[12];
  unsigned __int8 byte_4141d4[12]; // its end is not proven
  unsigned __int8 byte_4141e0[12];
  unsigned __int8 byte_4141ec[12];
  unsigned __int8 byte_4141f8[12];
  unsigned __int8 byte_414204[12]; // its end is not proven
  unsigned __int8 byte_414210[12];
  unsigned __int8 byte_41421c[12];
  unsigned __int8 byte_414228[12];
  unsigned __int8 byte_414234[12]; // its end is not proven
  unsigned __int8 byte_414240[12];
  unsigned __int8 byte_41424c[12];
  unsigned __int8 byte_414258[12];
  unsigned __int8 byte_414264[12]; // its end is not proven
  unsigned __int8 byte_414270[12];
  unsigned __int8 byte_41427c[12];
  unsigned __int8 byte_414288[16];
  unsigned __int8 byte_414298[16];
  unsigned __int8 byte_4142a8[16];
  unsigned __int8 byte_4142b8[12];
  unsigned __int8 byte_4142c4[12]; // its end is not proven
  unsigned __int8 byte_4142d0[12];
  unsigned __int8 byte_4142dc[12];
  unsigned __int8 byte_4142e8[12];
  unsigned __int8 byte_4142f4[12]; // its end is not proven
  unsigned __int8 byte_414300[12];
  unsigned __int8 byte_41430c[12];
  unsigned __int8 byte_414318[16];
  unsigned __int8 byte_414328[16];
  unsigned __int8 byte_414338[16];
  unsigned __int8 byte_414348[16];
  unsigned __int8 byte_414358[16];
  unsigned __int8 byte_414368[16];
  unsigned __int8 byte_414378[12];
  unsigned __int8 byte_414384[24];
  unsigned __int8 byte_41439c[24];
  unsigned __int8 byte_4143b4[24];
  unsigned __int8 byte_4143cc[24];
  unsigned __int8 byte_4143e4[12]; // its end is not proven
  unsigned __int8 byte_4143f0[12];
  unsigned __int8 byte_4143fc[12];
  unsigned __int8 byte_414408[16];
  unsigned __int8 byte_414418[12];
  unsigned __int8 byte_414424[12]; // its end is not proven
  unsigned __int8 byte_414430[12];
  unsigned __int8 byte_41443c[12];
  unsigned __int8 byte_414448[12];
  unsigned __int8 byte_414454[12]; // its end is not proven
  unsigned __int8 byte_414460[12];
  unsigned __int8 byte_41446c[12];
  unsigned __int8 byte_414478[24]; // its end is not proven
  unsigned __int8 byte_414490[24];
  unsigned __int8 byte_4144a8[12];
  unsigned __int8 byte_4144b4[12]; // its end is not proven
  unsigned __int8 byte_4144c0[16]; // its end is not proven
  unsigned __int8 byte_4144d0[16]; // its end is not proven
  unsigned __int8 byte_4144e0[12];
  unsigned __int8 byte_4144ec[12];
  unsigned __int8 byte_4144f8[12];
  unsigned __int8 byte_414504[12]; // its end is not proven
  unsigned __int8 byte_414510[12];
  unsigned __int8 byte_41451c[88];
  unsigned __int8 byte_414574[28]; // its end is not proven
  unsigned __int8 byte_414590[136];
  unsigned __int8 byte_414618[100]; // its end is not proven
  void *more_41467c[1];
  void *off_414680[2]; // its end is not proven
  void *more_414688[54];
  void *off_414760[1];
  unsigned __int8 more_414764[20];
  void *more_414778[1];
  unsigned __int8 byte_41477c[12];
  void *more_414788[1];
  void *off_41478c[1];
  unsigned __int8 more_414790[4];
  unsigned __int8 byte_414794[12];
  void *more_4147a0[2];
  unsigned __int8 byte_4147a8[12];
  void *more_4147b4[1];
  void *off_4147b8[2];
  unsigned __int8 more_4147c0[4];
  void *off_4147c4[1]; // its end is not proven
  unsigned __int8 more_4147c8[20];
  void *more_4147dc[1];
  unsigned __int8 byte_4147e0[12]; // its end is not proven
  void *more_4147ec[13];
  void *off_414820[1];
  unsigned __int8 more_414824[20];
  void *more_414838[1];
  unsigned __int8 byte_41483c[12]; // its end is not proven
  void *more_414848[2];
  unsigned __int8 byte_414850[12]; // its end is not proven
  void *more_41485c[1];
  void *off_414860[2]; // its end is not proven
  void *more_414868[10];
  unsigned int DAT_414890_w[16]; // its end is not proven
  void *more_4148d0[40];
  unsigned __int8 byte_414970[4]; // its end is not proven
  void *more_414974[15];
  unsigned __int8 byte_4149b0[4]; // its end is not proven
  void *more_4149b4[231];
  unsigned __int8 byte_414d50[4]; // its end is not proven
  void *more_414d54[555];
};
extern struct data_411898 data_411898;
#define byte_411898 data_411898.byte_411898
#define byte_4118a0 data_411898.byte_4118a0
#define byte_4118a8 data_411898.byte_4118a8
#define byte_4118b0 data_411898.byte_4118b0
#define byte_4118b8 data_411898.byte_4118b8
#define byte_4118c0 data_411898.byte_4118c0
#define byte_4118c8 data_411898.byte_4118c8
#define byte_4118d0 data_411898.byte_4118d0
#define byte_4118e0 data_411898.byte_4118e0
#define byte_4118f0 data_411898.byte_4118f0
#define byte_411900 data_411898.byte_411900
#define byte_411914 data_411898.byte_411914
#define byte_411928 data_411898.byte_411928
#define byte_411938 data_411898.byte_411938
#define byte_41194c data_411898.byte_41194c
#define byte_411954 data_411898.byte_411954
#define byte_41195c data_411898.byte_41195c
#define byte_411964 data_411898.byte_411964
#define byte_41196c data_411898.byte_41196c
#define byte_411974 data_411898.byte_411974
#define byte_41197c data_411898.byte_41197c
#define byte_411984 data_411898.byte_411984
#define byte_41198c data_411898.byte_41198c
#define byte_411994 data_411898.byte_411994
#define byte_41199c data_411898.byte_41199c
#define byte_4119a4 data_411898.byte_4119a4
#define byte_4119ac data_411898.byte_4119ac
#define byte_4119bc data_411898.byte_4119bc
#define byte_4119d0 data_411898.byte_4119d0
#define byte_4119dc data_411898.byte_4119dc
#define byte_4119e8 data_411898.byte_4119e8
#define byte_4119f4 data_411898.byte_4119f4
#define byte_411a00 data_411898.byte_411a00
#define byte_411a10 data_411898.byte_411a10
#define byte_411a24 data_411898.byte_411a24
#define byte_411a34 data_411898.byte_411a34
#define byte_411a48 data_411898.byte_411a48
#define byte_411a5c data_411898.byte_411a5c
#define byte_411a64 data_411898.byte_411a64
#define byte_411a6c data_411898.byte_411a6c
#define byte_411a80 data_411898.byte_411a80
#define byte_411aa8 data_411898.byte_411aa8
#define byte_411abc data_411898.byte_411abc
#define byte_411ad0 data_411898.byte_411ad0
#define byte_411da0 data_411898.byte_411da0
#define byte_411fa2 data_411898.byte_411fa2
#define byte_411fa4 data_411898.byte_411fa4
#define byte_412228 data_411898.byte_412228
#define byte_4123a8 data_411898.byte_4123a8
#define byte_4124a8 data_411898.byte_4124a8
#define byte_4132f8 data_411898.byte_4132f8
#define byte_413300 data_411898.byte_413300
#define byte_413308 data_411898.byte_413308
#define byte_413310 data_411898.byte_413310
#define byte_413320 data_411898.byte_413320
#define byte_413328 data_411898.byte_413328
#define byte_413330 data_411898.byte_413330
#define byte_413338 data_411898.byte_413338
#define byte_413340 data_411898.byte_413340
#define byte_413348 data_411898.byte_413348
#define byte_413350 data_411898.byte_413350
#define byte_413358 data_411898.byte_413358
#define byte_413360 data_411898.byte_413360
#define byte_413368 data_411898.byte_413368
#define byte_413370 data_411898.byte_413370
#define byte_413378 data_411898.byte_413378
#define byte_413380 data_411898.byte_413380
#define byte_413388 data_411898.byte_413388
#define byte_413390 data_411898.byte_413390
#define byte_413398 data_411898.byte_413398
#define byte_4133a0 data_411898.byte_4133a0
#define byte_4133a8 data_411898.byte_4133a8
#define byte_4133b0 data_411898.byte_4133b0
#define byte_4133b8 data_411898.byte_4133b8
#define byte_4133c0 data_411898.byte_4133c0
#define byte_4133c8 data_411898.byte_4133c8
#define byte_4133d0 data_411898.byte_4133d0
#define byte_4133d8 data_411898.byte_4133d8
#define byte_4133e0 data_411898.byte_4133e0
#define byte_4133e8 data_411898.byte_4133e8
#define byte_4133f0 data_411898.byte_4133f0
#define byte_4133f8 data_411898.byte_4133f8
#define byte_413400 data_411898.byte_413400
#define byte_413408 data_411898.byte_413408
#define byte_413410 data_411898.byte_413410
#define byte_413418 data_411898.byte_413418
#define byte_413420 data_411898.byte_413420
#define byte_413428 data_411898.byte_413428
#define byte_413430 data_411898.byte_413430
#define byte_413438 data_411898.byte_413438
#define byte_413440 data_411898.byte_413440
#define byte_413448 data_411898.byte_413448
#define byte_413450 data_411898.byte_413450
#define byte_413458 data_411898.byte_413458
#define byte_413460 data_411898.byte_413460
#define byte_413468 data_411898.byte_413468
#define byte_413470 data_411898.byte_413470
#define byte_413478 data_411898.byte_413478
#define byte_413480 data_411898.byte_413480
#define byte_413488 data_411898.byte_413488
#define byte_413490 data_411898.byte_413490
#define byte_413498 data_411898.byte_413498
#define byte_4134a0 data_411898.byte_4134a0
#define byte_4134a8 data_411898.byte_4134a8
#define byte_4134b0 data_411898.byte_4134b0
#define byte_4134b8 data_411898.byte_4134b8
#define byte_4134c0 data_411898.byte_4134c0
#define byte_4134c8 data_411898.byte_4134c8
#define byte_4134d0 data_411898.byte_4134d0
#define byte_4134d8 data_411898.byte_4134d8
#define byte_4134e0 data_411898.byte_4134e0
#define byte_4134e8 data_411898.byte_4134e8
#define byte_4134f0 data_411898.byte_4134f0
#define byte_4134f8 data_411898.byte_4134f8
#define byte_413500 data_411898.byte_413500
#define byte_413508 data_411898.byte_413508
#define byte_41350c data_411898.byte_41350c
#define byte_413518 data_411898.byte_413518
#define byte_413524 data_411898.byte_413524
#define byte_413530 data_411898.byte_413530
#define byte_41353c data_411898.byte_41353c
#define byte_413548 data_411898.byte_413548
#define byte_413554 data_411898.byte_413554
#define byte_413560 data_411898.byte_413560
#define byte_41356c data_411898.byte_41356c
#define byte_413578 data_411898.byte_413578
#define byte_413584 data_411898.byte_413584
#define byte_413590 data_411898.byte_413590
#define byte_41359c data_411898.byte_41359c
#define byte_4135a8 data_411898.byte_4135a8
#define byte_4135b4 data_411898.byte_4135b4
#define byte_4135c0 data_411898.byte_4135c0
#define byte_4135cc data_411898.byte_4135cc
#define byte_4135d8 data_411898.byte_4135d8
#define byte_4135e4 data_411898.byte_4135e4
#define byte_4135f0 data_411898.byte_4135f0
#define byte_4135fc data_411898.byte_4135fc
#define byte_413608 data_411898.byte_413608
#define byte_413614 data_411898.byte_413614
#define byte_413620 data_411898.byte_413620
#define byte_41362c data_411898.byte_41362c
#define byte_413638 data_411898.byte_413638
#define byte_413644 data_411898.byte_413644
#define byte_413650 data_411898.byte_413650
#define byte_41365c data_411898.byte_41365c
#define byte_413668 data_411898.byte_413668
#define byte_413674 data_411898.byte_413674
#define byte_413680 data_411898.byte_413680
#define byte_41368c data_411898.byte_41368c
#define byte_413698 data_411898.byte_413698
#define byte_4136a4 data_411898.byte_4136a4
#define byte_4136b0 data_411898.byte_4136b0
#define byte_4136bc data_411898.byte_4136bc
#define byte_4136d4 data_411898.byte_4136d4
#define byte_4136e0 data_411898.byte_4136e0
#define byte_4136ec data_411898.byte_4136ec
#define byte_4136f8 data_411898.byte_4136f8
#define byte_413704 data_411898.byte_413704
#define byte_413710 data_411898.byte_413710
#define byte_41371c data_411898.byte_41371c
#define byte_413728 data_411898.byte_413728
#define byte_413734 data_411898.byte_413734
#define byte_413740 data_411898.byte_413740
#define byte_41374c data_411898.byte_41374c
#define byte_413758 data_411898.byte_413758
#define byte_413764 data_411898.byte_413764
#define byte_413770 data_411898.byte_413770
#define byte_41377c data_411898.byte_41377c
#define byte_413788 data_411898.byte_413788
#define byte_4137a0 data_411898.byte_4137a0
#define byte_4137ac data_411898.byte_4137ac
#define byte_4137b8 data_411898.byte_4137b8
#define byte_4137c4 data_411898.byte_4137c4
#define byte_4137d0 data_411898.byte_4137d0
#define byte_4137dc data_411898.byte_4137dc
#define byte_4137e8 data_411898.byte_4137e8
#define byte_4137f4 data_411898.byte_4137f4
#define byte_413800 data_411898.byte_413800
#define byte_41380c data_411898.byte_41380c
#define byte_413818 data_411898.byte_413818
#define byte_413824 data_411898.byte_413824
#define byte_413830 data_411898.byte_413830
#define byte_41383c data_411898.byte_41383c
#define byte_41384c data_411898.byte_41384c
#define byte_41385c data_411898.byte_41385c
#define byte_41386c data_411898.byte_41386c
#define byte_41387c data_411898.byte_41387c
#define byte_413888 data_411898.byte_413888
#define byte_413894 data_411898.byte_413894
#define byte_4138a0 data_411898.byte_4138a0
#define byte_4138ac data_411898.byte_4138ac
#define byte_4138b8 data_411898.byte_4138b8
#define byte_4138c4 data_411898.byte_4138c4
#define byte_4138d0 data_411898.byte_4138d0
#define byte_4138dc data_411898.byte_4138dc
#define byte_4138e8 data_411898.byte_4138e8
#define byte_4138f4 data_411898.byte_4138f4
#define byte_413900 data_411898.byte_413900
#define byte_413918 data_411898.byte_413918
#define byte_413924 data_411898.byte_413924
#define byte_41393c data_411898.byte_41393c
#define byte_413948 data_411898.byte_413948
#define byte_413954 data_411898.byte_413954
#define byte_41396c data_411898.byte_41396c
#define byte_41397c data_411898.byte_41397c
#define byte_413988 data_411898.byte_413988
#define byte_413994 data_411898.byte_413994
#define byte_4139a0 data_411898.byte_4139a0
#define byte_4139ac data_411898.byte_4139ac
#define byte_4139b8 data_411898.byte_4139b8
#define byte_4139c4 data_411898.byte_4139c4
#define byte_4139dc data_411898.byte_4139dc
#define byte_4139e8 data_411898.byte_4139e8
#define byte_4139f8 data_411898.byte_4139f8
#define byte_413a04 data_411898.byte_413a04
#define byte_413a10 data_411898.byte_413a10
#define byte_413a1c data_411898.byte_413a1c
#define byte_413a28 data_411898.byte_413a28
#define byte_413a34 data_411898.byte_413a34
#define byte_413a40 data_411898.byte_413a40
#define byte_413a4c data_411898.byte_413a4c
#define byte_413a5c data_411898.byte_413a5c
#define byte_413a68 data_411898.byte_413a68
#define byte_413a74 data_411898.byte_413a74
#define byte_413a80 data_411898.byte_413a80
#define byte_413a8c data_411898.byte_413a8c
#define byte_413a98 data_411898.byte_413a98
#define byte_413aa4 data_411898.byte_413aa4
#define byte_413abc data_411898.byte_413abc
#define byte_413acc data_411898.byte_413acc
#define byte_413ad8 data_411898.byte_413ad8
#define byte_413ae4 data_411898.byte_413ae4
#define byte_413af0 data_411898.byte_413af0
#define byte_413afc data_411898.byte_413afc
#define byte_413b14 data_411898.byte_413b14
#define byte_413b24 data_411898.byte_413b24
#define byte_413b30 data_411898.byte_413b30
#define byte_413b3c data_411898.byte_413b3c
#define byte_413b48 data_411898.byte_413b48
#define byte_413b60 data_411898.byte_413b60
#define byte_413b70 data_411898.byte_413b70
#define byte_413b7c data_411898.byte_413b7c
#define byte_413b88 data_411898.byte_413b88
#define byte_413b94 data_411898.byte_413b94
#define byte_413ba4 data_411898.byte_413ba4
#define byte_413bb0 data_411898.byte_413bb0
#define byte_413bbc data_411898.byte_413bbc
#define byte_413bc8 data_411898.byte_413bc8
#define byte_413bd8 data_411898.byte_413bd8
#define byte_413be4 data_411898.byte_413be4
#define byte_413bf0 data_411898.byte_413bf0
#define byte_413bfc data_411898.byte_413bfc
#define byte_413c08 data_411898.byte_413c08
#define byte_413c14 data_411898.byte_413c14
#define byte_413c20 data_411898.byte_413c20
#define byte_413c2c data_411898.byte_413c2c
#define byte_413c38 data_411898.byte_413c38
#define byte_413c44 data_411898.byte_413c44
#define byte_413c50 data_411898.byte_413c50
#define byte_413c5c data_411898.byte_413c5c
#define byte_413c68 data_411898.byte_413c68
#define byte_413c74 data_411898.byte_413c74
#define byte_413c80 data_411898.byte_413c80
#define byte_413c8c data_411898.byte_413c8c
#define byte_413c98 data_411898.byte_413c98
#define byte_413ca4 data_411898.byte_413ca4
#define byte_413cb0 data_411898.byte_413cb0
#define byte_413cbc data_411898.byte_413cbc
#define byte_413cc8 data_411898.byte_413cc8
#define byte_413cd4 data_411898.byte_413cd4
#define byte_413ce0 data_411898.byte_413ce0
#define byte_413cf0 data_411898.byte_413cf0
#define byte_413cf8 data_411898.byte_413cf8
#define byte_413d04 data_411898.byte_413d04
#define byte_413d10 data_411898.byte_413d10
#define byte_413d1c data_411898.byte_413d1c
#define byte_413d28 data_411898.byte_413d28
#define byte_413d34 data_411898.byte_413d34
#define byte_413d40 data_411898.byte_413d40
#define byte_413d4c data_411898.byte_413d4c
#define byte_413d58 data_411898.byte_413d58
#define byte_413d64 data_411898.byte_413d64
#define byte_413d70 data_411898.byte_413d70
#define byte_413d7c data_411898.byte_413d7c
#define byte_413d88 data_411898.byte_413d88
#define byte_413d94 data_411898.byte_413d94
#define byte_413da0 data_411898.byte_413da0
#define byte_413dac data_411898.byte_413dac
#define byte_413db8 data_411898.byte_413db8
#define byte_413dc4 data_411898.byte_413dc4
#define byte_413ddc data_411898.byte_413ddc
#define byte_413df4 data_411898.byte_413df4
#define byte_413e00 data_411898.byte_413e00
#define byte_413e0c data_411898.byte_413e0c
#define byte_413e18 data_411898.byte_413e18
#define byte_413e30 data_411898.byte_413e30
#define byte_413e3c data_411898.byte_413e3c
#define byte_413e48 data_411898.byte_413e48
#define byte_413e54 data_411898.byte_413e54
#define byte_413e60 data_411898.byte_413e60
#define byte_413e6c data_411898.byte_413e6c
#define byte_413e78 data_411898.byte_413e78
#define byte_413e84 data_411898.byte_413e84
#define byte_413e90 data_411898.byte_413e90
#define byte_413e9c data_411898.byte_413e9c
#define byte_413eac data_411898.byte_413eac
#define byte_413eb8 data_411898.byte_413eb8
#define byte_413ec4 data_411898.byte_413ec4
#define byte_413ed0 data_411898.byte_413ed0
#define byte_413edc data_411898.byte_413edc
#define byte_413ee8 data_411898.byte_413ee8
#define byte_413ef4 data_411898.byte_413ef4
#define byte_413f00 data_411898.byte_413f00
#define byte_413f0c data_411898.byte_413f0c
#define byte_413f18 data_411898.byte_413f18
#define byte_413f24 data_411898.byte_413f24
#define byte_413f30 data_411898.byte_413f30
#define byte_413f3c data_411898.byte_413f3c
#define byte_413f48 data_411898.byte_413f48
#define byte_413f54 data_411898.byte_413f54
#define byte_413f60 data_411898.byte_413f60
#define byte_413f6c data_411898.byte_413f6c
#define byte_413f78 data_411898.byte_413f78
#define byte_413f84 data_411898.byte_413f84
#define byte_413f90 data_411898.byte_413f90
#define byte_413f9c data_411898.byte_413f9c
#define byte_413fa8 data_411898.byte_413fa8
#define byte_413fb4 data_411898.byte_413fb4
#define byte_413fc0 data_411898.byte_413fc0
#define byte_413fcc data_411898.byte_413fcc
#define byte_413fd8 data_411898.byte_413fd8
#define byte_413fe4 data_411898.byte_413fe4
#define byte_413ff0 data_411898.byte_413ff0
#define byte_413ffc data_411898.byte_413ffc
#define byte_414008 data_411898.byte_414008
#define byte_414014 data_411898.byte_414014
#define byte_414020 data_411898.byte_414020
#define byte_41402c data_411898.byte_41402c
#define byte_414038 data_411898.byte_414038
#define byte_414044 data_411898.byte_414044
#define byte_414050 data_411898.byte_414050
#define byte_41405c data_411898.byte_41405c
#define byte_414068 data_411898.byte_414068
#define byte_414074 data_411898.byte_414074
#define byte_414080 data_411898.byte_414080
#define byte_41408c data_411898.byte_41408c
#define byte_414098 data_411898.byte_414098
#define byte_4140a4 data_411898.byte_4140a4
#define byte_4140b0 data_411898.byte_4140b0
#define byte_4140bc data_411898.byte_4140bc
#define byte_4140c8 data_411898.byte_4140c8
#define byte_4140d4 data_411898.byte_4140d4
#define byte_4140e0 data_411898.byte_4140e0
#define byte_4140ec data_411898.byte_4140ec
#define byte_4140f8 data_411898.byte_4140f8
#define byte_414104 data_411898.byte_414104
#define byte_414110 data_411898.byte_414110
#define byte_41411c data_411898.byte_41411c
#define byte_414128 data_411898.byte_414128
#define byte_414134 data_411898.byte_414134
#define byte_414140 data_411898.byte_414140
#define byte_41414c data_411898.byte_41414c
#define byte_414158 data_411898.byte_414158
#define byte_414164 data_411898.byte_414164
#define byte_414170 data_411898.byte_414170
#define byte_41417c data_411898.byte_41417c
#define byte_41418c data_411898.byte_41418c
#define byte_414198 data_411898.byte_414198
#define byte_4141a4 data_411898.byte_4141a4
#define byte_4141b0 data_411898.byte_4141b0
#define byte_4141bc data_411898.byte_4141bc
#define byte_4141c8 data_411898.byte_4141c8
#define byte_4141d4 data_411898.byte_4141d4
#define byte_4141e0 data_411898.byte_4141e0
#define byte_4141ec data_411898.byte_4141ec
#define byte_4141f8 data_411898.byte_4141f8
#define byte_414204 data_411898.byte_414204
#define byte_414210 data_411898.byte_414210
#define byte_41421c data_411898.byte_41421c
#define byte_414228 data_411898.byte_414228
#define byte_414234 data_411898.byte_414234
#define byte_414240 data_411898.byte_414240
#define byte_41424c data_411898.byte_41424c
#define byte_414258 data_411898.byte_414258
#define byte_414264 data_411898.byte_414264
#define byte_414270 data_411898.byte_414270
#define byte_41427c data_411898.byte_41427c
#define byte_414288 data_411898.byte_414288
#define byte_414298 data_411898.byte_414298
#define byte_4142a8 data_411898.byte_4142a8
#define byte_4142b8 data_411898.byte_4142b8
#define byte_4142c4 data_411898.byte_4142c4
#define byte_4142d0 data_411898.byte_4142d0
#define byte_4142dc data_411898.byte_4142dc
#define byte_4142e8 data_411898.byte_4142e8
#define byte_4142f4 data_411898.byte_4142f4
#define byte_414300 data_411898.byte_414300
#define byte_41430c data_411898.byte_41430c
#define byte_414318 data_411898.byte_414318
#define byte_414328 data_411898.byte_414328
#define byte_414338 data_411898.byte_414338
#define byte_414348 data_411898.byte_414348
#define byte_414358 data_411898.byte_414358
#define byte_414368 data_411898.byte_414368
#define byte_414378 data_411898.byte_414378
#define byte_414384 data_411898.byte_414384
#define byte_41439c data_411898.byte_41439c
#define byte_4143b4 data_411898.byte_4143b4
#define byte_4143cc data_411898.byte_4143cc
#define byte_4143e4 data_411898.byte_4143e4
#define byte_4143f0 data_411898.byte_4143f0
#define byte_4143fc data_411898.byte_4143fc
#define byte_414408 data_411898.byte_414408
#define byte_414418 data_411898.byte_414418
#define byte_414424 data_411898.byte_414424
#define byte_414430 data_411898.byte_414430
#define byte_41443c data_411898.byte_41443c
#define byte_414448 data_411898.byte_414448
#define byte_414454 data_411898.byte_414454
#define byte_414460 data_411898.byte_414460
#define byte_41446c data_411898.byte_41446c
#define byte_414478 data_411898.byte_414478
#define byte_414490 data_411898.byte_414490
#define byte_4144a8 data_411898.byte_4144a8
#define byte_4144b4 data_411898.byte_4144b4
#define byte_4144c0 data_411898.byte_4144c0
#define byte_4144d0 data_411898.byte_4144d0
#define byte_4144e0 data_411898.byte_4144e0
#define byte_4144ec data_411898.byte_4144ec
#define byte_4144f8 data_411898.byte_4144f8
#define byte_414504 data_411898.byte_414504
#define byte_414510 data_411898.byte_414510
#define byte_41451c data_411898.byte_41451c
#define byte_414574 data_411898.byte_414574
#define byte_414590 data_411898.byte_414590
#define byte_414618 data_411898.byte_414618
#define off_414680 data_411898.off_414680
#define off_414760 data_411898.off_414760
#define byte_41477c data_411898.byte_41477c
#define off_41478c data_411898.off_41478c
#define byte_414794 data_411898.byte_414794
#define byte_4147a8 data_411898.byte_4147a8
#define off_4147b8 data_411898.off_4147b8
#define off_4147c4 data_411898.off_4147c4
#define byte_4147e0 data_411898.byte_4147e0
#define off_414820 data_411898.off_414820
#define byte_41483c data_411898.byte_41483c
#define byte_414850 data_411898.byte_414850
#define off_414860 data_411898.off_414860
#define unk_414890 (*(unsigned __int8 (*)[64])data_411898.DAT_414890_w)
#define byte_414970 data_411898.byte_414970
#define byte_4149b0 data_411898.byte_4149b0
#define byte_414d50 data_411898.byte_414d50
struct data_416000 { // next to each other, as in the program
  unsigned int DAT_416000_w[96]; // its end is not proven
  void *more_416180[672];
  unsigned __int8 byte_416c00[36]; // its end is not proven
  void *more_416c24[287];
  void *off_4170a0[1]; // its end is not proven
  void *more_4170a4[19];
  void *off_4170f0[1];
  unsigned __int8 more_4170f4[24];
  void *off_41710c[1];
  unsigned __int8 more_417110[24];
  void *off_417128[1];
  unsigned __int8 more_41712c[60];
  unsigned __int8 byte_417168[80];
  unsigned __int8 byte_4171b8[3688]; // its end is not proven
  unsigned __int8 byte_418020[4];
  unsigned __int8 byte_418024[188]; // its end is not proven
  unsigned __int8 byte_4180e0[4108]; // its end is not proven
};
extern struct data_416000 data_416000;
#define unk_416000 (*(unsigned __int8 (*)[384])data_416000.DAT_416000_w)
#define byte_416c00 data_416000.byte_416c00
#define off_4170a0 data_416000.off_4170a0
#define off_4170f0 data_416000.off_4170f0
#define off_41710c data_416000.off_41710c
#define off_417128 data_416000.off_417128
#define byte_417168 data_416000.byte_417168
#define byte_4171b8 data_416000.byte_4171b8
#define byte_418020 data_416000.byte_418020
#define byte_418024 data_416000.byte_418024
#define byte_4180e0 data_416000.byte_4180e0
__declspec(align(16)) struct data_410020 data_410020 = {
  {4, 80, 1, 0, 244, 79, 1, 0, 228, 79, 1, 0, 170, 80, 1, 0, 188, 80, 1, 0, 208, 80, 1, 0, 236, 80, 1, 0, 252, 80, 1, 0, 8, 81, 1, 0, 24, 81, 1, 
  0, 40, 81, 1, 0, 52, 81, 1, 0, 70, 81, 1, 0, 94, 81, 1, 0, 118, 81, 1, 0, 140, 81, 1, 0, 156, 81, 1, 0, 178, 81, 1, 0, 192, 81, 1, 0, 214, 
  81, 1, 0, 232, 81, 1, 0, 254, 81, 1, 0, 16, 82, 1, 0, 32, 82, 1, 0, 46, 82, 1, 0, 70, 82, 1, 0, 88, 82, 1, 0, 110, 82, 1, 0, 136, 82, 1, 0, 
  158, 82, 1, 0, 184, 82, 1, 0, 210, 82, 1, 0, 236, 82, 1, 0, 8, 83, 1, 0, 38, 83, 1, 0, 78, 83, 1, 0, 86, 83, 1, 0, 106, 83, 1, 0, 126, 83, 1, 
  0, 138, 83, 1, 0, 152, 83, 1, 0, 166, 83, 1, 0, 176, 83, 1, 0, 196, 83, 1, 0, 208, 83, 1, 0, 226, 83, 1, 0, 236, 83, 1, 0, 248, 83, 1, 0, 4, 
  84, 1, 0, 22, 84, 1, 0, 40, 84, 1, 0, 62, 84, 1, 0, 82, 84, 1, 0, 98, 84, 1, 0, 116, 84, 1, 0, 130, 84, 1, 0, 146, 84, 1, 0, 158, 84, 1, 0, 
  174, 84, 1, 0, 194, 84, 1},
  {(void *)sub_403de2, (void *)sub_406688, (void *)sub_407361, (void *)sub_40841d, (void *)sub_4051ce, 0, 0, (void *)sub_4082c4, 
  (void *)sub_40d91d, (void *)sub_403e55, 0, 0, 0, 0, 0, 0, (char *)&off_414680 + 152},
  {(void *)sub_402d0d, (void *)&byte_414794, (void *)sub_402da3, (void *)sub_403d3f},
  {(void *)0x20646162ULL, (void *)0x6f6c6c61ULL, (void *)0x69746163ULL, (void *)0x6e6fULL, (void *)&byte_417168, (void *)&byte_4171b8, 
  (void *)&byte_4147e0, (void *)sub_403cc0, (void *)sub_403d3f, (void *)0x6e6b6e55ULL, (void *)0x206e776fULL, (void *)0x65637865ULL, 
  (void *)0x6f697470ULL, (void *)0x6eULL, (void *)0xe06d7363ULL, (void *)0x1ULL, 0, 0, (void *)0x3ULL, (void *)0x19930520ULL, 0, 0, 0, 
  (void *)0xc0000005ULL, (void *)0xbULL, 0, (void *)0xc000001dULL, (void *)0x4ULL, 0, (void *)0xc0000096ULL, (void *)0x4ULL, 0, 
  (void *)0xc000008dULL, (void *)0x8ULL, 0, (void *)0xc000008eULL, (void *)0x8ULL, 0, (void *)0xc000008fULL, (void *)0x8ULL, 0, 
  (void *)0xc0000090ULL, (void *)0x8ULL, 0, (void *)0xc0000091ULL, (void *)0x8ULL, 0, (void *)0xc0000092ULL, (void *)0x8ULL, 0, 
  (void *)0xc0000093ULL, (void *)0x8ULL, 0, (void *)0xc00002b4ULL, (void *)0x8ULL, 0, (void *)0xc00002b5ULL, (void *)0x8ULL, 0, (void *)0xcULL, 
  (void *)0x90ULL, (void *)0x3ULL, (void *)0x9ULL, (void *)0x73006dULL, (void *)0x6f0063ULL, (void *)0x650072ULL, (void *)0x2e0065ULL, 
  (void *)0x6c0064ULL, (void *)0x6cULL, (void *)0x45726f43ULL, (void *)0x50746978ULL, (void *)0x65636f72ULL, (void *)0x7373ULL, (void *)0x2ULL, 
  (void *)&byte_410350, (void *)0x8ULL, (void *)&byte_4103b0, (void *)0x9ULL, (void *)&byte_410408, (void *)0xaULL, (void *)&byte_410460, 
  (void *)0x10ULL, (void *)&byte_4104a8, (void *)0x11ULL, (void *)&byte_410500, (void *)0x12ULL, (void *)&byte_410560, (void *)0x13ULL, 
  (void *)&byte_4105a8, (void *)0x18ULL, (void *)&byte_410600, (void *)0x19ULL, (void *)&byte_410670, (void *)0x1aULL, (void *)&byte_4106c0, 
  (void *)0x1bULL, (void *)&byte_410730, (void *)0x1cULL, (void *)&byte_4107a0, (void *)0x1eULL, (void *)&byte_4107ec, (void *)0x1fULL, 
  (void *)&byte_410830, (void *)0x20ULL, (void *)&byte_4108f8, (void *)0x21ULL, (void *)&byte_410960, (void *)0x22ULL, (void *)&byte_410b50, 
  (void *)0x78ULL, (void *)&byte_410bb8, (void *)0x79ULL, (void *)&byte_410bd8, (void *)0x7aULL, (void *)&byte_410bf4, (void *)0xfcULL, 
  (void *)&byte_410c10, (void *)0xffULL, (void *)&byte_410c18},
  {82, 0, 54, 0, 48, 0, 48, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 102, 0, 108, 0, 111, 0, 97, 0, 116, 0, 105, 0, 110, 0, 103, 0, 32, 0, 112, 0, 
  111, 0, 105, 0, 110, 0, 116, 0, 32, 0, 115, 0, 117, 0, 112, 0, 112, 0, 111, 0, 114, 0, 116, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 108, 0, 
  111, 0, 97, 0, 100, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 97, 0, 114, 0, 103, 0, 117, 0, 109, 0, 101, 0, 110, 0, 
  116, 0, 115, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 48, 0, 57, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 101, 0, 110, 0, 118, 0, 105, 0, 114, 0, 111, 0, 110, 0, 
  109, 0, 101, 0, 110, 0, 116, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 48, 0, 13, 0, 10, 0, 45, 0, 32, 0, 97, 0, 98, 0, 111, 0, 114, 0, 116, 0, 40, 0, 41, 0, 32, 0, 104, 0, 97, 0, 115, 
  0, 32, 0, 98, 0, 101, 0, 101, 0, 110, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 54, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 100, 
  0, 97, 0, 116, 0, 97, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 55, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 
  32, 0, 109, 0, 117, 0, 108, 0, 116, 0, 105, 0, 116, 0, 104, 0, 114, 0, 101, 0, 97, 0, 100, 0, 32, 0, 108, 0, 111, 0, 99, 0, 107, 0, 32, 0, 
  101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 101, 0, 120, 0, 112, 0, 101, 0, 99, 0, 116, 0, 101, 0, 100, 0, 
  32, 0, 104, 0, 101, 0, 97, 0, 112, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 49, 0, 57, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  111, 0, 112, 0, 101, 0, 110, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 111, 0, 108, 0, 101, 0, 32, 0, 100, 0, 101, 0, 118, 0, 105, 0, 99, 0, 
  101, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 95, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 47, 
  0, 97, 0, 116, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 116, 0, 97, 0, 98, 0, 108, 0, 101, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 53, 0, 13, 0, 10, 0, 45, 0, 32, 0, 112, 0, 117, 0, 114, 0, 101, 0, 32, 0, 118, 0, 105, 0, 114, 0, 116, 0, 117, 0, 
  97, 0, 108, 0, 32, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 54, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 115, 0, 116, 0, 100, 0, 105, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 55, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 119, 0, 105, 0, 111, 0, 32, 0, 105, 0, 
  110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 50, 0, 56, 0, 13, 0, 10, 0, 45, 0, 32, 0, 117, 0, 110, 0, 97, 0, 98, 0, 108, 0, 101, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 32, 0, 104, 0, 101, 0, 97, 0, 112, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 48, 0, 13, 0, 10, 0, 45, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 105, 0, 110, 0, 
  105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 100, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 49, 0, 13, 0, 10, 0, 45},
  {(void *)&byte_410020},
  {116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 
  122, 0, 101, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 67, 0, 82, 0, 84, 0, 32, 0, 109, 0, 111, 0, 114, 0, 101, 0, 32, 0, 116, 0, 104, 0, 97, 
  0, 110, 0, 32, 0, 111, 0, 110, 0, 99, 0, 101, 0, 46, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 
  97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 
  0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 101, 0, 32, 0, 105, 
  0, 110, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 51, 0, 13, 0, 10, 0, 45},
  {(void *)&byte_410020},
  {116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 32, 0, 117, 0, 115, 0, 101, 0, 32, 0, 77, 0, 83, 0, 73, 0, 76, 0, 32, 
  0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 115, 0, 115, 0, 
  101, 0, 109, 0, 98, 0, 108, 0, 121, 0, 32, 0, 100, 0, 117, 0, 114, 0, 105, 0, 110, 0, 103, 0, 32, 0, 110, 0, 97, 0, 116, 0, 105, 0, 118, 0, 
  101, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 
  105, 0, 111, 0, 110, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 97, 0, 116, 0, 101, 0, 115, 0, 
  32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 
  0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 32, 0, 73, 0, 116, 0, 32, 0, 105, 0, 115, 0, 32, 0, 109, 0, 111, 0, 115, 0, 
  116, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 108, 0, 121, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 115, 0, 117, 0, 108, 0, 
  116, 0, 32, 0, 111, 0, 102, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 105, 0, 110, 0, 103, 0, 32, 0, 97, 0, 110, 0, 32, 0, 77, 0, 83, 0, 73, 0, 
  76, 0, 45, 0, 99, 0, 111, 0, 109, 0, 112, 0, 105, 0, 108, 0, 101, 0, 100, 0, 32, 0, 40, 0, 47, 0, 99, 0, 108, 0, 114, 0, 41, 0, 32, 0, 102, 
  0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 97, 0, 32, 0, 110, 0, 97, 0, 116, 0, 
  105, 0, 118, 0, 101, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 116, 0, 114, 0, 117, 0, 99, 0, 116, 0, 111, 0, 114, 0, 32, 0, 111, 0, 114, 0, 
  32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 68, 0, 108, 0, 108, 0, 77, 0, 97, 0, 105, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 105, 0, 110, 0, 99, 0, 111, 0, 110, 0, 115, 0, 105, 0, 115, 0, 116, 0, 101, 0, 
  110, 0, 116, 0, 32, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 98, 0, 101, 0, 103, 0, 105, 0, 110, 0, 45, 0, 101, 0, 110, 0, 
  100, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 115, 0, 13, 0, 10},
  {68, 0, 79, 0, 77, 0, 65, 0, 73, 0, 78, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {83, 0, 73, 0, 78, 0, 71, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {84, 0, 76, 0, 79, 0, 83, 0, 83, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {13, 0, 10},
  "r\000"
  "u\000"
  "n\000"
  "t\000"
  "i\000"
  "m\000"
  "e\000"
  " \000"
  "e\000"
  "r\000"
  "r\000"
  "o\000"
  "r\000"
  " \000"
  "\000"
  "\000"
  "\000"
  "\000"
  "R\000"
  "u\000"
  "n\000"
  "t\000"
  "i\000"
  "m\000"
  "e\000"
  " \000"
  "E\000"
  "r\000"
  "r\000"
  "o\000"
  "r\000"
  "!\000"
  "\n\000"
  "\n\000"
  "P\000"
  "r\000"
  "o\000"
  "g\000"
  "r\000"
  "a\000"
  "m\000"
  ":\000"
  " \000"
  "\000"
  "\000"
  "<\000"
  "p\000"
  "r\000"
  "o\000"
  "g\000"
  "r\000"
  "a\000"
  "m\000"
  " \000"
  "n\000"
  "a\000"
  "m\000"
  "e\000"
  " \000"
  "u\000"
  "n\000"
  "k\000"
  "n\000"
  "o\000"
  "w\000"
  "n\000"
  ">\000"
  "\000"
  "\000"
  "\000"
  "\000"
  ".\000"
  ".\000"
  ".\000"
  "\000"
  "\000"
  "\n\000"
  "\n\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "M\000"
  "i\000"
  "c\000"
  "r\000"
  "o\000"
  "s\000"
  "o\000"
  "f\000"
  "t\000"
  " \000"
  "V\000"
  "i\000"
  "s\000"
  "u\000"
  "a\000"
  "l\000"
  " \000"
  "C\000"
  "+\000"
  "+\000"
  " \000"
  "R\000"
  "u\000"
  "n\000"
  "t\000"
  "i\000"
  "m\000"
  "e\000"
  " \000"
  "L\000"
  "i\000"
  "b\000"
  "r\000"
  "a\000"
  "r\000"
  "y\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "k\000"
  "e\000"
  "r\000"
  "n\000"
  "e\000"
  "l\000"
  "3\000"
  "2\000"
  ".\000"
  "d\000"
  "l\000"
  "l\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "FlsAlloc\000"
  "\000"
  "\000"
  "\000"
  "FlsFree\000"
  "FlsGetValue\000"
  "FlsSetValue\000"
  "InitializeCriticalSectionEx\000"
  "CreateEventExW\000"
  "\000"
  "CreateSemaphoreExW\000"
  "\000"
  "SetThreadStackGuarantee\000"
  "CreateThreadpoolTimer\000"
  "\000"
  "\000"
  "SetThreadpoolTimer\000"
  "\000"
  "WaitForThreadpoolTimerCallbacks\000"
  "CloseThreadpoolTimer\000"
  "\000"
  "\000"
  "\000"
  "CreateThreadpoolWait\000"
  "\000"
  "\000"
  "\000"
  "SetThreadpoolWait\000"
  "\000"
  "\000"
  "CloseThreadpoolWait\000"
  "FlushProcessWriteBuffers\000"
  "\000"
  "\000"
  "\000"
  "FreeLibraryWhenCallbackReturns\000"
  "\000"
  "GetCurrentProcessorNumber\000"
  "\000"
  "\000"
  "GetLogicalProcessorInformation\000"
  "\000"
  "CreateSymbolicLinkW\000"
  "SetDefaultDllDirectories\000"
  "\000"
  "\000"
  "\000"
  "EnumSystemLocalesEx\000"
  "CompareStringEx\000"
  "GetDateFormatEx\000"
  "GetLocaleInfoEx\000"
  "GetTimeFormatEx\000"
  "GetUserDefaultLocaleName\000"
  "\000"
  "\000"
  "\000"
  "IsValidLocaleName\000"
  "\000"
  "\000"
  "LCMapStringEx\000"
  "\000"
  "\000"
  "GetCurrentPackageId\000"
  "GetTickCount64\000"
  "\000"
  "GetFileInformationByHandleExW\000"
  "\000"
  "\000"
  "SetFileInformationByHandleW",
  {"__based(", "__cdecl", "__pascal", "__stdcall", "__thiscall", "__fastcall", "__vectorcall", "__clrcall", "__eabi", "__ptr64", "__restrict", 
  "__unaligned", "restrict(", (void *)&byte_4111fe, " new", " delete", (void *)&byte_411210, ">>", "<<", (void *)&byte_41121c, "==", "!=", "[]", 
  "operator", "->", (void *)&byte_41123c, "++", "--", (void *)&byte_411248, (void *)&byte_41124c, (void *)&byte_411250, "->*", (void *)&byte_411258, 
  (void *)&byte_41125c, (void *)&byte_411260, "<=", (void *)&byte_411268, ">=", (void *)&byte_411270, "()", (void *)&byte_411278, 
  (void *)&byte_41127c, (void *)&byte_411280, "&&", "||", "*=", "+=", "-=", "/=", "%=", ">>=", "<<=", "&=", "|=", "^=", "`vftable'", "`vbtable'", 
  "`vcall'", "`typeof'", "`local static guard'", "`string'", "`vbase destructor'", "`vector deleting destructor'", 
  "`default constructor closure'", "`scalar deleting destructor'", "`vector constructor iterator'", "`vector destructor iterator'", 
  "`vector vbase constructor iterator'", "`virtual displacement map'", "`eh vector constructor iterator'", "`eh vector destructor iterator'", 
  "`eh vector vbase constructor iterator'", "`copy constructor closure'", "`udt returning'", "`EH", "`RTTI", "`local vftable'", 
  "`local vftable constructor closure'", " new[]", " delete[]", "`omni callsig'", "`placement delete closure'", "`placement delete[] closure'", 
  "`managed vector constructor iterator'", "`managed vector destructor iterator'", "`eh vector copy constructor iterator'", 
  "`eh vector vbase copy constructor iterator'", "`dynamic initializer for '", "`dynamic atexit destructor for '", 
  "`vector copy constructor iterator'", "`vector vbase copy constructor iterator'", "`managed vector copy constructor iterator'", 
  "`local static thread guard'", (void *)&byte_4111fe, " Type Descriptor'", " Base Class Descriptor at (", " Base Class Array'", 
  " Class Hierarchy Descriptor'", " Complete Object Locator'"},
  "__based(\000"
  "\000"
  "\000"
  "\000"
  "__cdecl",
};
unsigned __int8 byte_4111fe[2]; // its end is not proven
__declspec(align(16)) struct data_411210 data_411210 = {
  {61, 0, 0, 0, 62, 62, 0, 0, 60, 60},
  {33},
};
struct data_41123c data_41123c = {
  {42},
  {43, 43, 0, 0, 45, 45},
  {45},
  {43},
  {38, 0, 0, 0, 45, 62, 42},
  {47},
  {37},
  {60, 0, 0, 0, 60, 61},
  {62, 0, 0, 0, 62, 61},
  {44, 0, 0, 0, 40, 41},
  {126},
  {94},
  {124, 0, 0, 0, 38, 38, 0, 0, 124, 124, 0, 0, 42, 61},
};
struct data_41173c data_41173c = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110},
};
struct data_411898 data_411898 = {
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
  {101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 40, 110, 117, 108, 108, 41},
  {40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 6, 0, 0, 6, 0, 1, 0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 5, 5, 5, 53, 
  48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 88, 7, 8, 0, 55, 48, 48, 87, 80, 7, 0, 0, 32, 32, 8, 0, 0, 0, 0, 8, 96, 104, 96, 96, 96, 96, 0, 0, 
  120, 112, 120, 120, 120, 120, 8, 7, 8, 0, 0, 7, 0, 8, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 
  12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 
  47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 
  82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 
  114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127},
  {(void *)sub_408316},
  {85, 0, 83, 0, 69, 0, 82, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 77, 101, 115, 115, 97, 103, 101, 66, 111, 120, 87, 0, 71, 
  101, 116, 65, 99, 116, 105, 118, 101, 87, 105, 110, 100, 111, 119, 0, 71, 101, 116, 76, 97, 115, 116, 65, 99, 116, 105, 118, 101, 80, 111, 
  112, 117, 112, 0, 0, 71, 101, 116, 85, 115, 101, 114, 79, 98, 106, 101, 99, 116, 73, 110, 102, 111, 114, 109, 97, 116, 105, 111, 110, 87, 0, 
  0, 0, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 87, 105, 110, 100, 111, 119, 83, 116, 97, 116, 105, 111, 110, 0, 6, 128, 128, 134, 128, 
  129, 128, 0, 0, 16, 3, 134, 128, 134, 130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 5, 0, 0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 
  80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 80, 136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 0, 0, 0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 
  112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 
  1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 0, 130, 0, 130, 0, 
  130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 32},
  {32},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 1, 130, 1, 130, 1, 130, 1, 
  130, 1, 130, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 
  0, 16, 0, 16, 0, 16, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 8, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 
  1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 1, 1, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 
  149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 
  177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 
  205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 
  233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255},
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
  {117, 0, 107, 0, 0, 0, 0, 0, 65, 0, 0, 0, 23, 0, 0, 0, 1},
  {(void *)&byte_4132f8, (void *)0x2ULL, (void *)&byte_413300, (void *)0x3ULL, (void *)&byte_413308, (void *)0x4ULL, (void *)&byte_413310, 
  (void *)0x5ULL, (void *)&byte_413320, (void *)0x6ULL, (void *)&byte_413328, (void *)0x7ULL, (void *)&byte_413330, (void *)0x8ULL, 
  (void *)&byte_413338, (void *)0x9ULL, (void *)&byte_413340, (void *)0xaULL, (void *)&byte_413348, (void *)0xbULL, (void *)&byte_413350, 
  (void *)0xcULL, (void *)&byte_413358, (void *)0xdULL, (void *)&byte_413360, (void *)0xeULL, (void *)&byte_413368, (void *)0xfULL, 
  (void *)&byte_413370, (void *)0x10ULL, (void *)&byte_413378, (void *)0x11ULL, (void *)&byte_413380, (void *)0x12ULL, (void *)&byte_413388, 
  (void *)0x13ULL, (void *)&byte_413390, (void *)0x14ULL, (void *)&byte_413398, (void *)0x15ULL, (void *)&byte_4133a0, (void *)0x16ULL, 
  (void *)&byte_4133a8, (void *)0x18ULL, (void *)&byte_4133b0, (void *)0x19ULL, (void *)&byte_4133b8, (void *)0x1aULL, (void *)&byte_4133c0, 
  (void *)0x1bULL, (void *)&byte_4133c8, (void *)0x1cULL, (void *)&byte_4133d0, (void *)0x1dULL, (void *)&byte_4133d8, (void *)0x1eULL, 
  (void *)&byte_4133e0, (void *)0x1fULL, (void *)&byte_4133e8, (void *)0x20ULL, (void *)&byte_4133f0, (void *)0x21ULL, (void *)&byte_4133f8, 
  (void *)0x22ULL, (void *)&byte_4124a8, (void *)0x23ULL, (void *)&byte_413400, (void *)0x24ULL, (void *)&byte_413408, (void *)0x25ULL, 
  (void *)&byte_413410, (void *)0x26ULL, (void *)&byte_413418, (void *)0x27ULL, (void *)&byte_413420, (void *)0x29ULL, (void *)&byte_413428, 
  (void *)0x2aULL, (void *)&byte_413430, (void *)0x2bULL, (void *)&byte_413438, (void *)0x2cULL, (void *)&byte_413440, (void *)0x2dULL, 
  (void *)&byte_413448, (void *)0x2fULL, (void *)&byte_413450, (void *)0x36ULL, (void *)&byte_413458, (void *)0x37ULL, (void *)&byte_413460, 
  (void *)0x38ULL, (void *)&byte_413468, (void *)0x39ULL, (void *)&byte_413470, (void *)0x3eULL, (void *)&byte_413478, (void *)0x3fULL, 
  (void *)&byte_413480, (void *)0x40ULL, (void *)&byte_413488, (void *)0x41ULL, (void *)&byte_413490, (void *)0x43ULL, (void *)&byte_413498, 
  (void *)0x44ULL, (void *)&byte_4134a0, (void *)0x46ULL, (void *)&byte_4134a8, (void *)0x47ULL, (void *)&byte_4134b0, (void *)0x49ULL, 
  (void *)&byte_4134b8, (void *)0x4aULL, (void *)&byte_4134c0, (void *)0x4bULL, (void *)&byte_4134c8, (void *)0x4eULL, (void *)&byte_4134d0, 
  (void *)0x4fULL, (void *)&byte_4134d8, (void *)0x50ULL, (void *)&byte_4134e0, (void *)0x56ULL, (void *)&byte_4134e8, (void *)0x57ULL, 
  (void *)&byte_4134f0, (void *)0x5aULL, (void *)&byte_4134f8, (void *)0x65ULL, (void *)&byte_413500, (void *)0x7fULL, (void *)&byte_413508, 
  (void *)0x401ULL, (void *)&byte_41350c, (void *)0x402ULL, (void *)&byte_413518, (void *)0x403ULL, (void *)&byte_413524, (void *)0x404ULL, 
  (void *)&byte_411760, (void *)0x405ULL, (void *)&byte_413530, (void *)0x406ULL, (void *)&byte_41353c, (void *)0x407ULL, (void *)&byte_413548, 
  (void *)0x408ULL, (void *)&byte_413554, (void *)0x409ULL, (void *)&byte_411abc, (void *)0x40bULL, (void *)&byte_413560, (void *)0x40cULL, 
  (void *)&byte_41356c, (void *)0x40dULL, (void *)&byte_413578, (void *)0x40eULL, (void *)&byte_413584, (void *)0x40fULL, (void *)&byte_413590, 
  (void *)0x410ULL, (void *)&byte_41359c, (void *)0x411ULL, (void *)&byte_41173c, (void *)0x412ULL, (void *)&byte_411754, (void *)0x413ULL, 
  (void *)&byte_4135a8, (void *)0x414ULL, (void *)&byte_4135b4, (void *)0x415ULL, (void *)&byte_4135c0, (void *)0x416ULL, (void *)&byte_4135cc, 
  (void *)0x418ULL, (void *)&byte_4135d8, (void *)0x419ULL, (void *)&byte_4135e4, (void *)0x41aULL, (void *)&byte_4135f0, (void *)0x41bULL, 
  (void *)&byte_4135fc, (void *)0x41cULL, (void *)&byte_413608, (void *)0x41dULL, (void *)&byte_413614, (void *)0x41eULL, (void *)&byte_413620, 
  (void *)0x41fULL, (void *)&byte_41362c, (void *)0x420ULL, (void *)&byte_413638, (void *)0x421ULL, (void *)&byte_413644, (void *)0x422ULL, 
  (void *)&byte_413650, (void *)0x423ULL, (void *)&byte_41365c, (void *)0x424ULL, (void *)&byte_413668, (void *)0x425ULL, (void *)&byte_413674, 
  (void *)0x426ULL, (void *)&byte_413680, (void *)0x427ULL, (void *)&byte_41368c, (void *)0x429ULL, (void *)&byte_413698, (void *)0x42aULL, 
  (void *)&byte_4136a4, (void *)0x42bULL, (void *)&byte_4136b0, (void *)0x42cULL, (void *)&byte_4136bc, (void *)0x42dULL, (void *)&byte_4136d4, 
  (void *)0x42fULL, (void *)&byte_4136e0, (void *)0x432ULL, (void *)&byte_4136ec, (void *)0x434ULL, (void *)&byte_4136f8, (void *)0x435ULL, 
  (void *)&byte_413704, (void *)0x436ULL, (void *)&byte_413710, (void *)0x437ULL, (void *)&byte_41371c, (void *)0x438ULL, (void *)&byte_413728, 
  (void *)0x439ULL, (void *)&byte_413734, (void *)0x43aULL, (void *)&byte_413740, (void *)0x43bULL, (void *)&byte_41374c, (void *)0x43eULL, 
  (void *)&byte_413758, (void *)0x43fULL, (void *)&byte_413764, (void *)0x440ULL, (void *)&byte_413770, (void *)0x441ULL, (void *)&byte_41377c, 
  (void *)0x443ULL, (void *)&byte_413788, (void *)0x444ULL, (void *)&byte_4137a0, (void *)0x445ULL, (void *)&byte_4137ac, (void *)0x446ULL, 
  (void *)&byte_4137b8, (void *)0x447ULL, (void *)&byte_4137c4, (void *)0x449ULL, (void *)&byte_4137d0, (void *)0x44aULL, (void *)&byte_4137dc, 
  (void *)0x44bULL, (void *)&byte_4137e8, (void *)0x44cULL, (void *)&byte_4137f4, (void *)0x44eULL, (void *)&byte_413800, (void *)0x44fULL, 
  (void *)&byte_41380c, (void *)0x450ULL, (void *)&byte_413818, (void *)0x452ULL, (void *)&byte_413824, (void *)0x456ULL, (void *)&byte_413830, 
  (void *)0x457ULL, (void *)&byte_41383c, (void *)0x45aULL, (void *)&byte_41384c, (void *)0x465ULL, (void *)&byte_41385c, (void *)0x46bULL, 
  (void *)&byte_41386c, (void *)0x46cULL, (void *)&byte_41387c, (void *)0x481ULL, (void *)&byte_413888, (void *)0x801ULL, (void *)&byte_413894, 
  (void *)0x804ULL, (void *)&byte_411748, (void *)0x807ULL, (void *)&byte_4138a0, (void *)0x809ULL, (void *)&byte_4138ac, (void *)0x80aULL, 
  (void *)&byte_4138b8, (void *)0x80cULL, (void *)&byte_4138c4, (void *)0x810ULL, (void *)&byte_4138d0, (void *)0x813ULL, (void *)&byte_4138dc, 
  (void *)0x814ULL, (void *)&byte_4138e8, (void *)0x816ULL, (void *)&byte_4138f4, (void *)0x81aULL, (void *)&byte_413900, (void *)0x81dULL, 
  (void *)&byte_413918, (void *)0x82cULL, (void *)&byte_413924, (void *)0x83bULL, (void *)&byte_41393c, (void *)0x83eULL, (void *)&byte_413948, 
  (void *)0x843ULL, (void *)&byte_413954, (void *)0x86bULL, (void *)&byte_41396c, (void *)0xc01ULL, (void *)&byte_41397c, (void *)0xc04ULL, 
  (void *)&byte_413988, (void *)0xc07ULL, (void *)&byte_413994, (void *)0xc09ULL, (void *)&byte_4139a0, (void *)0xc0aULL, (void *)&byte_4139ac, 
  (void *)0xc0cULL, (void *)&byte_4139b8, (void *)0xc1aULL, (void *)&byte_4139c4, (void *)0xc3bULL, (void *)&byte_4139dc, (void *)0xc6bULL, 
  (void *)&byte_4139e8, (void *)0x1001ULL, (void *)&byte_4139f8, (void *)0x1004ULL, (void *)&byte_413a04, (void *)0x1007ULL, (void *)&byte_413a10, 
  (void *)0x1009ULL, (void *)&byte_413a1c, (void *)0x100aULL, (void *)&byte_413a28, (void *)0x100cULL, (void *)&byte_413a34, (void *)0x101aULL, 
  (void *)&byte_413a40, (void *)0x103bULL, (void *)&byte_413a4c, (void *)0x1401ULL, (void *)&byte_413a5c, (void *)0x1404ULL, (void *)&byte_413a68, 
  (void *)0x1407ULL, (void *)&byte_413a74, (void *)0x1409ULL, (void *)&byte_413a80, (void *)0x140aULL, (void *)&byte_413a8c, (void *)0x140cULL, 
  (void *)&byte_413a98, (void *)0x141aULL, (void *)&byte_413aa4, (void *)0x143bULL, (void *)&byte_413abc, (void *)0x1801ULL, (void *)&byte_413acc, 
  (void *)0x1809ULL, (void *)&byte_413ad8, (void *)0x180aULL, (void *)&byte_413ae4, (void *)0x180cULL, (void *)&byte_413af0, (void *)0x181aULL, 
  (void *)&byte_413afc, (void *)0x183bULL, (void *)&byte_413b14, (void *)0x1c01ULL, (void *)&byte_413b24, (void *)0x1c09ULL, (void *)&byte_413b30, 
  (void *)0x1c0aULL, (void *)&byte_413b3c, (void *)0x1c1aULL, (void *)&byte_413b48, (void *)0x1c3bULL, (void *)&byte_413b60, (void *)0x2001ULL, 
  (void *)&byte_413b70, (void *)0x2009ULL, (void *)&byte_413b7c, (void *)0x200aULL, (void *)&byte_413b88, (void *)0x203bULL, (void *)&byte_413b94, 
  (void *)0x2401ULL, (void *)&byte_413ba4, (void *)0x2409ULL, (void *)&byte_413bb0, (void *)0x240aULL, (void *)&byte_413bbc, (void *)0x243bULL, 
  (void *)&byte_413bc8, (void *)0x2801ULL, (void *)&byte_413bd8, (void *)0x2809ULL, (void *)&byte_413be4, (void *)0x280aULL, (void *)&byte_413bf0, 
  (void *)0x2c01ULL, (void *)&byte_413bfc, (void *)0x2c09ULL, (void *)&byte_413c08, (void *)0x2c0aULL, (void *)&byte_413c14, (void *)0x3001ULL, 
  (void *)&byte_413c20, (void *)0x3009ULL, (void *)&byte_413c2c, (void *)0x300aULL, (void *)&byte_413c38, (void *)0x3401ULL, (void *)&byte_413c44, 
  (void *)0x3409ULL, (void *)&byte_413c50, (void *)0x340aULL, (void *)&byte_413c5c, (void *)0x3801ULL, (void *)&byte_413c68, (void *)0x380aULL, 
  (void *)&byte_413c74, (void *)0x3c01ULL, (void *)&byte_413c80, (void *)0x3c0aULL, (void *)&byte_413c8c, (void *)0x4001ULL, (void *)&byte_413c98, 
  (void *)0x400aULL, (void *)&byte_413ca4, (void *)0x440aULL, (void *)&byte_413cb0, (void *)0x480aULL, (void *)&byte_413cbc, (void *)0x4c0aULL, 
  (void *)&byte_413cc8, (void *)0x500aULL, (void *)&byte_413cd4, (void *)0x7c04ULL, (void *)&byte_413ce0, (void *)0x7c1aULL, (void *)&byte_413cf0, 
  (void *)&byte_413508, (void *)0x42ULL, (void *)&byte_413458, (void *)0x2cULL, (void *)&byte_413cf8, (void *)0x71ULL, (void *)&byte_4132f8, 0, 
  (void *)&byte_413d04, (void *)0xd8ULL, (void *)&byte_413d10, (void *)0xdaULL, (void *)&byte_413d1c, (void *)0xb1ULL, (void *)&byte_413d28, 
  (void *)0xa0ULL, (void *)&byte_413d34, (void *)0x8fULL, (void *)&byte_413d40, (void *)0xcfULL, (void *)&byte_413d4c, (void *)0xd5ULL, 
  (void *)&byte_413d58, (void *)0xd2ULL, (void *)&byte_413d64, (void *)0xa9ULL, (void *)&byte_413d70, (void *)0xb9ULL, (void *)&byte_413d7c, 
  (void *)0xc4ULL, (void *)&byte_413d88, (void *)0xdcULL, (void *)&byte_413d94, (void *)0x43ULL, (void *)&byte_413da0, (void *)0xccULL, 
  (void *)&byte_413dac, (void *)0xbfULL, (void *)&byte_413db8, (void *)0xc8ULL, (void *)&byte_413440, (void *)0x29ULL, (void *)&byte_413dc4, 
  (void *)0x9bULL, (void *)&byte_413ddc, (void *)0x6bULL, (void *)&byte_413400, (void *)0x21ULL, (void *)&byte_413df4, (void *)0x63ULL, 
  (void *)&byte_413300, (void *)0x1ULL, (void *)&byte_413e00, (void *)0x44ULL, (void *)&byte_413e0c, (void *)0x7dULL, (void *)&byte_413e18, 
  (void *)0xb7ULL, (void *)&byte_413308, (void *)0x2ULL, (void *)&byte_413e30, (void *)0x45ULL, (void *)&byte_413320, (void *)0x4ULL, 
  (void *)&byte_413e3c, (void *)0x47ULL, (void *)&byte_413e48, (void *)0x87ULL, (void *)&byte_413328, (void *)0x5ULL, (void *)&byte_413e54, 
  (void *)0x48ULL, (void *)&byte_413330, (void *)0x6ULL, (void *)&byte_413e60, (void *)0xa2ULL, (void *)&byte_413e6c, (void *)0x91ULL, 
  (void *)&byte_413e78, (void *)0x49ULL, (void *)&byte_413e84, (void *)0xb3ULL, (void *)&byte_413e90, (void *)0xabULL, (void *)&byte_413500, 
  (void *)0x41ULL, (void *)&byte_413e9c, (void *)0x8bULL, (void *)&byte_413338, (void *)0x7ULL, (void *)&byte_413eac, (void *)0x4aULL, 
  (void *)&byte_413340, (void *)0x8ULL, (void *)&byte_413eb8, (void *)0xa3ULL, (void *)&byte_413ec4, (void *)0xcdULL, (void *)&byte_413ed0, 
  (void *)0xacULL, (void *)&byte_413edc, (void *)0xc9ULL, (void *)&byte_413ee8, (void *)0x92ULL, (void *)&byte_413ef4, (void *)0xbaULL, 
  (void *)&byte_413f00, (void *)0xc5ULL, (void *)&byte_413f0c, (void *)0xb4ULL, (void *)&byte_413f18, (void *)0xd6ULL, (void *)&byte_413f24, 
  (void *)0xd0ULL, (void *)&byte_413f30, (void *)0x4bULL, (void *)&byte_413f3c, (void *)0xc0ULL, (void *)&byte_413f48, (void *)0xd3ULL, 
  (void *)&byte_413348, (void *)0x9ULL, (void *)&byte_413f54, (void *)0xd1ULL, (void *)&byte_413f60, (void *)0xddULL, (void *)&byte_413f6c, 
  (void *)0xd7ULL, (void *)&byte_413f78, (void *)0xcaULL, (void *)&byte_413f84, (void *)0xb5ULL, (void *)&byte_413f90, (void *)0xc1ULL, 
  (void *)&byte_413f9c, (void *)0xd4ULL, (void *)&byte_413fa8, (void *)0xa4ULL, (void *)&byte_413fb4, (void *)0xadULL, (void *)&byte_413fc0, 
  (void *)0xdfULL, (void *)&byte_413fcc, (void *)0x93ULL, (void *)&byte_413fd8, (void *)0xe0ULL, (void *)&byte_413fe4, (void *)0xbbULL, 
  (void *)&byte_413ff0, (void *)0xceULL, (void *)&byte_413ffc, (void *)0xe1ULL, (void *)&byte_414008, (void *)0xdbULL, (void *)&byte_414014, 
  (void *)0xdeULL, (void *)&byte_414020, (void *)0xd9ULL, (void *)&byte_41402c, (void *)0xc6ULL, (void *)&byte_413410, (void *)0x23ULL, 
  (void *)&byte_414038, (void *)0x65ULL, (void *)&byte_413448, (void *)0x2aULL, (void *)&byte_414044, (void *)0x6cULL, (void *)&byte_413428, 
  (void *)0x26ULL, (void *)&byte_414050, (void *)0x68ULL, (void *)&byte_413350, (void *)0xaULL, (void *)&byte_41405c, (void *)0x4cULL, 
  (void *)&byte_413468, (void *)0x2eULL, (void *)&byte_414068, (void *)0x73ULL, (void *)&byte_413358, (void *)0xbULL, (void *)&byte_414074, 
  (void *)0x94ULL, (void *)&byte_414080, (void *)0xa5ULL, (void *)&byte_41408c, (void *)0xaeULL, (void *)&byte_414098, (void *)0x4dULL, 
  (void *)&byte_4140a4, (void *)0xb6ULL, (void *)&byte_4140b0, (void *)0xbcULL, (void *)&byte_4134e8, (void *)0x3eULL, (void *)&byte_4140bc, 
  (void *)0x88ULL, (void *)&byte_4134b0, (void *)0x37ULL, (void *)&byte_4140c8, (void *)0x7fULL, (void *)&byte_413360, (void *)0xcULL, 
  (void *)&byte_4140d4, (void *)0x4eULL, (void *)&byte_413470, (void *)0x2fULL, (void *)&byte_4140e0, (void *)0x74ULL, (void *)&byte_4133c0, 
  (void *)0x18ULL, (void *)&byte_4140ec, (void *)0xafULL, (void *)&byte_4140f8, (void *)0x5aULL, (void *)&byte_413368, (void *)0xdULL, 
  (void *)&byte_414104, (void *)0x4fULL, (void *)&byte_413438, (void *)0x28ULL, (void *)&byte_414110, (void *)0x6aULL, (void *)&byte_4133f8, 
  (void *)0x1fULL, (void *)&byte_41411c, (void *)0x61ULL, (void *)&byte_413370, (void *)0xeULL, (void *)&byte_414128, (void *)0x50ULL, 
  (void *)&byte_413378, (void *)0xfULL, (void *)&byte_414134, (void *)0x95ULL, (void *)&byte_414140, (void *)0x51ULL, (void *)&byte_413380, 
  (void *)0x10ULL, (void *)&byte_41414c, (void *)0x52ULL, (void *)&byte_413460, (void *)0x2dULL, (void *)&byte_414158, (void *)0x72ULL, 
  (void *)&byte_413480, (void *)0x31ULL, (void *)&byte_414164, (void *)0x78ULL, (void *)&byte_4134c8, (void *)0x3aULL, (void *)&byte_414170, 
  (void *)0x82ULL, (void *)&byte_413388, (void *)0x11ULL, (void *)&byte_4134f0, (void *)0x3fULL, (void *)&byte_41417c, (void *)0x89ULL, 
  (void *)&byte_41418c, (void *)0x53ULL, (void *)&byte_413488, (void *)0x32ULL, (void *)&byte_414198, (void *)0x79ULL, (void *)&byte_413420, 
  (void *)0x25ULL, (void *)&byte_4141a4, (void *)0x67ULL, (void *)&byte_413418, (void *)0x24ULL, (void *)&byte_4141b0, (void *)0x66ULL, 
  (void *)&byte_4141bc, (void *)0x8eULL, (void *)&byte_413450, (void *)0x2bULL, (void *)&byte_4141c8, (void *)0x6dULL, (void *)&byte_4141d4, 
  (void *)0x83ULL, (void *)&byte_4134e0, (void *)0x3dULL, (void *)&byte_4141e0, (void *)0x86ULL, (void *)&byte_4134d0, (void *)0x3bULL, 
  (void *)&byte_4141ec, (void *)0x84ULL, (void *)&byte_413478, (void *)0x30ULL, (void *)&byte_4141f8, (void *)0x9dULL, (void *)&byte_414204, 
  (void *)0x77ULL, (void *)&byte_414210, (void *)0x75ULL, (void *)&byte_41421c, (void *)0x55ULL, (void *)&byte_413390, (void *)0x12ULL, 
  (void *)&byte_414228, (void *)0x96ULL, (void *)&byte_414234, (void *)0x54ULL, (void *)&byte_414240, (void *)0x97ULL, (void *)&byte_413398, 
  (void *)0x13ULL, (void *)&byte_41424c, (void *)0x8dULL, (void *)&byte_4134a8, (void *)0x36ULL, (void *)&byte_414258, (void *)0x7eULL, 
  (void *)&byte_4133a0, (void *)0x14ULL, (void *)&byte_414264, (void *)0x56ULL, (void *)&byte_4133a8, (void *)0x15ULL, (void *)&byte_414270, 
  (void *)0x57ULL, (void *)&byte_41427c, (void *)0x98ULL, (void *)&byte_414288, (void *)0x8cULL, (void *)&byte_414298, (void *)0x9fULL, 
  (void *)&byte_4142a8, (void *)0xa8ULL, (void *)&byte_4133b0, (void *)0x16ULL, (void *)&byte_4142b8, (void *)0x58ULL, (void *)&byte_4133b8, 
  (void *)0x17ULL, (void *)&byte_4142c4, (void *)0x59ULL, (void *)&byte_4134d8, (void *)0x3cULL, (void *)&byte_4142d0, (void *)0x85ULL, 
  (void *)&byte_4142dc, (void *)0xa7ULL, (void *)&byte_4142e8, (void *)0x76ULL, (void *)&byte_4142f4, (void *)0x9cULL, (void *)&byte_4133c8, 
  (void *)0x19ULL, (void *)&byte_414300, (void *)0x5bULL, (void *)&byte_413408, (void *)0x22ULL, (void *)&byte_41430c, (void *)0x64ULL, 
  (void *)&byte_414318, (void *)0xbeULL, (void *)&byte_414328, (void *)0xc3ULL, (void *)&byte_414338, (void *)0xb0ULL, (void *)&byte_414348, 
  (void *)0xb8ULL, (void *)&byte_414358, (void *)0xcbULL, (void *)&byte_414368, (void *)0xc7ULL, (void *)&byte_4133d0, (void *)0x1aULL, 
  (void *)&byte_414378, (void *)0x5cULL, (void *)&byte_413cf0, (void *)0xe3ULL, (void *)&byte_414384, (void *)0xc2ULL, (void *)&byte_41439c, 
  (void *)0xbdULL, (void *)&byte_4143b4, (void *)0xa6ULL, (void *)&byte_4143cc, (void *)0x99ULL, (void *)&byte_4133d8, (void *)0x1bULL, 
  (void *)&byte_4143e4, (void *)0x9aULL, (void *)&byte_4143f0, (void *)0x5dULL, (void *)&byte_413490, (void *)0x33ULL, (void *)&byte_4143fc, 
  (void *)0x7aULL, (void *)&byte_4134f8, (void *)0x40ULL, (void *)&byte_414408, (void *)0x8aULL, (void *)&byte_4134b8, (void *)0x38ULL, 
  (void *)&byte_414418, (void *)0x80ULL, (void *)&byte_4134c0, (void *)0x39ULL, (void *)&byte_414424, (void *)0x81ULL, (void *)&byte_4133e0, 
  (void *)0x1cULL, (void *)&byte_414430, (void *)0x5eULL, (void *)&byte_41443c, (void *)0x6eULL, (void *)&byte_4133e8, (void *)0x1dULL, 
  (void *)&byte_414448, (void *)0x5fULL, (void *)&byte_4134a0, (void *)0x35ULL, (void *)&byte_414454, (void *)0x7cULL, (void *)&byte_4124a8, 
  (void *)0x20ULL, (void *)&byte_414460, (void *)0x62ULL, (void *)&byte_4133f0, (void *)0x1eULL, (void *)&byte_41446c, (void *)0x60ULL, 
  (void *)&byte_413498, (void *)0x34ULL, (void *)&byte_414478, (void *)0x9eULL, (void *)&byte_414490, (void *)0x7bULL, (void *)&byte_413430, 
  (void *)0x27ULL, (void *)&byte_4144a8, (void *)0x69ULL, (void *)&byte_4144b4, (void *)0x6fULL, (void *)&byte_4144c0, (void *)0x3ULL, 
  (void *)&byte_4144d0, (void *)0xe2ULL, (void *)&byte_4144e0, (void *)0x90ULL, (void *)&byte_4144ec, (void *)0xa1ULL, (void *)&byte_4144f8, 
  (void *)0xb2ULL, (void *)&byte_414504, (void *)0xaaULL, (void *)&byte_414510, (void *)0x46ULL, (void *)&byte_41451c, (void *)0x70ULL},
  {97, 0, 114},
  {98, 0, 103},
  {99, 0, 97},
  {122, 0, 104, 0, 45, 0, 67, 0, 72, 0, 83},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 101, 43, 48, 48, 48, 0, 0, 0, 67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 49, 35, 83, 
  78, 65, 78, 0, 0, 49, 35, 73, 78, 68, 0, 0, 0, 49, 35, 73, 78, 70, 0, 0, 0, 49, 35, 81, 78, 65, 78, 0, 0, 82, 0, 84, 0, 95, 0, 82, 0, 67, 0, 
  68, 0, 65, 0, 84, 0, 65},
  {115, 0, 101, 0, 99, 0, 114, 0, 101, 0, 116, 0, 46, 0, 106, 0, 112, 0, 103},
  {84, 0, 104, 0, 101, 0, 32, 0, 34, 0, 115, 0, 101, 0, 99, 0, 114, 0, 101, 0, 116, 0, 46, 0, 106, 0, 112, 0, 103, 0, 34, 0, 32, 0, 104, 0, 97, 
  0, 115, 0, 32, 0, 98, 0, 101, 0, 101, 0, 110, 0, 32, 0, 119, 0, 114, 0, 105, 0, 116, 0, 116, 0, 101, 0, 110, 0, 32, 0, 116, 0, 111, 0, 32, 0, 
  116, 0, 104, 0, 101, 0, 32, 0, 99, 0, 117, 0, 114, 0, 114, 0, 101, 0, 110, 0, 116, 0, 32, 0, 101, 0, 120, 0, 101, 0, 99, 0, 117, 0, 116, 0, 
  105, 0, 111, 0, 110, 0, 32, 0, 102, 0, 111, 0, 108, 0, 100, 0, 101, 0, 114, 0, 46, 0, 10},
  {84, 0, 104, 0, 101, 0, 32, 0, 110, 0, 117, 0, 109, 0, 98, 0, 101, 0, 114, 0, 32, 0, 111, 0, 102, 0, 32, 0, 112, 0, 97, 0, 114, 0, 97, 0, 109, 
  0, 101, 0, 116, 0, 101, 0, 114, 0, 115, 0, 32, 0, 112, 0, 97, 0, 115, 0, 115, 0, 101, 0, 100, 0, 32, 0, 105, 0, 110, 0, 32, 0, 105, 0, 115, 
  0, 32, 0, 105, 0, 110, 0, 99, 0, 111, 0, 114, 0, 114, 0, 101, 0, 99, 0, 116, 0, 46, 0, 10},
  {(char *)&byte_4147e0 + 20},
  {(void *)sub_4029e0, (void *)sub_4029d0},
  {0, 0, (void *)0x36363636ULL, (void *)0x36363636ULL, (void *)0x36363636ULL, (void *)0x36363636ULL, (void *)0x5c5c5c5cULL, 
  (void *)0x5c5c5c5cULL, (void *)0x5c5c5c5cULL, (void *)0x5c5c5c5cULL, (void *)__DestructExceptionObject, (void *)&byte_41483c, 
  (void *)sub_40ecdd, (void *)sub_403d3f, (void *)0x20646162ULL, (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x6eULL, 
  (void *)0x48ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)&unk_416000, (void *)&unk_414890, (void *)0x9ULL, 0, 0, 0, 
  (void *)&off_4170a0, (char *)&off_414680 + 172, 0, 0, (void *)0x1ULL, (char *)&off_414680 + 188, (char *)&off_414680 + 196, 0, 
  (void *)&off_4170a0, 0, 0, (void *)0xffffffffULL, 0, (void *)0x40ULL, (char *)&off_414680 + 172},
  {(char *)&off_4170a0 + 52},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_41477c},
  {0, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&off_41478c},
  {(void *)&off_414760},
  {0},
  {0},
  {(char *)&off_4170a0 + 24, (void *)&byte_4147a8},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_4147b8},
  {(void *)&off_4147c4, (void *)&off_414760},
  {0},
  {(char *)&off_4170a0 + 24},
  {1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(void *)&byte_4147a8},
  {0},
  {(char *)&off_4170a0 + 52, (void *)&byte_41477c, 0, 0, 0, (void *)&off_41710c, (char *)&byte_4147e0 + 40, 0, 0, (void *)0x1ULL, 
  (char *)&byte_4147e0 + 56, (void *)&off_414820},
  {(void *)&off_41710c},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64},
  {(char *)&byte_4147e0 + 40},
  {0},
  {(void *)&off_417128, (void *)&byte_414850},
  {0, 0, 0, 0, 0, 0, 0, 0, 2},
  {(void *)&off_414860},
  {(char *)&off_414860 + 12, (void *)&off_414760},
  {0, (void *)&off_417128, (void *)0x1ULL, 0, (void *)0xffffffffULL, 0, (void *)0x40ULL, (void *)&byte_414850},
  {19968, 27584, 35648, 59372, 59421, 64075, 64128, 64168, 64205, 0, 0, 0, 0, 0, 0x19930522, 1},
  {(char *)&unk_414890 + 92, 0, 0, 0, 0, 0, (void *)0x1ULL, (void *)0xffffffffULL, (void *)sub_40fa40, (void *)0x19930522ULL, (void *)0x2ULL, 
  (char *)&unk_414890 + 136, (void *)0x1ULL, (char *)&unk_414890 + 152, 0, 0, 0, (void *)0x1ULL, (void *)0xffffffffULL, 0, 
  (void *)0xffffffffULL, 0, 0, 0, (void *)0x1ULL, (void *)0x1ULL, (char *)&unk_414890 + 172, 0, (void *)&off_4170f0, (void *)0xffffffe8ULL, 
  (void *)sub_401c42, (void *)0x19930522ULL, (void *)0x1ULL, (void *)&byte_414970, 0, 0, 0, 0, 0, (void *)0x1ULL},
  {255, 255, 255, 255},
  {(void *)sub_40faa0, 0, (void *)sub_402d47, 0, (char *)&byte_414970 + 24, (void *)0x2ULL, (char *)&byte_414970 + 36, (void *)&byte_4149b0, 
  (void *)0x10ULL, (char *)&off_4170a0 + 24, 0, (void *)0xffffffffULL, 0, (void *)0xcULL, (void *)sub_402d2c},
  {0},
  {(char *)&off_4170a0 + 52, 0, (void *)0xffffffffULL, 0, (void *)0xcULL, (void *)std_exception_exception_3c5f, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_402e61, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, 
  (void *)0xfffffffeULL, (void *)sub_402fa2, (void *)sub_402fb6, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 
  0, (void *)type_info__Type_info_dtor_or_type_info__Type_info_dtor_internal_at_68, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_405454, (void *)0xfffffffeULL, 0, (void *)_freefls_at_129, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40558e, (void *)0xfffffffeULL, 0, (void *)_initptd_at_aa, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffc4ULL, 0, (void *)0xfffffffeULL, 0, (void *)doexit_at_11a, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffff7cULL, 0, (void *)0xfffffffeULL, 0, (void *)_ioinit_at_2ab, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)_mtinitlocknum_at_a0, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_406d13, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_406ea7, 0, 0, 
  (void *)sub_406e71, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40730a, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_4076b2, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40782d, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, 
  (void *)0xfffffffeULL, (void *)sub_407ee9, (void *)sub_407efc, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 
  0, (void *)sub_40830d, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4083e5, (void *)sub_4083e9, 
  0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_4083b1, (void *)sub_4083b5, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_408487, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffbcULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40870b, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_408d2c, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffccULL, 0, (void *)0xfffffffeULL, 0, 
  (void *)sub_408dfc, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_408ee4, 0, 
  (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40c4c4, 0, (void *)0xfffffffeULL, 0, 
  (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40c63e, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffc8ULL, 0, 
  (void *)0xfffffffeULL, 0, (void *)sub_40c826, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, 
  (void *)sub_40e798, (void *)sub_40e7b4, 0, 0, 0, (void *)&byte_414d50, 0, (void *)&off_4170f0, 0, (void *)0xffffffffULL, 0, (void *)0x4ULL},
  {1},
  {(char *)&byte_4149b0 + 900, (void *)0xfffffffeULL, 0, (void *)0xffffffd0ULL, 0, (void *)0xfffffffeULL, 0, (void *)__FrameUnwindToState_at_bc, 
  0, (void *)sub_40f855, (void *)sub_40f85f, (void *)0xfffffffeULL, 0, (void *)0xffffffb0ULL, 0, (void *)0xfffffffeULL, 0, (void *)sub_40ee43, 
  0, (void *)sub_40ed97, (void *)sub_40eda1, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_40f5b7, 
  (void *)sub_40f5bb, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd8ULL, 0, (void *)0xfffffffeULL, (void *)sub_40ec8c, (void *)sub_40ec95, 
  (void *)0x40ULL, 0, 0, (void *)sub_40eef0, (void *)0xffffffffULL, 0, (void *)0xffffffffULL, 0, 0, 0, (void *)0x1ULL, (void *)0x1ULL, 
  (char *)&byte_414d50 + 148, (void *)0x19930522ULL, (void *)0x2ULL, (char *)&byte_414d50 + 164, (void *)0x1ULL, (char *)&byte_414d50 + 180, 0, 0, 
  0, (void *)0x1ULL, 0, (void *)0xfffffffeULL, 0, (void *)0xffffffd4ULL, 0, (void *)0xfffffffeULL, (void *)sub_40f772, (void *)sub_40f776, 0, 
  (void *)sub_40ecd2, 0, (char *)&byte_414d50 + 284, (void *)0x2ULL, (char *)&byte_414d50 + 296, (void *)&byte_4149b0, 0, (void *)&off_417128, 0, 
  (void *)0xffffffffULL, 0, (void *)0xcULL, (void *)sub_40ecb7, (void *)0x14ee0ULL, 0, 0, (void *)0x1504eULL, (void *)0x10010ULL, 
  (void *)0x14ed0ULL, 0, 0, (void *)0x1509cULL, (void *)0x10000ULL, 0, 0, 0, 0, 0, (void *)0x15074ULL, (void *)0x1505cULL, (void *)0x1508aULL, 
  0, (void *)0x15022ULL, (void *)0x15032ULL, (void *)0x15040ULL, (void *)0x15010ULL, (void *)0x15004ULL, (void *)0x14ff4ULL, 
  (void *)0x14fe4ULL, (void *)0x150aaULL, (void *)0x150bcULL, (void *)0x150d0ULL, (void *)0x150ecULL, (void *)0x150fcULL, (void *)0x15108ULL, 
  (void *)0x15118ULL, (void *)0x15128ULL, (void *)0x15134ULL, (void *)0x15146ULL, (void *)0x1515eULL, (void *)0x15176ULL, (void *)0x1518cULL, 
  (void *)0x1519cULL, (void *)0x151b2ULL, (void *)0x151c0ULL, (void *)0x151d6ULL, (void *)0x151e8ULL, (void *)0x151feULL, (void *)0x15210ULL, 
  (void *)0x15220ULL, (void *)0x1522eULL, (void *)0x15246ULL, (void *)0x15258ULL, (void *)0x1526eULL, (void *)0x15288ULL, (void *)0x1529eULL, 
  (void *)0x152b8ULL, (void *)0x152d2ULL, (void *)0x152ecULL, (void *)0x15308ULL, (void *)0x15326ULL, (void *)0x1534eULL, (void *)0x15356ULL, 
  (void *)0x1536aULL, (void *)0x1537eULL, (void *)0x1538aULL, (void *)0x15398ULL, (void *)0x153a6ULL, (void *)0x153b0ULL, (void *)0x153c4ULL, 
  (void *)0x153d0ULL, (void *)0x153e2ULL, (void *)0x153ecULL, (void *)0x153f8ULL, (void *)0x15404ULL, (void *)0x15416ULL, (void *)0x15428ULL, 
  (void *)0x1543eULL, (void *)0x15452ULL, (void *)0x15462ULL, (void *)0x15474ULL, (void *)0x15482ULL, (void *)0x15492ULL, (void *)0x1549eULL, 
  (void *)0x154aeULL, (void *)0x154c2ULL, 0, (void *)0x6946014eULL, (void *)0x6552646eULL, (void *)0x72756f73ULL, (void *)0x576563ULL, 
  (void *)0x6f4c0341ULL, (void *)0x65526461ULL, (void *)0x72756f73ULL, (void *)0x6563ULL, (void *)0x72570525ULL, (void *)0x46657469ULL, 
  (void *)0x656c69ULL, (void *)0x695304b1ULL, (void *)0x666f657aULL, (void *)0x6f736552ULL, (void *)0x65637275ULL, (void *)0x3540000ULL, 
  (void *)0x6b636f4cULL, (void *)0x6f736552ULL, (void *)0x65637275ULL, (void *)0x8f0000ULL, (void *)0x61657243ULL, (void *)0x69466574ULL, 
  (void *)0x57656cULL, (void *)0x6c430052ULL, (void *)0x4865736fULL, (void *)0x6c646e61ULL, (void *)0x454b0065ULL, (void *)0x4c454e52ULL, 
  (void *)0x642e3233ULL, (void *)0x6c6cULL, (void *)0x724300b1ULL, (void *)0x41747079ULL, (void *)0x69757163ULL, (void *)0x6f436572ULL, 
  (void *)0x7865746eULL, (void *)0x5774ULL, (void *)0x724300cbULL, (void *)0x52747079ULL, (void *)0x61656c65ULL, (void *)0x6f436573ULL, 
  (void *)0x7865746eULL, (void *)0xc10074ULL, (void *)0x70797243ULL, (void *)0x6e654774ULL, (void *)0x646e6152ULL, (void *)0x6d6fULL, 
  (void *)0x41564441ULL, (void *)0x32334950ULL, (void *)0x6c6c642eULL, (void *)0x1870000ULL, (void *)0x43746547ULL, (void *)0x616d6d6fULL, 
  (void *)0x694c646eULL, (void *)0x57656eULL, (void *)0x73490300ULL, (void *)0x75626544ULL, (void *)0x72656767ULL, (void *)0x73657250ULL, 
  (void *)0x746e65ULL, (void *)0x73490304ULL, (void *)0x636f7250ULL, (void *)0x6f737365ULL, (void *)0x61654672ULL, (void *)0x65727574ULL, 
  (void *)0x73657250ULL, (void *)0x746e65ULL, (void *)0x65470202ULL, (void *)0x73614c74ULL, (void *)0x72724574ULL, (void *)0x726fULL, 
  (void *)0x654802cfULL, (void *)0x72467061ULL, (void *)0x6565ULL, (void *)0x6e4500eaULL, (void *)0x65646f63ULL, (void *)0x6e696f50ULL, 
  (void *)0x726574ULL, (void *)0x654400caULL, (void *)0x65646f63ULL, (void *)0x6e696f50ULL, (void *)0x726574ULL, (void *)0x654802cbULL, 
  (void *)0x6c417061ULL, (void *)0x636f6cULL, (void *)0x615203b1ULL, (void *)0x45657369ULL, (void *)0x70656378ULL, (void *)0x6e6f6974ULL, 
  (void *)0xee0000ULL, (void *)0x65746e45ULL, (void *)0x69724372ULL, (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, 
  (void *)0x3390000ULL, (void *)0x7661654cULL, (void *)0x69724365ULL, (void *)0x61636974ULL, (void *)0x6365536cULL, (void *)0x6e6f6974ULL, 
  (void *)0x5110000ULL, (void *)0x65646957ULL, (void *)0x72616843ULL, (void *)0x754d6f54ULL, (void *)0x4269746cULL, (void *)0x657479ULL, 
  (void *)0x65530473ULL, (void *)0x73614c74ULL, (void *)0x72724574ULL, (void *)0x726fULL, (void *)0x654701c5ULL, (void *)0x72754374ULL, 
  (void *)0x746e6572ULL, (void *)0x65726854ULL, (void *)0x64496461ULL, (void *)0x1190000ULL, (void *)0x74697845ULL, (void *)0x636f7250ULL, 
  (void *)0x737365ULL, (void *)0x65470217ULL, (void *)0x646f4d74ULL, (void *)0x48656c75ULL, (void *)0x6c646e61ULL, (void *)0x57784565ULL, 
  (void *)0x2450000ULL, (void *)0x50746547ULL, (void *)0x41636f72ULL, (void *)0x65726464ULL, (void *)0x7373ULL, (void *)0x754d0367ULL, 
  (void *)0x4269746cULL, (void *)0x54657479ULL, (void *)0x6469576fULL, (void *)0x61684365ULL, (void *)0x24a0072ULL, (void *)0x50746547ULL, 
  (void *)0x65636f72ULL, (void *)0x65487373ULL, (void *)0x7061ULL, (void *)0x65470264ULL, (void *)0x64745374ULL, (void *)0x646e6148ULL, 
  (void *)0x656cULL, (void *)0x654701f3ULL, (void *)0x6c694674ULL, (void *)0x70795465ULL, (void *)0xd10065ULL, (void *)0x656c6544ULL, 
  (void *)0x72436574ULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, (void *)0x6f697463ULL, (void *)0x263006eULL, (void *)0x53746547ULL, 
  (void *)0x74726174ULL, (void *)0x6e497075ULL, (void *)0x576f66ULL, (void *)0x65470214ULL, (void *)0x646f4d74ULL, (void *)0x46656c75ULL, 
  (void *)0x4e656c69ULL, (void *)0x57656d61ULL, (void *)0x3a70000ULL, (void *)0x72657551ULL, (void *)0x72655079ULL, (void *)0x6d726f66ULL, 
  (void *)0x65636e61ULL, (void *)0x6e756f43ULL, (void *)0x726574ULL, (void *)0x654701c1ULL, (void *)0x72754374ULL, (void *)0x746e6572ULL, 
  (void *)0x636f7250ULL, (void *)0x49737365ULL, (void *)0x2790064ULL, (void *)0x53746547ULL, (void *)0x65747379ULL, (void *)0x6d69546dULL, 
  (void *)0x46734165ULL, (void *)0x54656c69ULL, (void *)0x656d69ULL, (void *)0x654701daULL, (void *)0x766e4574ULL, (void *)0x6e6f7269ULL, 
  (void *)0x746e656dULL, (void *)0x69727453ULL, (void *)0x5773676eULL, (void *)0x1610000ULL, (void *)0x65657246ULL, (void *)0x69766e45ULL, 
  (void *)0x6d6e6f72ULL, (void *)0x53746e65ULL, (void *)0x6e697274ULL, (void *)0x577367ULL, (void *)0x6e5504d3ULL, (void *)0x646e6168ULL, 
  (void *)0x4564656cULL, (void *)0x70656378ULL, (void *)0x6e6f6974ULL, (void *)0x746c6946ULL, (void *)0x7265ULL, (void *)0x655304a5ULL, 
  (void *)0x686e5574ULL, (void *)0x6c646e61ULL, (void *)0x78456465ULL, (void *)0x74706563ULL, (void *)0x466e6f69ULL, (void *)0x65746c69ULL, 
  (void *)0x2e30072ULL, (void *)0x74696e49ULL, (void *)0x696c6169ULL, (void *)0x7243657aULL, (void *)0x63697469ULL, (void *)0x65536c61ULL, 
  (void *)0x6f697463ULL, (void *)0x646e416eULL, (void *)0x6e697053ULL, (void *)0x6e756f43ULL, (void *)0x4b20074ULL, (void *)0x65656c53ULL, 
  (void *)0x1c00070ULL, (void *)0x43746547ULL, (void *)0x65727275ULL, (void *)0x7250746eULL, (void *)0x7365636fULL, (void *)0x4c00073ULL, 
  (void *)0x6d726554ULL, (void *)0x74616e69ULL, (void *)0x6f725065ULL, (void *)0x73736563ULL, (void *)0x4c50000ULL, (void *)0x41736c54ULL, 
  (void *)0x636f6c6cULL, (void *)0x4c70000ULL, (void *)0x47736c54ULL, (void *)0x61567465ULL, (void *)0x65756cULL, (void *)0x6c5404c8ULL, 
  (void *)0x74655373ULL, (void *)0x756c6156ULL, (void *)0x4c60065ULL, (void *)0x46736c54ULL, (void *)0x656572ULL, (void *)0x65470218ULL, 
  (void *)0x646f4d74ULL, (void *)0x48656c75ULL, (void *)0x6c646e61ULL, (void *)0x5765ULL, (void *)0x74520418ULL, (void *)0x776e556cULL, 
  (void *)0x646e69ULL, (void *)0x7349030aULL, (void *)0x696c6156ULL, (void *)0x646f4364ULL, (void *)0x67615065ULL, (void *)0x1680065ULL, 
  (void *)0x41746547ULL, (void *)0x5043ULL, (void *)0x65470237ULL, (void *)0x4d454f74ULL, (void *)0x5043ULL, (void *)0x65470172ULL, 
  (void *)0x49504374ULL, (void *)0x6f666eULL, (void *)0x65470269ULL, (void *)0x72745374ULL, (void *)0x54676e69ULL, (void *)0x57657079ULL, 
  (void *)0x33e0000ULL, (void *)0x64616f4cULL, (void *)0x7262694cULL, (void *)0x45797261ULL, (void *)0x5778ULL, (void *)0x754f038aULL, 
  (void *)0x74757074ULL, (void *)0x75626544ULL, (void *)0x72745367ULL, (void *)0x57676e69ULL, (void *)0x1570000ULL, (void *)0x73756c46ULL, 
  (void *)0x6c694668ULL, (void *)0x66754265ULL, (void *)0x73726566ULL, (void *)0x19a0000ULL, (void *)0x43746547ULL, (void *)0x6f736e6fULL, 
  (void *)0x5043656cULL, (void *)0x1ac0000ULL, (void *)0x43746547ULL, (void *)0x6f736e6fULL, (void *)0x6f4d656cULL, (void *)0x6564ULL, 
  (void *)0x654802d2ULL, (void *)0x65527061ULL, (void *)0x6f6c6c41ULL, (void *)0x32d0063ULL, (void *)0x614d434cULL, (void *)0x72745370ULL, 
  (void *)0x57676e69ULL, (void *)0x2d40000ULL, (void *)0x70616548ULL, (void *)0x657a6953ULL, (void *)0x4870000ULL, (void *)0x53746553ULL, 
  (void *)0x61486474ULL, (void *)0x656c646eULL, (void *)0x4670000ULL, (void *)0x46746553ULL, (void *)0x50656c69ULL, (void *)0x746e696fULL, 
  (void *)0x78457265ULL, (void *)0x5240000ULL, (void *)0x74697257ULL, (void *)0x6e6f4365ULL, (void *)0x656c6f73ULL, (void *)0x57ULL},
};
__declspec(align(16)) struct data_416000 data_416000 = {
  {0xbb40e64e, 0x44bf19b1, 0, 0, 1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 
  18, 18, 2, 33, 13, 53, 2, 65, 13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 
  130, 9, 131, 22, 132, 13, 145, 41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816, 12, 12, 8},
  {(void *)&byte_4180e0, 0, (void *)&byte_4180e0, (void *)0x101ULL, 0, 0, (void *)0x1000ULL, 0, 0, 0, 0, (void *)0x2ULL, (void *)0x1ULL, 0, 0, 0, 
  0, 0, 0, (void *)0x2ULL, (void *)0x2ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xffffffffULL, 0, (void *)0xffffffffULL, (void *)0xa80ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, (void *)0xffffffffULL, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, 
  (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 
  0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x10100000ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, 
  (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, 0, (void *)0x20200000ULL, (void *)0x20202020ULL, 
  (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x63626100ULL, (void *)0x67666564ULL, (void *)0x6b6a6968ULL, (void *)0x6f6e6d6cULL, (void *)0x73727170ULL, (void *)0x77767574ULL, 
  (void *)0x7a7978ULL, 0, (void *)0x43424100ULL, (void *)0x47464544ULL, (void *)0x4b4a4948ULL, (void *)0x4f4e4d4cULL, (void *)0x53525150ULL, 
  (void *)0x57565554ULL, (void *)0x5a5958ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x10100000ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, 
  (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, 0, (void *)0x20200000ULL, (void *)0x20202020ULL, 
  (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  (void *)0x62610000ULL, (void *)0x66656463ULL, (void *)0x6a696867ULL, (void *)0x6e6d6c6bULL, (void *)0x7271706fULL, (void *)0x76757473ULL, 
  (void *)0x7a797877ULL, 0, (void *)0x42410000ULL, (void *)0x46454443ULL, (void *)0x4a494847ULL, (void *)0x4e4d4c4bULL, (void *)0x5251504fULL, 
  (void *)0x56555453ULL, (void *)0x5a595857ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, (void *)0x8040201ULL, (char *)&unk_416000 + 1912, (void *)0x3a4ULL, (void *)0x82798260ULL, (void *)0x21ULL, 0, (void *)0xdfa6ULL, 0, 
  (void *)0xa5a1ULL, 0, (void *)0xfce09f81ULL, 0, (void *)0xfc807e40ULL, 0, (void *)0x3a8ULL, (void *)0xa3daa3c1ULL, (void *)0x20ULL, 0, 0, 0, 
  0, 0, (void *)0xfe81ULL, 0, (void *)0xfe40ULL, 0, (void *)0x3b5ULL, (void *)0xa3daa3c1ULL, (void *)0x20ULL, 0, 0, 0, 0, 0, (void *)0xfe81ULL, 
  0, (void *)0xfe41ULL, 0, (void *)0x3b6ULL, (void *)0xa2e4a2cfULL, (void *)0xa2e5001aULL, (void *)0x5ba2e8ULL, 0, 0, 0, 0, (void *)0xfe81ULL, 
  0, (void *)0xfea17e40ULL, 0, (void *)0x551ULL, (void *)0xda5eda51ULL, (void *)0xda5f0020ULL, (void *)0x32da6aULL, 0, 0, 0, 0, 
  (void *)0xded8d381ULL, (void *)0xf9e0ULL, (void *)0xfe817e31ULL, 0, (void *)0x1ULL, (void *)0x43ULL, "Sun", "Mon", "Tue", "Wed", "Thu", 
  "Fri", "Sat", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", 
  "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", 
  "November", "December", "AM", "PM", "MM/dd/yy", "dddd, MMMM dd, yyyy", "HH:mm:ss", (void *)0x1ULL, 0, (void *)&byte_411898, 
  (void *)&byte_4118a0, (void *)&byte_4118a8, (void *)&byte_4118b0, (void *)&byte_4118b8, (void *)&byte_4118c0, (void *)&byte_4118c8, 
  (void *)&byte_4118d0, (void *)&byte_4118e0, (void *)&byte_4118f0, (void *)&byte_411900, (void *)&byte_411914, (void *)&byte_411928, 
  (void *)&byte_411938, (void *)&byte_41194c, (void *)&byte_411954, (void *)&byte_41195c, (void *)&byte_411964, (void *)&byte_41196c, 
  (void *)&byte_411974, (void *)&byte_41197c, (void *)&byte_411984, (void *)&byte_41198c, (void *)&byte_411994, (void *)&byte_41199c, 
  (void *)&byte_4119a4, (void *)&byte_4119ac, (void *)&byte_4119bc, (void *)&byte_4119d0, (void *)&byte_4119dc, (void *)&byte_41196c, 
  (void *)&byte_4119e8, (void *)&byte_4119f4, (void *)&byte_411a00, (void *)&byte_411a10, (void *)&byte_411a24, (void *)&byte_411a34, 
  (void *)&byte_411a48, (void *)&byte_411a5c, (void *)&byte_411a64, (void *)&byte_411a6c, (void *)&byte_411a80, (void *)&byte_411aa8, 
  (void *)&byte_411abc, (void *)&byte_416c00},
  {1},
  {(char *)&unk_416000 + 2708, 0, 0, 0, (char *)&unk_416000 + 2708, 0, 0, 0, (char *)&unk_416000 + 2708, 0, 0, 0, (char *)&unk_416000 + 2708, 0, 
  0, 0, (char *)&unk_416000 + 2708, 0, 0, (void *)0x1ULL, (void *)0x1ULL, 0, 0, 0, (char *)&byte_416c00 + 280, 0, 0, (void *)&byte_411da0, 
  (void *)&byte_412228, (void *)&byte_4123a8, (char *)&unk_416000 + 2712, 0, 0, 0, 0, 0, 0, (void *)0xfffffffeULL, (void *)sub_40a50f, 
  (void *)sub_40a50f, (void *)sub_40a50f, (void *)sub_40a50f, (void *)sub_40a50f, (void *)sub_40a50f, (void *)sub_40a50f, (void *)sub_40a50f, 
  (void *)sub_40a50f, (void *)sub_40a50f, "(null)", (void *)&byte_411ad0, 0, (void *)&byte_411fa4, (void *)0x9875ULL, (void *)0x9873ULL, 0, 
  (void *)0x19930520ULL, 0, 0, 0, (char *)&byte_416c00 + 280, (void *)0x2eULL, (char *)&byte_416c00 + 276, (void *)&byte_418020, 
  (void *)&byte_418020, (void *)&byte_418020, (void *)&byte_418020, (void *)&byte_418020, (void *)&byte_418020, (void *)&byte_418020, 
  (void *)&byte_418020, (void *)&byte_418020, (void *)0x7f7f7f7fULL, (void *)0x7f7f7f7fULL, (char *)&byte_416c00 + 360, (void *)&byte_418024, 
  (void *)&byte_418024, (void *)&byte_418024, (void *)&byte_418024, (void *)&byte_418024, (void *)&byte_418024, (void *)&byte_418024, 
  (void *)0x2eULL, (void *)&byte_411da0, (void *)&byte_411fa2, 0, 0, 0, 0, (void *)0x7ff00000ULL, (void *)0x400ULL, (void *)0xfffffc01ULL, 
  (void *)0x35ULL, (void *)0xbULL, (void *)0x40ULL, (void *)0x3ffULL, (void *)0x80ULL, (void *)0xffffff81ULL, (void *)0x18ULL, (void *)0x8ULL, 
  (void *)0x20ULL, (void *)0x7fULL, (void *)0x2ULL, 0, 0, 0, (void *)0x4002a000ULL, 0, 0, (void *)0x4005c800ULL, 0, 0, (void *)0x4008fa00ULL, 
  0, 0, (void *)0x400c9c40ULL, 0, 0, (void *)0x400fc350ULL, 0, 0, (void *)0x4012f424ULL, 0, (void *)0x80000000ULL, (void *)0x40169896ULL, 0, 
  (void *)0x20000000ULL, (void *)0x4019bebcULL, 0, (void *)0xc9bf0400ULL, (void *)0x40348e1bULL, (void *)0xa1000000ULL, (void *)0x1bceccedULL, 
  (void *)0x404ed3c2ULL, (void *)0xb59ef020ULL, (void *)0xada82b70ULL, (void *)0x40699dc5ULL, (void *)0x25fd5dd0ULL, (void *)0x4f8e1ae5ULL, 
  (void *)0x4083eb19ULL, (void *)0x95d79671ULL, (void *)0x8d050e43ULL, (void *)0x409eaf29ULL, (void *)0x44a0bff9ULL, (void *)0x8f1281edULL, 
  (void *)0x40b98281ULL, (void *)0xa6d53cbfULL, (void *)0x1f49ffcfULL, (void *)0x40d3c278ULL, (void *)0x8ce0c66fULL, (void *)0x47c980e9ULL, 
  (void *)0x41a893baULL, (void *)0x556b85bcULL, (void *)0xf78d3927ULL, (void *)0x427ce070ULL, (void *)0xde8eddbcULL, (void *)0xebfb9df9ULL, 
  (void *)0x4351aa7eULL, (void *)0xe376e6a1ULL, (void *)0x2f29f2ccULL, (void *)0x44268184ULL, (void *)0xaa171028ULL, (void *)0xe310aef8ULL, 
  (void *)0x44fac4c5ULL, (void *)0xf3d4a7ebULL, (void *)0x4ae1ebf7ULL, (void *)0x45cf957aULL, (void *)0x91c7cc65ULL, (void *)0xa0aea60eULL, 
  (void *)0x46a3e319ULL, (void *)0xc17650dULL, (void *)0x75868175ULL, (void *)0x4d48c976ULL, (void *)0xa7e44258ULL, (void *)0x353b3993ULL, 
  (void *)0x53edb2b8ULL, (void *)0x5de5a74dULL, (void *)0x3b5dc53dULL, (void *)0x5a929e8bULL, (void *)0xf0a65dffULL, (void *)0x54c020a1ULL, 
  (void *)0x61378ca5ULL, (void *)0x5a8bfdd1ULL, (void *)0x5d25d88bULL, (void *)0x67dbf989ULL, (void *)0xf3f895aaULL, (void *)0xc8a2bf27ULL, 
  (void *)0x6e80dd5dULL, (void *)0x979bc94cULL, (void *)0x52028a20ULL, (void *)0x7525c460ULL, 0, (void *)0xcccdcccdULL, (void *)0xccccccccULL, 
  (void *)0x3ffbccccULL, (void *)0xd70a3d71ULL, (void *)0xa3d70a3ULL, (void *)0x3ff8a3d7ULL, (void *)0xdf3b645aULL, (void *)0x6e978d4fULL, 
  (void *)0x3ff58312ULL, (void *)0x652cd3c3ULL, (void *)0x1758e219ULL, (void *)0x3ff1d1b7ULL, (void *)0x84230fd0ULL, (void *)0xac471b47ULL, 
  (void *)0x3feea7c5ULL, (void *)0x69b6a640ULL, (void *)0xbd05af6cULL, (void *)0x3feb8637ULL, (void *)0x42bc3d33ULL, (void *)0x94d5e57aULL, 
  (void *)0x3fe7d6bfULL, (void *)0xcefdfdc2ULL, (void *)0x77118461ULL, (void *)0x3fe4abccULL, (void *)0xe15b4c2fULL, (void *)0x94bec44dULL, 
  (void *)0x3fc9e695ULL, (void *)0x3b53c492ULL, (void *)0x14cd4475ULL, (void *)0x3faf9abeULL, (void *)0x94ba67deULL, (void *)0x1ead4539ULL, 
  (void *)0x3f94cfb1ULL, (void *)0xe2c62324ULL, (void *)0x313bbabcULL, (void *)0x3f7a8b61ULL, (void *)0xc1595561ULL, (void *)0x7c53b17eULL, 
  (void *)0x3f5fbb12ULL, (void *)0x8d2feed7ULL, (void *)0x8592be06ULL, (void *)0x3f44fb15ULL, (void *)0xe9a53f24ULL, (void *)0xea27a539ULL, 
  (void *)0x3f2aa87fULL, (void *)0xe4a1ac7dULL, (void *)0x467c64bcULL, (void *)0x3e55ddd0ULL, (void *)0xcc067b63ULL, (void *)0x83775423ULL, 
  (void *)0x3d8191ffULL, (void *)0x193afa91ULL, (void *)0x4325637aULL, (void *)0x3cacc031ULL, (void *)0x38d18921ULL, (void *)0xb8974782ULL, 
  (void *)0x3bd7fd00ULL, (void *)0x85888dcULL, (void *)0xe3e8b11bULL, (void *)0x3b03a686ULL, (void *)0x424584c6ULL, (void *)0x7599b607ULL, 
  (void *)0x3a2edb37ULL, (void *)0xd21c7133ULL, (void *)0xee32db23ULL, (void *)0x395a9049ULL, (void *)0xc0be87a6ULL, (void *)0x82a5da57ULL, 
  (void *)0x32b5a2a6ULL, (void *)0x11b268e2ULL, (void *)0x449f52a7ULL, (void *)0x2c10b759ULL, (void *)0x2de44925ULL, (void *)0x534f3436ULL, 
  (void *)0x256bceaeULL, (void *)0xa404598fULL, (void *)0x7dc2dec0ULL, (void *)0x1ec6e8fbULL, (void *)0x5a88e79eULL, (void *)0xbf3c9157ULL, 
  (void *)0x18228350ULL, (void *)0x62654b4eULL, (void *)0xaf8f83fdULL, (void *)0x117d9406ULL, (void *)0x9fde2de4ULL, (void *)0x4c8d2ceULL, 
  (void *)0xad8a6ddULL, 0, (void *)0xfffffffeULL, 0, (void *)0x80000000ULL, (void *)0x4410ULL, (void *)0x1ULL, (void *)0x80000000ULL, 
  (void *)0x3000ULL, (void *)0x1ULL},
  {(void *)&off_410164},
  {0, (void *)0x56413f2eULL, (void *)0x65707974ULL, (void *)0x666e695fULL, (void *)0x40406fULL, (void *)&off_410164, 0, (void *)0x56413f2eULL, 
  (void *)0x5f646162ULL, (void *)0x6f6c6c61ULL, (void *)0x74734063ULL, (void *)0x404064ULL, (void *)&off_410164, 0, (void *)0x56413f2eULL, 
  (void *)0x65637865ULL, (void *)0x6f697470ULL, (void *)0x7473406eULL, (void *)0x404064ULL},
  {(void *)&off_410164},
  "\000"
  "\000"
  "\000"
  "\000"
  ".?AVDivideByZero@@",
  {(void *)&off_410164},
  "\000"
  "\000"
  "\000"
  "\000"
  ".?AVRandomClass@@",
  {(void *)&off_410164},
  "\000"
  "\000"
  "\000"
  "\000"
  ".?AVbad_exception@std@@",
};
#pragma pack(pop)


int __fastcall sub_401000(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  int var_84 [2];
  _BYTE var_74 [108];

  sub_401fe0(var_74);
  var_84[1] = 1536;
  v1 = a1 + 48;
  var_84[0] = v1;
  sub_402040(var_74, 0, v1, 1536);
  var_84[1] = (int)var_74 + 0x5c;
  v2 = sub_4020f0(var_74, 0,(int)var_74 + 0x5c);
  if (*(int *)a1 != 0x52414c46 || *(int *)(a1 + 4) != 0x4e4f2d45) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = (int)var_74 + 0x5c;
  v4 = a1 + 32;
  v5 = 12;
  while (true) {
    v6 = *(int *)v3;
    if (v6 != *(int *)v4) {
      break;
    }
    v7 = *(int *)v3;
    if (v5 <= 3) {
      return (unsigned int)v7 & 0xffffff00U | (unsigned int)1;
    }
    v3 += 4;
    v4 += 4;
    v5 -= 4;
  }
  return (unsigned int)v6 & 0xffffff00U | (unsigned int)0;
}


int __fastcall sub_401090(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int var_8;

  var_8 = a1;
  v1 = a1 + 4;
  *(int *)v1 = 0;
  *(int *)a1 = (int)&off_414680;
  v2 = CryptAcquireContextW(v1, 0, 0, 1,-0x10000000);
  if (v2 == 0) {
    // never ran
    *(int *)v1 = v2;
  }
  v3 = *(int *)v1;
  if (v3 == 0) {
    return a1;
  }
  v4 = CryptGenRandom(v3, 4,&var_8);
  if (v4 != 0) {
    return a1;
  }
  CryptReleaseContext(*(int *)v1, v4);
  *(int *)v1 = 0;
  return a1;
}

// 0x1170 not written: a value nobody can tell (a register left by a call)

// 0x14e0 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_401570(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
  int v3;

  v1 = SizeofResource(0, a3);
  if (v1 == 0) {
    // never ran
    return v1 & 0xffffff00U | (unsigned int)0;
  }
  if (*(_DWORD *)a2 < v1) {
    // never ran
    *(_DWORD *)a2 = v1;
    return v1 & 0xffffff00U | (unsigned int)0;
  }
  v2 = LoadResource(0, a3);
  if (v2 == 0) {
    // never ran
    return (unsigned int)v2 & 0xffffff00U | (unsigned int)0;
  }
  v3 = LockResource(v2);
  if (v3 == 0 || a1 == 0) {
    // never ran
    return (unsigned int)v3 & 0xffffff00U | (unsigned int)0;
  }
  return (unsigned int)memcpy_s(a1,*(int *)a2, v3, v1) & 0xffffff00U | (unsigned int)1;
}

// 0x15d0 not written: a value nobody can tell (a register left by a call)

// 0x1910 not written: a value nobody can tell (a register left by a call)


int __cdecl wmain(int a1, int a2)
{
  int v1;

  v1 = CreateFileW(&byte_414574, 0x40000000, 2, 0, 2, 128, 0);
  if (v1 == -1) {
    // never ran
    return 0;
  }
  if (a1 < 2) {
    // never ran
    wprintf(&byte_414618);
    CloseHandle(v1);
    return 0;
  }
  _wtol(*(int *)(a2 + 4));
  sub_401910();
  wprintf(&byte_414590);
  CloseHandle(v1);
  return 0;
}


int __fastcall sub_401fe0(int a1)
{
  int v1;
  int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  int v5;

  v1 = a1;
  v2 = a1 + 15;
  v3 = 0;
  v4 = 16;
  for (v5 = 8; v5 != 0; v5--) {
    *(_BYTE *)v1 = (unsigned __int8)(v3 << 4 | v3 + 1);
    *(_BYTE *)v2 = (unsigned __int8)(v4 | v3);
    v1++;
    v2--;
    v3 += 2;
    v4 += 32;
  }
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  return a1;
}


int __fastcall sub_402040(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;

  v1 = *(_DWORD *)(a1 + 16);
  v2 = a4 * 8;
  v3 = v1 + v2;
  *(_DWORD *)(a1 + 16) = v3;
  v4 = (int)(v1 >> 3) & 0x3f;
  if (v2 > v3) {
    // never ran
    (*(int *)(a1 + 20))++;
  }
  v5 = (int)(a4 >> 29);
  v6 = 64 - (unsigned int)v4;
  *(int *)(a1 + 20) += v5;
  if (a4 < v6) {
    v6 = 0;
  }
  else {
    memcpy_s(a1 + v4 + 24, v6, a3, v6);
    v5 = sub_4021a0(a1, 0, a1 + 24);
    v7 = 127 - (unsigned int)v4;
    if (a4 > v7) {
      do {
        v5 = sub_4021a0(a1, 0, a3 + v7 - 63);
        v7 += 64;
        v6 += 64;
      } while (v7 < a4);
    }
    v4 = 0;
  }
  v8 = (int)a4 - (int)v6;
  if (v8 == 0) {
    return v5;
  }
  return memcpy_s(a1 + v4 + 24, v8, a3 + v6, v8);
}


int __fastcall sub_4020f0(int a1, int a2, int a3)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned __int8 var_50 [64];
  _BYTE var_10 [8];

  v1 = a1 + 16;
  memcpy_s(var_10, 8, v1, 8);
  memset(var_50, 0, 64);
  v2 = *(_DWORD *)v1 >> 3 & 0x3f;
  if (v2 < 56) {
    v3 = 56;
  }
  else {
    // never ran
    v3 = 120;
  }
  var_50[0] = 128;
  sub_402040(a1, 0, var_50, v3 - v2);
  sub_402040(a1, 0, var_10, 8);
  v4 = a1;
  for (v5 = 4; v5 != 0; v5--) {
    *(int *)v4 = (unsigned int)_byteswap_ulong(*(_DWORD *)v4);
    v4 += 4;
  }
  return memcpy_s(a3, 16, a1, 16);
}


int __fastcall sub_4021a0(int a1, int a2, int a3)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  unsigned int v26;
  int v27;
  int v28;
  unsigned int v29;
  int v30;
  int v31;
  int v32;
  unsigned int v33;
  int v34;
  int v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  unsigned int v39;
  int v40;
  int v41;
  unsigned int v42;
  unsigned int v43;
  int v44;
  int v45;
  unsigned int v46;
  unsigned int v47;
  int v48;
  int v49;
  unsigned int v50;
  unsigned int v51;
  int v52;
  int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  int v57;
  int v58;
  unsigned int v59;
  unsigned int v60;
  int v61;
  int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  int v67;
  unsigned int v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int v71;
  int v72;
  unsigned int v73;
  unsigned int v74;
  int v75;
  unsigned int v76;
  int v77;
  unsigned int v78;
  int v79;
  unsigned int v80;
  unsigned int v81;
  int v82;
  unsigned int v83;
  unsigned int v84;
  int v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  int v89;
  int v90;
  unsigned int v91;
  unsigned int v92;
  unsigned int v93;
  unsigned int v94;
  int v95;
  unsigned int v96;
  unsigned int v97;
  int v98;
  unsigned int v99;
  unsigned int v100;
  unsigned int v101;
  int v102;
  int v103;
  unsigned int v104;
  int v105;
  unsigned int v106;
  int v107;
  unsigned int v108;
  int v109;
  unsigned int v110;
  int v111;
  unsigned int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned int v115;
  int v116;
  unsigned int v117;
  int v118;
  int v119;
  unsigned int v120;
  unsigned int v121;
  int v122;
  unsigned int v123;
  int v124;
  unsigned int v125;
  int v126;
  unsigned int v127;
  int v128;
  unsigned int v129;
  int v130;
  unsigned int v131;
  unsigned int v132;
  int v133;
  int v134;
  unsigned int v135;
  int v136;
  int v137;
  unsigned int v138;
  unsigned int v139;
  unsigned int v140;
  unsigned int v141;
  int v142;
  unsigned int v143;
  unsigned int v144;
  int v145;
  unsigned int v146;
  int v147;
  unsigned int v148;
  unsigned int v149;
  int v150;
  unsigned int v151;
  int v152;
  int v153;
  unsigned int v154;
  unsigned int v155;
  int v156;
  unsigned int v157;
  int v158;
  unsigned int v159;
  unsigned int v160;
  int v161;
  unsigned int v162;
  int v163;
  unsigned int v164;
  int v165;
  unsigned int v166;
  unsigned int v167;
  unsigned int v168;
  int v169;
  unsigned int v170;
  unsigned int v171;
  unsigned int v172;
  int v173;
  unsigned int v174;
  unsigned int v175;
  unsigned int v176;
  int v177;
  int v178;
  unsigned int v179;
  unsigned int v180;
  unsigned int v181;
  int v182;
  int v183;
  int var_48 [16];

  v1 = *(_DWORD *)(a1 + 4);
  v2 = *(int *)a1;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 12);
  memcpy_s(var_48, 64, a3, 64);
  v5 = (int)v4 ^ (int)v1 & ((int)v3 ^ (int)v4);
  v6 = var_48[0];
  v7 = ((unsigned int)v2 + ((unsigned int)v5 + (unsigned int)v6) - 0x28955b88 << 7 | (unsigned int)v2 + ((unsigned int)v5 + (unsigned int)v6) - 0x28955b88 >> 25) + v1;
  v8 = v7 & (v1 ^ v3);
  v9 = var_48[1];
  v10 = (v4 + ((v3 ^ v8) + (unsigned int)v9) - 0x173848aa << 12 | v4 + ((v3 ^ v8) + (unsigned int)v9) - 0x173848aa >> 20) + v7;
  v11 = v7 ^ v1;
  v12 = var_48[2];
  v13 = (int)(v3 + ((v1 ^ v10 & v11) + (unsigned int)v12) + 0x242070db << 17 | v3 + ((v1 ^ v10 & v11) + (unsigned int)v12) + 0x242070db >> 15);
  v14 = (unsigned int)v13 + v10;
  v15 = v14 & (v10 ^ v7);
  v16 = var_48[3];
  v17 = ((int)v7 ^ (int)v15) + v16;
  v18 = (v1 + (unsigned int)v17 - 0x3e423112 << 22 | v1 + (unsigned int)v17 - 0x3e423112 >> 10) + v14;
  v19 = var_48[4];
  v20 = ((int)v10 ^ (int)v18 & ((int)v14 ^ (int)v10)) + v19;
  v21 = (int)(v7 + (unsigned int)v20 - 0xa83f051 << 7 | v7 + (unsigned int)v20 - 0xa83f051 >> 25);
  v22 = (unsigned int)v21 + v18;
  v23 = v22 & (v18 ^ v14);
  v24 = var_48[5];
  v25 = (v10 + ((v14 ^ v23) + (unsigned int)v24) + 0x4787c62a << 12 | v10 + ((v14 ^ v23) + (unsigned int)v24) + 0x4787c62a >> 20) + v22;
  v26 = v22 ^ v18;
  v27 = var_48[6];
  v28 = (int)v14 + (((int)v18 ^ (int)v25 & (int)v26) + v27);
  v29 = ((unsigned int)v28 - 0x57cfb9ed << 17 | (unsigned int)v28 - 0x57cfb9ed >> 15) + v25;
  v30 = (int)v22 ^ (int)v29 & ((int)v25 ^ (int)v22);
  v31 = var_48[7];
  v32 = (int)(v18 + ((unsigned int)v30 + (unsigned int)v31) - 0x2b96aff << 22 | v18 + ((unsigned int)v30 + (unsigned int)v31) - 0x2b96aff >> 10);
  v33 = (unsigned int)v32 + v29;
  v34 = var_48[8];
  v35 = (int)v22 + (((int)v25 ^ (int)v33 & ((int)v29 ^ (int)v25)) + v34);
  v36 = ((unsigned int)v35 + 0x698098d8 << 7 | (unsigned int)v35 + 0x698098d8 >> 25) + v33;
  v37 = v36 & (v33 ^ v29);
  v38 = var_48[9];
  v39 = (v25 + ((v29 ^ v37) + (unsigned int)v38) - 0x74bb0851 << 12 | v25 + ((v29 ^ v37) + (unsigned int)v38) - 0x74bb0851 >> 20) + v36;
  v40 = (int)v33 ^ (int)v39 & ((int)v36 ^ (int)v33);
  v41 = var_48[10];
  v42 = (v29 + ((unsigned int)v40 + (unsigned int)v41) - 42063 << 17 | v29 + ((unsigned int)v40 + (unsigned int)v41) - 42063 >> 15) + v39;
  v43 = v42 & (v39 ^ v36);
  v44 = var_48[11];
  v45 = (int)v33 + (((int)v36 ^ (int)v43) + v44);
  v46 = ((unsigned int)v45 - 0x76a32842 << 22 | (unsigned int)v45 - 0x76a32842 >> 10) + v42;
  v47 = v46 & (v42 ^ v39);
  v48 = var_48[12];
  v49 = (int)(v36 + ((v39 ^ v47) + (unsigned int)v48) + 0x6b901122 << 7 | v36 + ((v39 ^ v47) + (unsigned int)v48) + 0x6b901122 >> 25);
  v50 = (unsigned int)v49 + v46;
  v51 = v46 ^ v42;
  v52 = var_48[13];
  v53 = ((int)v42 ^ (int)v50 & (int)v51) + v52;
  v54 = (v39 + (unsigned int)v53 - 0x2678e6d << 12 | v39 + (unsigned int)v53 - 0x2678e6d >> 20) + v50;
  v55 = ~v54;
  v56 = v55 & v46;
  v57 = var_48[14];
  v58 = (int)v42 + (((int)v56 | (int)v54 & (int)v50) + v57);
  v59 = ((unsigned int)v58 - 0x5986bc72 << 17 | (unsigned int)v58 - 0x5986bc72 >> 15) + v54;
  v60 = ~v59;
  v61 = (int)v60 & (int)v50 | (int)v54 & (int)v59;
  v62 = var_48[15];
  v63 = (int)v46 + (v61 + v62);
  v64 = ((unsigned int)v63 + 0x49b40821 << 22 | (unsigned int)v63 + 0x49b40821 >> 10) + v59;
  v65 = v54 & v64;
  v66 = v60 & v64;
  v67 = ((int)v55 & (int)v59 | (int)v65) + v9;
  v68 = ((unsigned int)v67 + v50 - 0x9e1da9e << 5 | (unsigned int)v67 + v50 - 0x9e1da9e >> 27) + v64;
  v69 = v59 & v68;
  v70 = ((v66 | v69) + (unsigned int)v27 + v54 - 0x3fbf4cc0 << 9 | (v66 | v69) + (unsigned int)v27 + v54 - 0x3fbf4cc0 >> 23) + v68;
  v71 = v70 ^ v68;
  v72 = (int)v68 ^ (int)v64 & (int)v71;
  v73 = (v59 + ((unsigned int)v72 + (unsigned int)v44) + 0x265e5a51 << 14 | v59 + ((unsigned int)v72 + (unsigned int)v44) + 0x265e5a51 >> 18) + v70;
  v74 = v68 & (v73 ^ v70);
  v75 = (int)v64 + (((int)v70 ^ (int)v74) + v6);
  v76 = ((unsigned int)v75 - 0x16493856 << 20 | (unsigned int)v75 - 0x16493856 >> 12) + v73;
  v77 = (int)v68 + (((int)v73 ^ (int)v70 & ((int)v76 ^ (int)v73)) + v24);
  v78 = ((unsigned int)v77 - 0x29d0efa3 << 5 | (unsigned int)v77 - 0x29d0efa3 >> 27) + v76;
  v79 = (int)v76 ^ (int)v73 & ((int)v78 ^ (int)v76);
  v80 = (v70 + ((unsigned int)v79 + (unsigned int)v41) + 0x2441453 << 9 | v70 + ((unsigned int)v79 + (unsigned int)v41) + 0x2441453 >> 23) + v78;
  v81 = v80 ^ v78;
  v82 = ((int)v78 ^ (int)v76 & (int)v81) + v62;
  v83 = (v73 + (unsigned int)v82 - 0x275e197f << 14 | v73 + (unsigned int)v82 - 0x275e197f >> 18) + v80;
  v84 = v83 ^ v80;
  v85 = (int)v80 ^ (int)v78 & (int)v84;
  v86 = (v76 + ((unsigned int)v85 + (unsigned int)v19) - 0x182c0438 << 20 | v76 + ((unsigned int)v85 + (unsigned int)v19) - 0x182c0438 >> 12) + v83;
  v87 = v80 & (v86 ^ v83);
  v88 = (v78 + ((v83 ^ v87) + (unsigned int)v38) + 0x21e1cde6 << 5 | v78 + ((v83 ^ v87) + (unsigned int)v38) + 0x21e1cde6 >> 27) + v86;
  v89 = (int)v86 ^ (int)v83 & ((int)v88 ^ (int)v86);
  v90 = (int)v80 + (v89 + v57);
  v91 = ((unsigned int)v90 - 0x3cc8f82a << 9 | (unsigned int)v90 - 0x3cc8f82a >> 23) + v88;
  v92 = v86 & (v91 ^ v88);
  v93 = (v83 + ((v88 ^ v92) + (unsigned int)v16) - 0xb2af279 << 14 | v83 + ((v88 ^ v92) + (unsigned int)v16) - 0xb2af279 >> 18) + v91;
  v94 = v93 ^ v91;
  v95 = (int)v86 + (((int)v91 ^ (int)v88 & (int)v94) + v34);
  v96 = ((unsigned int)v95 + 0x455a14ed << 20 | (unsigned int)v95 + 0x455a14ed >> 12) + v93;
  v97 = v91 & (v96 ^ v93);
  v98 = ((int)v93 ^ (int)v97) + v52;
  v99 = (v88 + (unsigned int)v98 - 0x561c16fb << 5 | v88 + (unsigned int)v98 - 0x561c16fb >> 27) + v96;
  v100 = v93 & (v99 ^ v96);
  v101 = (v91 + ((v96 ^ v100) + (unsigned int)v12) - 0x3105c08 << 9 | v91 + ((v96 ^ v100) + (unsigned int)v12) - 0x3105c08 >> 23) + v99;
  v102 = ((int)v99 ^ (int)v96 & ((int)v101 ^ (int)v99)) + v31;
  v103 = (int)(v93 + (unsigned int)v102 + 0x676f02d9 << 14 | v93 + (unsigned int)v102 + 0x676f02d9 >> 18);
  v104 = (unsigned int)v103 + v101;
  v105 = (int)(v96 + ((v101 ^ v99 & (v104 ^ v101)) + (unsigned int)v48) - 0x72d5b376 << 20 | v96 + ((v101 ^ v99 & (v104 ^ v101)) + (unsigned int)v48) - 0x72d5b376 >> 12);
  v106 = (unsigned int)v105 + v104;
  v107 = (int)v99 + (((int)v101 ^ (int)v104 ^ (int)v106) + v24) - 0x5c6be;
  v108 = ((unsigned int)v107 << 4 | (unsigned int)v107 >> 28) + v106;
  v109 = (int)v101 + (((int)v104 ^ (int)v106 ^ (int)v108) + v34) - 0x788e097f;
  v110 = ((unsigned int)v109 << 11 | (unsigned int)v109 >> 21) + v108;
  v111 = ((int)v110 ^ (int)v106 ^ (int)v108) + v44;
  v112 = (v104 + (unsigned int)v111 + 0x6d9d6122 << 16 | v104 + (unsigned int)v111 + 0x6d9d6122 >> 16) + v110;
  v113 = v110 ^ v112;
  v114 = (v106 + ((v113 ^ v108) + (unsigned int)v57) - 0x21ac7f4 << 23 | v106 + ((v113 ^ v108) + (unsigned int)v57) - 0x21ac7f4 >> 9) + v112;
  v115 = (v108 + ((v113 ^ v114) + (unsigned int)v9) - 0x5b4115bc << 4 | v108 + ((v113 ^ v114) + (unsigned int)v9) - 0x5b4115bc >> 28) + v114;
  v116 = (int)v112 ^ (int)v114 ^ (int)v115;
  v117 = (v110 + ((unsigned int)v116 + (unsigned int)v19) + 0x4bdecfa9 << 11 | v110 + ((unsigned int)v116 + (unsigned int)v19) + 0x4bdecfa9 >> 21) + v115;
  v118 = (int)v117 ^ (int)v114 ^ (int)v115;
  v119 = (int)v112 + (v118 + v31);
  v120 = ((unsigned int)v119 - 0x944b4a0 << 16 | (unsigned int)v119 - 0x944b4a0 >> 16) + v117;
  v121 = v117 ^ v120;
  v122 = (int)v121 ^ (int)v115;
  v123 = (v114 + ((unsigned int)v122 + (unsigned int)v41) - 0x41404390 << 23 | v114 + ((unsigned int)v122 + (unsigned int)v41) - 0x41404390 >> 9) + v120;
  v124 = (int)v121 ^ (int)v123;
  v125 = v120 ^ v123;
  v126 = (int)v115 + (v124 + v52);
  v127 = ((unsigned int)v126 + 0x289b7ec6 << 4 | (unsigned int)v126 + 0x289b7ec6 >> 28) + v123;
  v128 = (int)v125 ^ (int)v127;
  v129 = (v117 + ((unsigned int)v128 + (unsigned int)v6) - 0x155ed806 << 11 | v117 + ((unsigned int)v128 + (unsigned int)v6) - 0x155ed806 >> 21) + v127;
  v130 = (int)v129 ^ (int)v123 ^ (int)v127;
  v131 = (v120 + ((unsigned int)v130 + (unsigned int)v16) - 0x2b10cf7b << 16 | v120 + ((unsigned int)v130 + (unsigned int)v16) - 0x2b10cf7b >> 16) + v129;
  v132 = v129 ^ v131;
  v133 = (int)v127 ^ (int)v132;
  v134 = v133 + v27 + (int)v123;
  v135 = ((unsigned int)v134 + 0x4881d05 << 23 | (unsigned int)v134 + 0x4881d05 >> 9) + v131;
  v136 = (int)v132 ^ (int)v135;
  v137 = v136 + v38 + (int)v127;
  v138 = v131 ^ v135;
  v139 = ((unsigned int)v137 - 0x262b2fc7 << 4 | (unsigned int)v137 - 0x262b2fc7 >> 28) + v135;
  v140 = (v129 + ((v138 ^ v139) + (unsigned int)v48) - 0x1924661b << 11 | v129 + ((v138 ^ v139) + (unsigned int)v48) - 0x1924661b >> 21) + v139;
  v141 = v140 ^ v135;
  v142 = (int)v131 + (((int)v141 ^ (int)v139) + v62);
  v143 = ((unsigned int)v142 + 0x1fa27cf8 << 16 | (unsigned int)v142 + 0x1fa27cf8 >> 16) + v140;
  v144 = v140 ^ v143;
  v145 = (int)v135 + (((int)v144 ^ (int)v139) + v12);
  v146 = ((unsigned int)v145 - 0x3b53a99b << 23 | (unsigned int)v145 - 0x3b53a99b >> 9) + v143;
  v147 = (~(int)v140 | (int)v146) ^ (int)v143;
  v148 = (v139 + ((unsigned int)v147 + (unsigned int)v6) - 0xbd6ddbc << 6 | v139 + ((unsigned int)v147 + (unsigned int)v6) - 0xbd6ddbc >> 26) + v146;
  v149 = ~v143 | v148;
  v150 = (int)v140 + (((int)v149 ^ (int)v146) + v31);
  v151 = ((unsigned int)v150 + 0x432aff97 << 10 | (unsigned int)v150 + 0x432aff97 >> 22) + v148;
  v152 = (~(int)v146 | (int)v151) ^ (int)v148;
  v153 = (int)v143 + (v152 + v57);
  v154 = ((unsigned int)v153 - 0x546bdc59 << 15 | (unsigned int)v153 - 0x546bdc59 >> 17) + v151;
  v155 = ~v148 | v154;
  v156 = ((int)v155 ^ (int)v151) + v24;
  v157 = (v146 + (unsigned int)v156 - 0x36c5fc7 << 21 | v146 + (unsigned int)v156 - 0x36c5fc7 >> 11) + v154;
  v158 = (~(int)v151 | (int)v157) ^ (int)v154;
  v159 = (v148 + ((unsigned int)v158 + (unsigned int)v48) + 0x655b59c3 << 6 | v148 + ((unsigned int)v158 + (unsigned int)v48) + 0x655b59c3 >> 26) + v157;
  v160 = ~v154 | v159;
  v161 = (int)v151 + (((int)v160 ^ (int)v157) + v16);
  v162 = ((unsigned int)v161 - 0x70f3336e << 10 | (unsigned int)v161 - 0x70f3336e >> 22) + v159;
  v163 = (int)v154 + (((~(int)v157 | (int)v162) ^ (int)v159) + v41);
  v164 = ((unsigned int)v163 - 0x100b83 << 15 | (unsigned int)v163 - 0x100b83 >> 17) + v162;
  v165 = ((~(int)v159 | (int)v164) ^ (int)v162) + v9;
  v166 = (v157 + (unsigned int)v165 - 0x7a7ba22f << 21 | v157 + (unsigned int)v165 - 0x7a7ba22f >> 11) + v164;
  v167 = ~v162 | v166;
  v168 = (v159 + ((v167 ^ v164) + (unsigned int)v34) + 0x6fa87e4f << 6 | v159 + ((v167 ^ v164) + (unsigned int)v34) + 0x6fa87e4f >> 26) + v166;
  v169 = (~(int)v164 | (int)v168) ^ (int)v166;
  v170 = (v162 + ((unsigned int)v169 + (unsigned int)v62) - 0x1d31920 << 10 | v162 + ((unsigned int)v169 + (unsigned int)v62) - 0x1d31920 >> 22) + v168;
  v171 = ~v166 | v170;
  v172 = (v164 + ((v171 ^ v168) + (unsigned int)v27) - 0x5cfebcec << 15 | v164 + ((v171 ^ v168) + (unsigned int)v27) - 0x5cfebcec >> 17) + v170;
  v173 = ((~(int)v168 | (int)v172) ^ (int)v170) + v52;
  v174 = (v166 + (unsigned int)v173 + 0x4e0811a1 << 21 | v166 + (unsigned int)v173 + 0x4e0811a1 >> 11) + v172;
  v175 = ~v170 | v174;
  v176 = (v168 + ((v175 ^ v172) + (unsigned int)v19) - 0x8ac817e << 6 | v168 + ((v175 ^ v172) + (unsigned int)v19) - 0x8ac817e >> 26) + v174;
  *(int *)a1 += v176;
  v177 = (~(int)v172 | (int)v176) ^ (int)v174;
  v178 = (int)v170 + (v177 + var_48[11]);
  v179 = ((unsigned int)v178 - 0x42c50dcb << 10 | (unsigned int)v178 - 0x42c50dcb >> 22) + v176;
  v180 = ~v174;
  *(int *)(a1 + 12) += v179;
  v181 = (v172 + (((v180 | v179) ^ v176) + (unsigned int)var_48[2]) + 0x2ad7d2bb << 15 | v172 + (((v180 | v179) ^ v176) + (unsigned int)var_48[2]) + 0x2ad7d2bb >> 17) + v179;
  *(int *)(a1 + 8) += v181;
  v182 = (int)v174 + (((~(int)v176 | (int)v181) ^ (int)v179) + var_48[9]);
  v183 = (int)((unsigned int)v182 - 0x14792c6f << 21 | (unsigned int)v182 - 0x14792c6f >> 11) + (int)v181;
  *(int *)(a1 + 4) += v183;
  return v183;
}

// 0x2870 not written: an address of the stack that was not seen as such: -4


int __fastcall sub_402a10(int a1)
{
  unsigned int v1;
  int v2;

  *(int *)*(int *)a1 = -0x481eae9d;
  if (*(int *)(a1 + 4) * 2 == -2) {
    return 1;
  }
  v1 = 1;
  do {
    v2 = *(int *)a1 + (int)v1 * 4;
    v1++;
    *(int *)v2 = *(int *)(v2 - 4) - 0x61c88647;
  } while (v1 < *(_DWORD *)(a1 + 4) * 2 + 2);
  return v1;
}


int __fastcall sub_402a60(int a1, int a2, int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;

  v1 = *(_DWORD *)a3;
  v2 = *(_DWORD *)(a3 + 4);
  v3 = *(int *)(a1 + 4);
  if (v3 != 0) {
    v4 = *(int *)a1;
    while (v3 != 0) {
      v5 = v4 + v3 * 8;
      v2 = (v2 - *(_DWORD *)(v5 + 4) << 32 - (unsigned __int8)(v1 & 0x1f) | v2 - *(_DWORD *)(v5 + 4) >> (unsigned __int8)(v1 & 0x1f)) ^ v1;
      v6 = v1 - *(_DWORD *)v5 << 32 - (unsigned __int8)(v2 & 0x1f) | v1 - *(_DWORD *)v5 >> (unsigned __int8)(v2 & 0x1f);
      v3--;
      v1 = v6 ^ v2;
    }
  }
  *(int *)a4 = v1 - *(int *)*(int *)a1;
  v7 = (int)v2 - *(int *)(*(int *)a1 + 4);
  *(int *)(a4 + 4) = v7;
  return v7;
}


unsigned __int8 __fastcall sub_402ac0(int a1, int a2, int a3, unsigned int a4)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v1 = (int)(a4 >> 2);
  if ((unsigned __int8)(a4 & 3) != 0) {
    // never ran
    v1++;
  }
  v2 = (unsigned int)max(v1, 1);
  v3 = operator_new(-(unsigned int)((int)((unsigned __int64)v2 * 4 >> 32) != 0) | v2 * 4);
  if (v3 == 0) {
    // never ran
    return 0;
  }
  v4 = v3 + (int)v2 * 4;
  *(int *)(v4 - 4) = 0;
  memcpy(v3, a3, a4);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while (true) {
    v10 = *(int *)(a1 + 8);
    if (v9 >= (unsigned int)max((int)v2, v10) * 3) {
      break;
    }
    v11 = (int)v5 * 4;
    v12 = *(int *)a1 + v11;
    *(int *)v12 = *(_DWORD *)v12 + (unsigned int)v6 + (unsigned int)v7 << 3 | *(_DWORD *)v12 + (unsigned int)v6 + (unsigned int)v7 >> 29;
    v7 = *(int *)(*(int *)a1 + v11);
    v13 = v3 + (int)v8 * 4;
    v6 = (int)((unsigned int)v6 + *(_DWORD *)v13 + (unsigned int)v7 << (unsigned __int8)(v6 + v7 & 0x1f) | (unsigned int)v6 + *(_DWORD *)v13 + (unsigned int)v7 >> 32 - (unsigned __int8)(v6 + v7 & 0x1f));
    *(int *)v13 = v6;
    v5 = (v5 + 1) % *(_DWORD *)(a1 + 8);
    v8 = (v8 + 1) % v2;
    v9++;
  }
  free(v3);
  return 1;
}


void __fastcall sub_402be0(int a1, int a2, int a3, int a4, unsigned int a5, int a6)
{
  unsigned int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = a5 & 0xfffffff8U;
  if (v1 == 0) {
    return;
  }
  v2 = a3 + (int)v1 - 8;
  v3 = a4 + (int)v1 - 8;
  if (v1 >= 9) {
    v4 = (v1 - 9 >> 3) + 1;
    while (true) {
      sub_402a60(a1, 0, v2, v3);
      v5 = v2 - 8;
      *(int *)v3 ^= *(int *)v5;
      *(int *)(v3 + 4) ^= *(int *)(v2 - 4);
      v3 -= 8;
      v4--;
      v2 = v5;
      if (v4 == 0) {
        v2 = v5;
        break;
      }
    }
  }
  sub_402a60(a1, 0, v2, v3);
  *(int *)a4 ^= *(int *)a6;
  *(int *)(a4 + 4) ^= *(int *)(a6 + 4);
  return;
}

// 0x3006 not written: a function that opens the stack and does not come back after its call


int __fastcall sub_4010f0(int a1, int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v1;
  int v2;

  *(int *)a1 = 0;
  *(_DWORD *)(a1 + 4) = a3;
  if (a4 == 0 || a5 == 0) {
    // never ran
    return a1;
  }
  v1 = a3 * 2 + 2;
  *(_DWORD *)(a1 + 8) = v1;
  v2 = operator_new(-(unsigned int)((int)((unsigned __int64)v1 * 4 >> 32) != 0) | a3 * 8 + 8);
  *(int *)a1 = v2;
  if (v2 == 0) {
    // never ran
    return a1;
  }
  sub_402a10(a1);
  sub_402ac0(a1, 0, a4, a5);
  return a1;
}


int __fastcall sub_401b20(unsigned int a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  unsigned int v4;

  v1 = a1 - (a1 >> 1 & 0x55555555);
  v2 = (v1 >> 2 & 0x33333333) + (v1 & 0x33333333);
  v3 = (int)(v2 >> 4);
  v4 = (unsigned int)v3 + v2;
  return (v4 & 0xf0f0f0f) * 0x1010101 >> 24;
}


__int64 __cdecl sub_408c54(int a1)
{

  return (*(code *)a1)();
}

// machine code of CryptoGraph.exe, besides 166 functions of libraries: 15 written of 34
//   not written: sub_1170: a value nobody can tell (a register left by a call)
//   not written: sub_14e0: a value nobody can tell (a register left by a call)
//   not written: sub_15d0: a value nobody can tell (a register left by a call)
//   not written: sub_1910: a value nobody can tell (a register left by a call)
//   not written: sub_2870: an address of the stack that was not seen as such: -4
//   not written: sub_3006: a function that opens the stack and does not come back after its call
//   not written: sub_e7e0 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x367c to +0x368d: it ran, and no function that is listed here reaches it
//   not written: code at +0x3de2 to +0x3df6: it ran, and no function that is listed here reaches it
//   not written: code at +0x3dfc to +0x3e14: it ran, and no function that is listed here reaches it
//   not written: code at +0x3e32 to +0x3e55: it ran, and no function that is listed here reaches it
//   not written: code at +0x51ce to +0x51dc: it ran, and no function that is listed here reaches it
//   not written: code at +0x6688 to +0x671d: it ran, and no function that is listed here reaches it
//   not written: code at +0x6760 to +0x67a1: it ran, and no function that is listed here reaches it
//   not written: code at +0x67a3 to +0x6801: it ran, and no function that is listed here reaches it
//   not written: code at +0x7361 to +0x737f: it ran, and no function that is listed here reaches it
//   not written: code at +0x8316 to +0x832d: it ran, and no function that is listed here reaches it
//   not written: code at +0x841d to +0x8440: it ran, and no function that is listed here reaches it
//   not written: code at +0x8445 to +0x844c: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 9
//   not written: 9 modules of Windows: they are not the program: not read
