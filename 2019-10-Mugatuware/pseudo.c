#define CryptBinaryToStringA CryptBinaryToStringA_of_headers
#define CryptStringToBinaryA CryptStringToBinaryA_of_headers
#define DeleteDC DeleteDC_of_headers
#define GetAdaptersInfo GetAdaptersInfo_of_headers
#define GetObjectW GetObjectW_of_headers
#define GetUserNameA GetUserNameA_of_headers
#define SelectObject SelectObject_of_headers
#define ShowWindow ShowWindow_of_headers
#define UpdateWindow UpdateWindow_of_headers
#define WS2_32_115 WS2_32_115_of_headers
#define WS2_32_57 WS2_32_57_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef CryptBinaryToStringA
#undef CryptStringToBinaryA
#undef DeleteDC
#undef GetAdaptersInfo
#undef GetObjectW
#undef GetUserNameA
#undef SelectObject
#undef ShowWindow
#undef UpdateWindow
#undef WS2_32_115
#undef WS2_32_57
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

static void UNRECOVERED_here(void) { for (;;) __debugbreak(); }
void *_alloca(size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef UNRECOVERED
#define UNRECOVERED() UNRECOVERED_here() // what the program does there is not known: it stops
#endif
#ifndef rep_movsd
#define rep_movsd(to, from, bytes) __movsd((unsigned long *)(to), (const unsigned long *)(from), (bytes) / 4)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CryptBinaryToStringA(int, int, int, int, int);
__declspec(dllimport) int __stdcall CryptStringToBinaryA(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall DeleteDC(int);
uint64_t GetAdaptersInfo();
__declspec(dllimport) int __stdcall GetObjectW(int, int, int);
__declspec(dllimport) int __stdcall GetUserNameA(int, int);
__declspec(dllimport) int __stdcall SelectObject(int, int);
__declspec(dllimport) int __stdcall ShowWindow(int, int);
__declspec(dllimport) int __stdcall UpdateWindow(int);
__declspec(dllimport) int __stdcall WS2_32_115(int, int);
__declspec(dllimport) int __stdcall WS2_32_57(int, int);

// called, and not written here: they stop the program
uint64_t sub_40119d() { for (;;) __debugbreak(); }
uint64_t sub_401b77() { for (;;) __debugbreak(); }
uint64_t sub_401f9a() { for (;;) __debugbreak(); }
uint64_t sub_4027a3() { for (;;) __debugbreak(); }
uint64_t sub_4027b7() { for (;;) __debugbreak(); }
uint64_t sub_403f80() { for (;;) __debugbreak(); }
uint64_t sub_4045d0() { for (;;) __debugbreak(); }
uint64_t sub_404a3c() { for (;;) __debugbreak(); }
uint64_t sub_404a4c() { for (;;) __debugbreak(); }
uint64_t sub_404bc7() { for (;;) __debugbreak(); }
uint64_t sub_404f17() { for (;;) __debugbreak(); }
uint64_t sub_405bf6() { for (;;) __debugbreak(); }
uint64_t sub_405d13() { for (;;) __debugbreak(); }
uint64_t sub_405d1f() { for (;;) __debugbreak(); }
uint64_t sub_405d43() { for (;;) __debugbreak(); }
uint64_t sub_405e4d() { for (;;) __debugbreak(); }
uint64_t sub_405edb() { for (;;) __debugbreak(); }
uint64_t sub_405fa9() { for (;;) __debugbreak(); }
uint64_t sub_4062d0() { for (;;) __debugbreak(); }
uint64_t sub_406a49() { for (;;) __debugbreak(); }
uint64_t sub_40752b() { for (;;) __debugbreak(); }
uint64_t sub_4081ae() { for (;;) __debugbreak(); }
uint64_t sub_408221() { for (;;) __debugbreak(); }
uint64_t sub_40845d() { for (;;) __debugbreak(); }
uint64_t sub_40848b() { for (;;) __debugbreak(); }
uint64_t sub_408db9() { for (;;) __debugbreak(); }
uint64_t sub_4091a8() { for (;;) __debugbreak(); }
uint64_t sub_409550() { for (;;) __debugbreak(); }
uint64_t sub_4096cb() { for (;;) __debugbreak(); }
uint64_t sub_409e25() { for (;;) __debugbreak(); }
uint64_t sub_409e44() { for (;;) __debugbreak(); }
uint64_t sub_409fc3() { for (;;) __debugbreak(); }
uint64_t sub_409fe3() { for (;;) __debugbreak(); }
uint64_t sub_409fe7() { for (;;) __debugbreak(); }
uint64_t sub_40a0e9() { for (;;) __debugbreak(); }
uint64_t sub_40a0fc() { for (;;) __debugbreak(); }
uint64_t sub_40a151() { for (;;) __debugbreak(); }
uint64_t sub_40a1bb() { for (;;) __debugbreak(); }
uint64_t sub_40a1c4() { for (;;) __debugbreak(); }
uint64_t sub_40a472() { for (;;) __debugbreak(); }
uint64_t sub_40ada4() { for (;;) __debugbreak(); }
uint64_t sub_40af02() { for (;;) __debugbreak(); }
uint64_t sub_40af38() { for (;;) __debugbreak(); }
uint64_t sub_40af47() { for (;;) __debugbreak(); }
uint64_t sub_40afc9() { for (;;) __debugbreak(); }
uint64_t sub_40b130() { for (;;) __debugbreak(); }
uint64_t sub_40b63e() { for (;;) __debugbreak(); }
uint64_t sub_40b8a6() { for (;;) __debugbreak(); }
uint64_t sub_40bb40() { for (;;) __debugbreak(); }
uint64_t sub_40bbd2() { for (;;) __debugbreak(); }
uint64_t sub_40bc7d() { for (;;) __debugbreak(); }
uint64_t sub_40bcf7() { for (;;) __debugbreak(); }
uint64_t sub_40c0bc() { for (;;) __debugbreak(); }
uint64_t sub_40c18c() { for (;;) __debugbreak(); }
uint64_t sub_40c1b3() { for (;;) __debugbreak(); }
uint64_t sub_40c1e9() { for (;;) __debugbreak(); }
uint64_t sub_40c232() { for (;;) __debugbreak(); }
uint64_t sub_40c319() { for (;;) __debugbreak(); }
uint64_t sub_40c644() { for (;;) __debugbreak(); }
uint64_t sub_410111() { for (;;) __debugbreak(); }
uint64_t sub_41012d() { for (;;) __debugbreak(); }

__int64 __cdecl sub_4013e1();
int __cdecl sub_4015e7();
int __cdecl sub_402124();
int __cdecl sub_40217f();
int __cdecl sub_4021ab();
int __cdecl sub_40237e();
int __cdecl sub_4023f9();
__int64 __cdecl sub_4024a0(unsigned int a1, unsigned __int8 a2, unsigned int a3);
int __cdecl sub_404833();
int __cdecl sub_404a04();
__int64 __cdecl sub_404aab();
int __fastcall sub_404e8f();
int __cdecl sub_405d2b();
int __cdecl sub_405db2();
__int64 __cdecl sub_405e53();
__int64 __cdecl sub_405e5c();
int __cdecl sub_405e65();
int __cdecl sub_406196();
int __cdecl sub_40622e();
int __cdecl sub_406266();
int __cdecl sub_40629c();
__int64 __cdecl sub_4062be();
__int64 __cdecl sub_4062c7();
int __cdecl sub_406413();
__int64 __cdecl sub_4066d3();
int __cdecl sub_40678f();
int __cdecl sub_40690b();
int __cdecl sub_406c06();
int __cdecl sub_406c53();
void __cdecl sub_406cef();
int __cdecl sub_406dbc();
__int64 __cdecl sub_406df9();
__int64 __cdecl sub_406e18();
int __cdecl sub_406e5d();
__int64 __cdecl sub_407158();
int __cdecl sub_40719f();
void __cdecl sub_407200();
void __cdecl sub_407245();
int __cdecl sub_4080ab(char a1, int a2, int a3);
void __cdecl sub_4080f3();
int __cdecl sub_40811f();
int __cdecl sub_408ea5();
int __cdecl sub_4091ff();
int __cdecl sub_409257();
int __cdecl sub_409324();
int __cdecl sub_4094b6();
__int64 __cdecl sub_409553();
int __cdecl sub_40955c();
__int64 __cdecl sub_4096ce();
int __cdecl sub_409704();
int __cdecl sub_4098ef(unsigned __int8 a1, int a2);
int __cdecl sub_409940();
void __cdecl sub_409c73();
int __cdecl sub_409cab();
__int64 __cdecl sub_409cf3();
__int64 __stdcall sub_409d90();
__int64 __cdecl sub_409f6c();
int __cdecl sub_409f75();
__int64 __cdecl sub_409fae();
int __cdecl sub_409ff9();
__int64 __cdecl sub_40a010();
int __cdecl sub_40a060();
int __cdecl sub_40a120();
int __cdecl sub_40a180();
__int64 __cdecl sub_40a1be();
int __cdecl sub_40a27c();
int __cdecl sub_40a2b7();
int __cdecl sub_40a2c4();
int __cdecl sub_40a2de();
int __cdecl sub_40a4ef();
int __cdecl sub_40a652(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4);
int __cdecl sub_40a6ac();
__int64 __cdecl sub_40a6c2();
int __cdecl sub_40b842();
void __cdecl sub_40b888();
int __cdecl sub_40b99e();
__int64 __cdecl sub_40bd43();
int __cdecl sub_40c240();
int __cdecl sub_401000();
int __cdecl sub_401325();
int __cdecl sub_401447();
int __cdecl sub_401491();
__int64 __cdecl sub_401531();
int __cdecl sub_40157d();
int __cdecl sub_40159f();
__int64 __cdecl sub_40166e();
int __cdecl sub_401769();
__int64 __cdecl sub_401827();
int __cdecl sub_401eb4();
int __cdecl sub_40241d();
int __cdecl sub_402530();
int __cdecl sub_402604();
int __cdecl sub_402625();
int __cdecl sub_402807();
__int64 __cdecl sub_404a77();
__int64 __cdecl sub_404a8a();
int __cdecl sub_404abe();
int __cdecl sub_404d40();
int __cdecl sub_405b1b();
__int64 __stdcall sub_405f00();
void __cdecl sub_40615c();
int __cdecl sub_406187();
int __cdecl sub_40621a();
void __cdecl sub_4063ea();
int __cdecl sub_4063ff();
int __cdecl sub_4069ec();
int __cdecl sub_406a25();
int __cdecl sub_406c13();
__int64 __cdecl sub_406dda();
int __fastcall sub_406e8b();
__int64 __cdecl sub_407166();
__int64 __cdecl sub_407174();
__int64 __cdecl sub_407189();
void __cdecl sub_408197();
int __cdecl sub_408248();
int __cdecl sub_408324();
int __cdecl sub_408348();
int __cdecl sub_40839c();
__int64 __cdecl sub_408463();
__int64 __cdecl sub_408cf0();
__int64 __cdecl sub_408dc2();
__int64 __cdecl sub_408dec();
__int64 __cdecl sub_408e5f();
void __cdecl sub_408f3a();
int __cdecl sub_409094();
int __cdecl sub_409134();
__int64 __cdecl sub_4091ab();
int __cdecl sub_4091b4();
int __cdecl sub_40921d();
__int64 __cdecl sub_4092c5();
int __cdecl sub_409929();
int __cdecl sub_4099cb();
int __cdecl sub_4099e0();
int __cdecl sub_409b66();
int __cdecl sub_409c5b();
int __cdecl sub_409d3a();
int __cdecl sub_40a291();
__int64 __cdecl sub_40a500();
__int64 __cdecl sub_40a717();
__int64 __cdecl sub_40a783();
int __cdecl sub_40a7df();
__int64 __cdecl sub_40a7f8();
int __cdecl sub_40aa9c();
int __cdecl sub_40abc0();
__int64 __cdecl sub_40abdb();
__int64 __cdecl sub_40afcc();
int __cdecl sub_40b05b();
__int64 __cdecl sub_40b0c2();
void __cdecl sub_40b15b();
void __cdecl sub_40b257();
void __cdecl sub_40b2be();
int __cdecl sub_40b9de(int a1, unsigned __int16 a2, int a3);
int __cdecl sub_40bd74();
int __cdecl sub_40bdc2();
int __cdecl sub_40be38();
void __cdecl sub_40bfc5();
__int64 __cdecl sub_40bfe4();
int __cdecl sub_40c1ca();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_4111e0 { // next to each other, as in the program
  unsigned __int8 byte_4111e0[4];
  unsigned __int8 byte_4111e4[4];
  unsigned __int8 byte_4111e8[4]; // its end is not proven
  void *more_4111ec[5];
  unsigned __int8 byte_411200[8]; // its end is not proven
  void *more_411208[3];
  unsigned __int8 more_411214[12];
};
#define byte_4111e0 data_4111e0.byte_4111e0
#define byte_4111e4 data_4111e0.byte_4111e4
#define byte_4111e8 data_4111e0.byte_4111e8
#define byte_411200 data_4111e0.byte_411200
struct data_4112c4 { // next to each other, as in the program
  unsigned __int8 byte_4112c4[4];
  unsigned __int8 byte_4112c8[40]; // its end is not proven
  unsigned __int8 byte_4112f0[20];
  unsigned __int8 byte_411304[12]; // its end is not proven
};
extern struct data_4112c4 data_4112c4;
#define byte_4112c4 data_4112c4.byte_4112c4
#define byte_4112c8 data_4112c4.byte_4112c8
#define byte_4112f0 data_4112c4.byte_4112f0
#define byte_411304 data_4112c4.byte_411304
struct data_41146c { // next to each other, as in the program
  unsigned __int8 byte_41146c[12];
  unsigned __int8 byte_411478[16];
  unsigned __int8 byte_411488[48];
  unsigned __int8 byte_4114b8[152]; // its end is not proven
};
#define byte_41146c data_41146c.byte_41146c
#define byte_411478 data_41146c.byte_411478
#define byte_411488 data_41146c.byte_411488
#define byte_4114b8 data_41146c.byte_4114b8
struct data_411580 { // next to each other, as in the program
  int dword_411580[45];
  void *unnamed_411634[1];
};
#define dword_411580 data_411580.dword_411580
#define unk_411584 (*(void * (*)[45])((char *)&data_411580 + 4))
struct data_411638 { // next to each other, as in the program
  unsigned __int8 byte_411638[96];
  unsigned __int8 byte_411698[88]; // its end is not proven
  unsigned __int8 byte_4116f0[88];
  unsigned __int8 byte_411748[72]; // its end is not proven
  unsigned __int8 byte_411790[88];
  unsigned __int8 byte_4117e8[96];
  unsigned __int8 byte_411848[72]; // its end is not proven
  unsigned __int8 byte_411890[88];
  unsigned __int8 byte_4118e8[112];
  unsigned __int8 byte_411958[80];
  unsigned __int8 byte_4119a8[112];
  unsigned __int8 byte_411a18[112];
  unsigned __int8 byte_411a88[76];
  unsigned __int8 byte_411ad4[68];
  unsigned __int8 byte_411b18[200]; // its end is not proven
  unsigned __int8 byte_411be0[104];
  unsigned __int8 byte_411c48[496];
  unsigned __int8 byte_411e38[104]; // its end is not proven
  unsigned __int8 byte_411ea0[32]; // its end is not proven
  unsigned __int8 byte_411ec0[28];
  unsigned __int8 byte_411edc[28];
  unsigned __int8 byte_411ef8[8]; // its end is not proven
  unsigned __int8 byte_411f00[228];
  unsigned __int8 byte_411fe4[28]; // its end is not proven
  unsigned __int8 byte_412000[12];
  unsigned __int8 byte_41200c[8];
  unsigned __int8 byte_412014[12]; // its end is not proven
  unsigned __int8 byte_412020[12];
  unsigned __int8 byte_41202c[28];
  unsigned __int8 byte_412048[16];
  unsigned __int8 byte_412058[20];
  unsigned __int8 byte_41206c[24];
  unsigned __int8 byte_412084[24];
  unsigned __int8 byte_41209c[20]; // its end is not proven
  unsigned __int8 byte_4120b0[32]; // its end is not proven
  unsigned __int8 byte_4120d0[24];
  unsigned __int8 byte_4120e8[24]; // its end is not proven
  unsigned __int8 byte_412100[20];
  unsigned __int8 byte_412114[20];
  unsigned __int8 byte_412128[28];
  unsigned __int8 byte_412144[32];
  unsigned __int8 byte_412164[28]; // its end is not proven
  unsigned __int8 byte_412180[32]; // its end is not proven
  unsigned __int8 byte_4121a0[20];
  unsigned __int8 byte_4121b4[28]; // its end is not proven
  unsigned __int8 byte_4121d0[20];
  unsigned __int8 byte_4121e4[16];
  unsigned __int8 byte_4121f4[16];
  unsigned __int8 byte_412204[16];
  unsigned __int8 byte_412214[16];
  unsigned __int8 byte_412224[28]; // its end is not proven
  unsigned __int8 byte_412240[20];
  unsigned __int8 byte_412254[16];
  unsigned __int8 byte_412264[20];
  unsigned __int8 byte_412278[16];
  unsigned __int8 byte_412288[32];
  unsigned __int8 byte_4122a8[28];
  unsigned __int8 byte_4122c4[12]; // its end is not proven
};
extern struct data_411638 data_411638;
#define byte_411638 data_411638.byte_411638
#define byte_411698 data_411638.byte_411698
#define byte_4116f0 data_411638.byte_4116f0
#define byte_411748 data_411638.byte_411748
#define byte_411790 data_411638.byte_411790
#define byte_4117e8 data_411638.byte_4117e8
#define byte_411848 data_411638.byte_411848
#define byte_411890 data_411638.byte_411890
#define byte_4118e8 data_411638.byte_4118e8
#define byte_411958 data_411638.byte_411958
#define byte_4119a8 data_411638.byte_4119a8
#define byte_411a18 data_411638.byte_411a18
#define byte_411a88 data_411638.byte_411a88
#define byte_411ad4 data_411638.byte_411ad4
#define byte_411b18 data_411638.byte_411b18
#define byte_411be0 data_411638.byte_411be0
#define byte_411c48 data_411638.byte_411c48
#define byte_411e38 data_411638.byte_411e38
#define byte_411ea0 data_411638.byte_411ea0
#define byte_411ec0 data_411638.byte_411ec0
#define byte_411edc data_411638.byte_411edc
#define byte_411ef8 data_411638.byte_411ef8
#define byte_411f00 data_411638.byte_411f00
#define byte_411fe4 data_411638.byte_411fe4
#define byte_412000 data_411638.byte_412000
#define byte_41200c data_411638.byte_41200c
#define byte_412014 data_411638.byte_412014
#define byte_412020 data_411638.byte_412020
#define byte_41202c data_411638.byte_41202c
#define byte_412048 data_411638.byte_412048
#define byte_412058 data_411638.byte_412058
#define byte_41206c data_411638.byte_41206c
#define byte_412084 data_411638.byte_412084
#define byte_41209c data_411638.byte_41209c
#define byte_4120b0 data_411638.byte_4120b0
#define byte_4120d0 data_411638.byte_4120d0
#define byte_4120e8 data_411638.byte_4120e8
#define byte_412100 data_411638.byte_412100
#define byte_412114 data_411638.byte_412114
#define byte_412128 data_411638.byte_412128
#define byte_412144 data_411638.byte_412144
#define byte_412164 data_411638.byte_412164
#define byte_412180 data_411638.byte_412180
#define byte_4121a0 data_411638.byte_4121a0
#define byte_4121b4 data_411638.byte_4121b4
#define byte_4121d0 data_411638.byte_4121d0
#define byte_4121e4 data_411638.byte_4121e4
#define byte_4121f4 data_411638.byte_4121f4
#define byte_412204 data_411638.byte_412204
#define byte_412214 data_411638.byte_412214
#define byte_412224 data_411638.byte_412224
#define byte_412240 data_411638.byte_412240
#define byte_412254 data_411638.byte_412254
#define byte_412264 data_411638.byte_412264
#define byte_412278 data_411638.byte_412278
#define byte_412288 data_411638.byte_412288
#define byte_4122a8 data_411638.byte_4122a8
#define byte_4122c4 data_411638.byte_4122c4
struct data_41234c { // next to each other, as in the program
  unsigned __int8 byte_41234c[12];
  unsigned __int8 byte_412358[12];
  unsigned __int8 byte_412364[12]; // its end is not proven
  unsigned __int8 byte_412370[16]; // its end is not proven
  unsigned __int8 byte_412380[4];
  unsigned __int8 byte_412384[4];
  unsigned __int8 byte_412388[4];
  unsigned __int8 byte_41238c[4]; // its end is not proven
  unsigned __int8 byte_412390[4];
  unsigned __int8 byte_412394[4];
  unsigned __int8 byte_412398[8]; // its end is not proven
  unsigned __int8 byte_4123a0[8];
  unsigned __int8 byte_4123a8[8]; // its end is not proven
  unsigned __int8 byte_4123b0[12];
  unsigned __int8 byte_4123bc[12];
  unsigned __int8 byte_4123c8[8]; // its end is not proven
  unsigned __int8 byte_4123d0[12];
  unsigned __int8 byte_4123dc[4]; // its end is not proven
  unsigned __int8 byte_4123e0[4];
  unsigned __int8 byte_4123e4[4];
  unsigned __int8 byte_4123e8[4];
  unsigned __int8 byte_4123ec[4]; // its end is not proven
  unsigned __int8 byte_4123f0[4];
  unsigned __int8 byte_4123f4[4];
  unsigned __int8 byte_4123f8[4];
  unsigned __int8 byte_4123fc[4]; // its end is not proven
  unsigned __int8 byte_412400[4];
  unsigned __int8 byte_412404[4];
  unsigned __int8 byte_412408[4];
  unsigned __int8 byte_41240c[8];
  unsigned __int8 byte_412414[12]; // its end is not proven
  unsigned __int8 byte_412420[8];
  unsigned __int8 byte_412428[8]; // its end is not proven
  unsigned __int8 byte_412430[8];
  unsigned __int8 byte_412438[8]; // its end is not proven
  unsigned __int8 byte_412440[8];
  unsigned __int8 byte_412448[12];
  unsigned __int8 byte_412454[8];
  unsigned __int8 byte_41245c[12];
  unsigned __int8 byte_412468[12];
  unsigned __int8 byte_412474[4];
  unsigned __int8 byte_412478[4];
  unsigned __int8 byte_41247c[12];
  unsigned __int8 byte_412488[20];
  unsigned __int8 byte_41249c[12];
  unsigned __int8 byte_4124a8[8]; // its end is not proven
  unsigned __int8 byte_4124b0[8];
  unsigned __int8 byte_4124b8[8]; // its end is not proven
  unsigned __int8 byte_4124c0[8];
  unsigned __int8 byte_4124c8[8]; // its end is not proven
  unsigned __int8 byte_4124d0[8];
  unsigned __int8 byte_4124d8[8]; // its end is not proven
  unsigned __int8 byte_4124e0[16]; // its end is not proven
  unsigned __int8 byte_4124f0[16]; // its end is not proven
  unsigned __int8 byte_412500[16]; // its end is not proven
  unsigned __int8 byte_412510[20];
  unsigned __int8 byte_412524[20];
  unsigned __int8 byte_412538[16];
  unsigned __int8 byte_412548[20];
  unsigned __int8 byte_41255c[8];
  unsigned __int8 byte_412564[8];
  unsigned __int8 byte_41256c[8];
  unsigned __int8 byte_412574[8];
  unsigned __int8 byte_41257c[8];
  unsigned __int8 byte_412584[8];
  unsigned __int8 byte_41258c[8];
  unsigned __int8 byte_412594[8];
  unsigned __int8 byte_41259c[8];
  unsigned __int8 byte_4125a4[8];
  unsigned __int8 byte_4125ac[8];
  unsigned __int8 byte_4125b4[8];
  unsigned __int8 byte_4125bc[16];
  unsigned __int8 byte_4125cc[20]; // its end is not proven
  unsigned __int8 byte_4125e0[12];
  unsigned __int8 byte_4125ec[12];
  unsigned __int8 byte_4125f8[12];
  unsigned __int8 byte_412604[12]; // its end is not proven
  unsigned __int8 byte_412610[16]; // its end is not proven
  unsigned __int8 byte_412620[20];
  unsigned __int8 byte_412634[16];
  unsigned __int8 byte_412644[20];
  unsigned __int8 byte_412658[20];
  unsigned __int8 byte_41266c[8];
  unsigned __int8 byte_412674[8];
  unsigned __int8 byte_41267c[20]; // its end is not proven
  unsigned __int8 byte_412690[40];
  unsigned __int8 byte_4126b8[20];
  unsigned __int8 byte_4126cc[136]; // its end is not proven
  void *more_412754[2];
  unsigned __int8 more_41275c[260];
  unsigned __int8 byte_412860[514];
  unsigned __int8 byte_412a62[1286];
  int dword_412f68[456];
  void *off_413688[1]; // its end is not proven
  int dword_41368c[455];
  unsigned __int8 byte_413da8[8]; // its end is not proven
  unsigned __int8 byte_413db0[8];
  unsigned __int8 byte_413db8[8]; // its end is not proven
  unsigned __int8 byte_413dc0[16]; // its end is not proven
  unsigned __int8 byte_413dd0[8];
  unsigned __int8 byte_413dd8[8]; // its end is not proven
  unsigned __int8 byte_413de0[8];
  unsigned __int8 byte_413de8[8]; // its end is not proven
  unsigned __int8 byte_413df0[8];
  unsigned __int8 byte_413df8[8]; // its end is not proven
  unsigned __int8 byte_413e00[8];
  unsigned __int8 byte_413e08[8]; // its end is not proven
  unsigned __int8 byte_413e10[8];
  unsigned __int8 byte_413e18[8]; // its end is not proven
  unsigned __int8 byte_413e20[8];
  unsigned __int8 byte_413e28[8]; // its end is not proven
  unsigned __int8 byte_413e30[8];
  unsigned __int8 byte_413e38[8]; // its end is not proven
  unsigned __int8 byte_413e40[8];
  unsigned __int8 byte_413e48[8]; // its end is not proven
  unsigned __int8 byte_413e50[8];
  unsigned __int8 byte_413e58[8]; // its end is not proven
  unsigned __int8 byte_413e60[8];
  unsigned __int8 byte_413e68[8]; // its end is not proven
  unsigned __int8 byte_413e70[8];
  unsigned __int8 byte_413e78[8]; // its end is not proven
  unsigned __int8 byte_413e80[8];
  unsigned __int8 byte_413e88[8]; // its end is not proven
  unsigned __int8 byte_413e90[8];
  unsigned __int8 byte_413e98[8]; // its end is not proven
  unsigned __int8 byte_413ea0[8];
  unsigned __int8 byte_413ea8[8]; // its end is not proven
  unsigned __int8 byte_413eb0[8];
  unsigned __int8 byte_413eb8[8]; // its end is not proven
  unsigned __int8 byte_413ec0[8];
  unsigned __int8 byte_413ec8[8]; // its end is not proven
  unsigned __int8 byte_413ed0[8];
  unsigned __int8 byte_413ed8[8]; // its end is not proven
  unsigned __int8 byte_413ee0[8];
  unsigned __int8 byte_413ee8[8]; // its end is not proven
  unsigned __int8 byte_413ef0[8];
  unsigned __int8 byte_413ef8[8]; // its end is not proven
  unsigned __int8 byte_413f00[8];
  unsigned __int8 byte_413f08[8]; // its end is not proven
  unsigned __int8 byte_413f10[8];
  unsigned __int8 byte_413f18[8]; // its end is not proven
  unsigned __int8 byte_413f20[8];
  unsigned __int8 byte_413f28[8]; // its end is not proven
  unsigned __int8 byte_413f30[8];
  unsigned __int8 byte_413f38[8]; // its end is not proven
  unsigned __int8 byte_413f40[8];
  unsigned __int8 byte_413f48[8]; // its end is not proven
  unsigned __int8 byte_413f50[8];
  unsigned __int8 byte_413f58[8]; // its end is not proven
  unsigned __int8 byte_413f60[8];
  unsigned __int8 byte_413f68[8]; // its end is not proven
  unsigned __int8 byte_413f70[8];
  unsigned __int8 byte_413f78[8]; // its end is not proven
  unsigned __int8 byte_413f80[8];
  unsigned __int8 byte_413f88[8]; // its end is not proven
  unsigned __int8 byte_413f90[8];
  unsigned __int8 byte_413f98[8]; // its end is not proven
  unsigned __int8 byte_413fa0[8];
  unsigned __int8 byte_413fa8[8]; // its end is not proven
  unsigned __int8 byte_413fb0[8];
  unsigned __int8 byte_413fb8[8]; // its end is not proven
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
  unsigned __int8 byte_414170[24];
  unsigned __int8 byte_414188[12];
  unsigned __int8 byte_414194[12]; // its end is not proven
  unsigned __int8 byte_4141a0[12];
  unsigned __int8 byte_4141ac[12];
  unsigned __int8 byte_4141b8[12];
  unsigned __int8 byte_4141c4[12]; // its end is not proven
  unsigned __int8 byte_4141d0[12];
  unsigned __int8 byte_4141dc[12];
  unsigned __int8 byte_4141e8[12];
  unsigned __int8 byte_4141f4[12]; // its end is not proven
  unsigned __int8 byte_414200[12];
  unsigned __int8 byte_41420c[12];
  unsigned __int8 byte_414218[12];
  unsigned __int8 byte_414224[12]; // its end is not proven
  unsigned __int8 byte_414230[12];
  unsigned __int8 byte_41423c[24];
  unsigned __int8 byte_414254[12]; // its end is not proven
  unsigned __int8 byte_414260[12];
  unsigned __int8 byte_41426c[12];
  unsigned __int8 byte_414278[12];
  unsigned __int8 byte_414284[12]; // its end is not proven
  unsigned __int8 byte_414290[12];
  unsigned __int8 byte_41429c[12];
  unsigned __int8 byte_4142a8[12];
  unsigned __int8 byte_4142b4[12]; // its end is not proven
  unsigned __int8 byte_4142c0[12];
  unsigned __int8 byte_4142cc[12];
  unsigned __int8 byte_4142d8[12];
  unsigned __int8 byte_4142e4[12]; // its end is not proven
  unsigned __int8 byte_4142f0[16]; // its end is not proven
  unsigned __int8 byte_414300[16]; // its end is not proven
  unsigned __int8 byte_414310[16]; // its end is not proven
  unsigned __int8 byte_414320[16]; // its end is not proven
  unsigned __int8 byte_414330[12];
  unsigned __int8 byte_41433c[12];
  unsigned __int8 byte_414348[12];
  unsigned __int8 byte_414354[12]; // its end is not proven
  unsigned __int8 byte_414360[12];
  unsigned __int8 byte_41436c[12];
  unsigned __int8 byte_414378[12];
  unsigned __int8 byte_414384[12]; // its end is not proven
  unsigned __int8 byte_414390[12];
  unsigned __int8 byte_41439c[12];
  unsigned __int8 byte_4143a8[12];
  unsigned __int8 byte_4143b4[24];
  unsigned __int8 byte_4143cc[12];
  unsigned __int8 byte_4143d8[24]; // its end is not proven
  unsigned __int8 byte_4143f0[12];
  unsigned __int8 byte_4143fc[12];
  unsigned __int8 byte_414408[24]; // its end is not proven
  unsigned __int8 byte_414420[16]; // its end is not proven
  unsigned __int8 byte_414430[12];
  unsigned __int8 byte_41443c[12];
  unsigned __int8 byte_414448[12];
  unsigned __int8 byte_414454[12]; // its end is not proven
  unsigned __int8 byte_414460[12];
  unsigned __int8 byte_41446c[12];
  unsigned __int8 byte_414478[24]; // its end is not proven
  unsigned __int8 byte_414490[12];
  unsigned __int8 byte_41449c[16];
  unsigned __int8 byte_4144ac[12];
  unsigned __int8 byte_4144b8[12];
  unsigned __int8 byte_4144c4[12]; // its end is not proven
  unsigned __int8 byte_4144d0[12];
  unsigned __int8 byte_4144dc[12];
  unsigned __int8 byte_4144e8[12];
  unsigned __int8 byte_4144f4[12]; // its end is not proven
  unsigned __int8 byte_414500[16]; // its end is not proven
  unsigned __int8 byte_414510[12];
  unsigned __int8 byte_41451c[12];
  unsigned __int8 byte_414528[12];
  unsigned __int8 byte_414534[12]; // its end is not proven
  unsigned __int8 byte_414540[12];
  unsigned __int8 byte_41454c[12];
  unsigned __int8 byte_414558[24]; // its end is not proven
  unsigned __int8 byte_414570[16]; // its end is not proven
  unsigned __int8 byte_414580[12];
  unsigned __int8 byte_41458c[12];
  unsigned __int8 byte_414598[12];
  unsigned __int8 byte_4145a4[12]; // its end is not proven
  unsigned __int8 byte_4145b0[24];
  unsigned __int8 byte_4145c8[16];
  unsigned __int8 byte_4145d8[12];
  unsigned __int8 byte_4145e4[12]; // its end is not proven
  unsigned __int8 byte_4145f0[12];
  unsigned __int8 byte_4145fc[24];
  unsigned __int8 byte_414614[16];
  unsigned __int8 byte_414624[12]; // its end is not proven
  unsigned __int8 byte_414630[12];
  unsigned __int8 byte_41463c[12];
  unsigned __int8 byte_414648[16];
  unsigned __int8 byte_414658[12];
  unsigned __int8 byte_414664[12]; // its end is not proven
  unsigned __int8 byte_414670[12];
  unsigned __int8 byte_41467c[16];
  unsigned __int8 byte_41468c[12];
  unsigned __int8 byte_414698[12];
  unsigned __int8 byte_4146a4[12]; // its end is not proven
  unsigned __int8 byte_4146b0[12];
  unsigned __int8 byte_4146bc[12];
  unsigned __int8 byte_4146c8[12];
  unsigned __int8 byte_4146d4[12]; // its end is not proven
  unsigned __int8 byte_4146e0[12];
  unsigned __int8 byte_4146ec[12];
  unsigned __int8 byte_4146f8[12];
  unsigned __int8 byte_414704[12]; // its end is not proven
  unsigned __int8 byte_414710[12];
  unsigned __int8 byte_41471c[12];
  unsigned __int8 byte_414728[12];
  unsigned __int8 byte_414734[12]; // its end is not proven
  unsigned __int8 byte_414740[12];
  unsigned __int8 byte_41474c[12];
  unsigned __int8 byte_414758[12];
  unsigned __int8 byte_414764[12]; // its end is not proven
  unsigned __int8 byte_414770[12];
  unsigned __int8 byte_41477c[12];
  unsigned __int8 byte_414788[12];
  unsigned __int8 byte_414794[16];
  unsigned __int8 byte_4147a4[8];
  unsigned __int8 byte_4147ac[12];
  unsigned __int8 byte_4147b8[12];
  unsigned __int8 byte_4147c4[12]; // its end is not proven
  unsigned __int8 byte_4147d0[12];
  unsigned __int8 byte_4147dc[12];
  unsigned __int8 byte_4147e8[12];
  unsigned __int8 byte_4147f4[12]; // its end is not proven
  unsigned __int8 byte_414800[12];
  unsigned __int8 byte_41480c[12];
  unsigned __int8 byte_414818[12];
  unsigned __int8 byte_414824[12]; // its end is not proven
  unsigned __int8 byte_414830[12];
  unsigned __int8 byte_41483c[12];
  unsigned __int8 byte_414848[12];
  unsigned __int8 byte_414854[12]; // its end is not proven
  unsigned __int8 byte_414860[12];
  unsigned __int8 byte_41486c[12];
  unsigned __int8 byte_414878[24]; // its end is not proven
  unsigned __int8 byte_414890[24];
  unsigned __int8 byte_4148a8[12];
  unsigned __int8 byte_4148b4[12]; // its end is not proven
  unsigned __int8 byte_4148c0[12];
  unsigned __int8 byte_4148cc[24];
  unsigned __int8 byte_4148e4[12]; // its end is not proven
  unsigned __int8 byte_4148f0[12];
  unsigned __int8 byte_4148fc[12];
  unsigned __int8 byte_414908[12];
  unsigned __int8 byte_414914[12]; // its end is not proven
  unsigned __int8 byte_414920[12];
  unsigned __int8 byte_41492c[12];
  unsigned __int8 byte_414938[12];
  unsigned __int8 byte_414944[12]; // its end is not proven
  unsigned __int8 byte_414950[16]; // its end is not proven
  unsigned __int8 byte_414960[12];
  unsigned __int8 byte_41496c[12];
  unsigned __int8 byte_414978[12];
  unsigned __int8 byte_414984[12]; // its end is not proven
  unsigned __int8 byte_414990[12];
  unsigned __int8 byte_41499c[12];
  unsigned __int8 byte_4149a8[12];
  unsigned __int8 byte_4149b4[12]; // its end is not proven
  unsigned __int8 byte_4149c0[12];
  unsigned __int8 byte_4149cc[12];
  unsigned __int8 byte_4149d8[12];
  unsigned __int8 byte_4149e4[12]; // its end is not proven
  unsigned __int8 byte_4149f0[12];
  unsigned __int8 byte_4149fc[12];
  unsigned __int8 byte_414a08[12];
  unsigned __int8 byte_414a14[12]; // its end is not proven
  unsigned __int8 byte_414a20[12];
  unsigned __int8 byte_414a2c[12];
  unsigned __int8 byte_414a38[12];
  unsigned __int8 byte_414a44[12]; // its end is not proven
  unsigned __int8 byte_414a50[12];
  unsigned __int8 byte_414a5c[12];
  unsigned __int8 byte_414a68[12];
  unsigned __int8 byte_414a74[12]; // its end is not proven
  unsigned __int8 byte_414a80[12];
  unsigned __int8 byte_414a8c[12];
  unsigned __int8 byte_414a98[12];
  unsigned __int8 byte_414aa4[12]; // its end is not proven
  unsigned __int8 byte_414ab0[12];
  unsigned __int8 byte_414abc[12];
  unsigned __int8 byte_414ac8[12];
  unsigned __int8 byte_414ad4[12]; // its end is not proven
  unsigned __int8 byte_414ae0[12];
  unsigned __int8 byte_414aec[12];
  unsigned __int8 byte_414af8[12];
  unsigned __int8 byte_414b04[12]; // its end is not proven
  unsigned __int8 byte_414b10[12];
  unsigned __int8 byte_414b1c[12];
  unsigned __int8 byte_414b28[12];
  unsigned __int8 byte_414b34[12]; // its end is not proven
  unsigned __int8 byte_414b40[12];
  unsigned __int8 byte_414b4c[12];
  unsigned __int8 byte_414b58[12];
  unsigned __int8 byte_414b64[12]; // its end is not proven
  unsigned __int8 byte_414b70[12];
  unsigned __int8 byte_414b7c[12];
  unsigned __int8 byte_414b88[12];
  unsigned __int8 byte_414b94[12]; // its end is not proven
  unsigned __int8 byte_414ba0[12];
  unsigned __int8 byte_414bac[12];
  unsigned __int8 byte_414bb8[12];
  unsigned __int8 byte_414bc4[12]; // its end is not proven
  unsigned __int8 byte_414bd0[12];
  unsigned __int8 byte_414bdc[12];
  unsigned __int8 byte_414be8[12];
  unsigned __int8 byte_414bf4[12]; // its end is not proven
  unsigned __int8 byte_414c00[12];
  unsigned __int8 byte_414c0c[12];
  unsigned __int8 byte_414c18[12];
  unsigned __int8 byte_414c24[12]; // its end is not proven
  unsigned __int8 byte_414c30[16]; // its end is not proven
  unsigned __int8 byte_414c40[12];
  unsigned __int8 byte_414c4c[12];
  unsigned __int8 byte_414c58[12];
  unsigned __int8 byte_414c64[12]; // its end is not proven
  unsigned __int8 byte_414c70[12];
  unsigned __int8 byte_414c7c[12];
  unsigned __int8 byte_414c88[12];
  unsigned __int8 byte_414c94[12]; // its end is not proven
  unsigned __int8 byte_414ca0[12];
  unsigned __int8 byte_414cac[12];
  unsigned __int8 byte_414cb8[12];
  unsigned __int8 byte_414cc4[12]; // its end is not proven
  unsigned __int8 byte_414cd0[12];
  unsigned __int8 byte_414cdc[12];
  unsigned __int8 byte_414ce8[12];
  unsigned __int8 byte_414cf4[12]; // its end is not proven
  unsigned __int8 byte_414d00[12];
  unsigned __int8 byte_414d0c[12];
  unsigned __int8 byte_414d18[12];
  unsigned __int8 byte_414d24[12]; // its end is not proven
  unsigned __int8 byte_414d30[12];
  unsigned __int8 byte_414d3c[16];
  unsigned __int8 byte_414d4c[16];
  unsigned __int8 byte_414d5c[16];
  unsigned __int8 byte_414d6c[12];
  unsigned __int8 byte_414d78[12];
  unsigned __int8 byte_414d84[12]; // its end is not proven
  unsigned __int8 byte_414d90[12];
  unsigned __int8 byte_414d9c[12];
  unsigned __int8 byte_414da8[12];
  unsigned __int8 byte_414db4[12]; // its end is not proven
  unsigned __int8 byte_414dc0[12];
  unsigned __int8 byte_414dcc[16];
  unsigned __int8 byte_414ddc[16];
  unsigned __int8 byte_414dec[16];
  unsigned __int8 byte_414dfc[16];
  unsigned __int8 byte_414e0c[16];
  unsigned __int8 byte_414e1c[16];
  unsigned __int8 byte_414e2c[12];
  unsigned __int8 byte_414e38[24]; // its end is not proven
  unsigned __int8 byte_414e50[24];
  unsigned __int8 byte_414e68[24]; // its end is not proven
  unsigned __int8 byte_414e80[24];
  unsigned __int8 byte_414e98[12];
  unsigned __int8 byte_414ea4[12]; // its end is not proven
  unsigned __int8 byte_414eb0[12];
  unsigned __int8 byte_414ebc[16];
  unsigned __int8 byte_414ecc[12];
  unsigned __int8 byte_414ed8[12];
  unsigned __int8 byte_414ee4[12]; // its end is not proven
  unsigned __int8 byte_414ef0[12];
  unsigned __int8 byte_414efc[12];
  unsigned __int8 byte_414f08[12];
  unsigned __int8 byte_414f14[12]; // its end is not proven
  unsigned __int8 byte_414f20[12];
  unsigned __int8 byte_414f2c[24];
  unsigned __int8 byte_414f44[24];
  unsigned __int8 byte_414f5c[12];
  unsigned __int8 byte_414f68[12];
  unsigned __int8 byte_414f74[16];
  unsigned __int8 byte_414f84[16];
  unsigned __int8 byte_414f94[12]; // its end is not proven
  unsigned __int8 byte_414fa0[12];
  unsigned __int8 byte_414fac[12];
  unsigned __int8 byte_414fb8[12];
  unsigned __int8 byte_414fc4[12]; // its end is not proven
  unsigned __int8 byte_414fd0[12];
  unsigned __int8 byte_414fdc[248];
  int dword_4150d4[31]; // its end is not proven
  unsigned __int8 byte_415150[16]; // its end is not proven
  unsigned __int8 byte_415160[36]; // its end is not proven
  void *more_415184[2];
  unsigned __int8 more_41518c[28];
  void *more_4151a8[1];
  unsigned __int8 more_4151ac[8];
  void *more_4151b4[1];
  unsigned __int8 more_4151b8[24];
  void *more_4151d0[1];
  unsigned __int8 more_4151d4[8];
  void *more_4151dc[1];
  unsigned __int8 more_4151e0[24];
  void *more_4151f8[1];
  unsigned __int8 more_4151fc[28];
  void *more_415218[1];
  unsigned __int8 more_41521c[28];
  void *more_415238[1];
  unsigned __int8 more_41523c[28];
  void *more_415258[1];
  unsigned __int8 more_41525c[28];
  void *more_415278[1];
  unsigned __int8 more_41527c[28];
  void *more_415298[1];
  unsigned __int8 more_41529c[28];
  void *more_4152b8[1];
  unsigned __int8 more_4152bc[28];
  void *more_4152d8[1];
  unsigned __int8 more_4152dc[24];
  void *more_4152f4[2];
  unsigned __int8 more_4152fc[24];
  void *more_415314[2];
  unsigned __int8 more_41531c[28];
  void *more_415338[1];
  unsigned __int8 more_41533c[28];
  void *more_415358[1];
  unsigned __int8 more_41535c[28];
  void *more_415378[1];
  unsigned __int8 more_41537c[28];
  void *more_415398[1];
  unsigned __int8 more_41539c[8];
  void *more_4153a4[1];
  unsigned __int8 more_4153a8[24];
  void *more_4153c0[1];
  unsigned __int8 more_4153c4[28];
  void *more_4153e0[1];
  unsigned __int8 more_4153e4[28];
  void *more_415400[1];
  unsigned __int8 more_415404[28];
  void *more_415420[1];
  unsigned __int8 more_415424[28];
  void *more_415440[1];
  unsigned __int8 more_415444[24];
  void *more_41545c[2];
  unsigned __int8 more_415464[2972];
};
extern struct data_41234c data_41234c;
#define byte_41234c data_41234c.byte_41234c
#define byte_412358 data_41234c.byte_412358
#define byte_412364 data_41234c.byte_412364
#define byte_412370 data_41234c.byte_412370
#define byte_412380 data_41234c.byte_412380
#define byte_412384 data_41234c.byte_412384
#define byte_412388 data_41234c.byte_412388
#define byte_41238c data_41234c.byte_41238c
#define byte_412390 data_41234c.byte_412390
#define byte_412394 data_41234c.byte_412394
#define byte_412398 data_41234c.byte_412398
#define byte_4123a0 data_41234c.byte_4123a0
#define byte_4123a8 data_41234c.byte_4123a8
#define byte_4123b0 data_41234c.byte_4123b0
#define byte_4123bc data_41234c.byte_4123bc
#define byte_4123c8 data_41234c.byte_4123c8
#define byte_4123d0 data_41234c.byte_4123d0
#define byte_4123dc data_41234c.byte_4123dc
#define byte_4123e0 data_41234c.byte_4123e0
#define byte_4123e4 data_41234c.byte_4123e4
#define byte_4123e8 data_41234c.byte_4123e8
#define byte_4123ec data_41234c.byte_4123ec
#define byte_4123f0 data_41234c.byte_4123f0
#define byte_4123f4 data_41234c.byte_4123f4
#define byte_4123f8 data_41234c.byte_4123f8
#define byte_4123fc data_41234c.byte_4123fc
#define byte_412400 data_41234c.byte_412400
#define byte_412404 data_41234c.byte_412404
#define byte_412408 data_41234c.byte_412408
#define byte_41240c data_41234c.byte_41240c
#define byte_412414 data_41234c.byte_412414
#define byte_412420 data_41234c.byte_412420
#define byte_412428 data_41234c.byte_412428
#define byte_412430 data_41234c.byte_412430
#define byte_412438 data_41234c.byte_412438
#define byte_412440 data_41234c.byte_412440
#define byte_412448 data_41234c.byte_412448
#define byte_412454 data_41234c.byte_412454
#define byte_41245c data_41234c.byte_41245c
#define byte_412468 data_41234c.byte_412468
#define byte_412474 data_41234c.byte_412474
#define byte_412478 data_41234c.byte_412478
#define byte_41247c data_41234c.byte_41247c
#define byte_412488 data_41234c.byte_412488
#define byte_41249c data_41234c.byte_41249c
#define byte_4124a8 data_41234c.byte_4124a8
#define byte_4124b0 data_41234c.byte_4124b0
#define byte_4124b8 data_41234c.byte_4124b8
#define byte_4124c0 data_41234c.byte_4124c0
#define byte_4124c8 data_41234c.byte_4124c8
#define byte_4124d0 data_41234c.byte_4124d0
#define byte_4124d8 data_41234c.byte_4124d8
#define byte_4124e0 data_41234c.byte_4124e0
#define byte_4124f0 data_41234c.byte_4124f0
#define byte_412500 data_41234c.byte_412500
#define byte_412510 data_41234c.byte_412510
#define byte_412524 data_41234c.byte_412524
#define byte_412538 data_41234c.byte_412538
#define byte_412548 data_41234c.byte_412548
#define byte_41255c data_41234c.byte_41255c
#define byte_412564 data_41234c.byte_412564
#define byte_41256c data_41234c.byte_41256c
#define byte_412574 data_41234c.byte_412574
#define byte_41257c data_41234c.byte_41257c
#define byte_412584 data_41234c.byte_412584
#define byte_41258c data_41234c.byte_41258c
#define byte_412594 data_41234c.byte_412594
#define byte_41259c data_41234c.byte_41259c
#define byte_4125a4 data_41234c.byte_4125a4
#define byte_4125ac data_41234c.byte_4125ac
#define byte_4125b4 data_41234c.byte_4125b4
#define byte_4125bc data_41234c.byte_4125bc
#define byte_4125cc data_41234c.byte_4125cc
#define byte_4125e0 data_41234c.byte_4125e0
#define byte_4125ec data_41234c.byte_4125ec
#define byte_4125f8 data_41234c.byte_4125f8
#define byte_412604 data_41234c.byte_412604
#define byte_412610 data_41234c.byte_412610
#define byte_412620 data_41234c.byte_412620
#define byte_412634 data_41234c.byte_412634
#define byte_412644 data_41234c.byte_412644
#define byte_412658 data_41234c.byte_412658
#define byte_41266c data_41234c.byte_41266c
#define byte_412674 data_41234c.byte_412674
#define byte_41267c data_41234c.byte_41267c
#define byte_412690 data_41234c.byte_412690
#define byte_4126b8 data_41234c.byte_4126b8
#define byte_4126cc data_41234c.byte_4126cc
#define byte_412860 data_41234c.byte_412860
#define byte_412a62 data_41234c.byte_412a62
#define dword_412f68 data_41234c.dword_412f68
#define off_413688 data_41234c.off_413688
#define dword_41368c data_41234c.dword_41368c
#define byte_413da8 data_41234c.byte_413da8
#define byte_413db0 data_41234c.byte_413db0
#define byte_413db8 data_41234c.byte_413db8
#define byte_413dc0 data_41234c.byte_413dc0
#define byte_413dd0 data_41234c.byte_413dd0
#define byte_413dd8 data_41234c.byte_413dd8
#define byte_413de0 data_41234c.byte_413de0
#define byte_413de8 data_41234c.byte_413de8
#define byte_413df0 data_41234c.byte_413df0
#define byte_413df8 data_41234c.byte_413df8
#define byte_413e00 data_41234c.byte_413e00
#define byte_413e08 data_41234c.byte_413e08
#define byte_413e10 data_41234c.byte_413e10
#define byte_413e18 data_41234c.byte_413e18
#define byte_413e20 data_41234c.byte_413e20
#define byte_413e28 data_41234c.byte_413e28
#define byte_413e30 data_41234c.byte_413e30
#define byte_413e38 data_41234c.byte_413e38
#define byte_413e40 data_41234c.byte_413e40
#define byte_413e48 data_41234c.byte_413e48
#define byte_413e50 data_41234c.byte_413e50
#define byte_413e58 data_41234c.byte_413e58
#define byte_413e60 data_41234c.byte_413e60
#define byte_413e68 data_41234c.byte_413e68
#define byte_413e70 data_41234c.byte_413e70
#define byte_413e78 data_41234c.byte_413e78
#define byte_413e80 data_41234c.byte_413e80
#define byte_413e88 data_41234c.byte_413e88
#define byte_413e90 data_41234c.byte_413e90
#define byte_413e98 data_41234c.byte_413e98
#define byte_413ea0 data_41234c.byte_413ea0
#define byte_413ea8 data_41234c.byte_413ea8
#define byte_413eb0 data_41234c.byte_413eb0
#define byte_413eb8 data_41234c.byte_413eb8
#define byte_413ec0 data_41234c.byte_413ec0
#define byte_413ec8 data_41234c.byte_413ec8
#define byte_413ed0 data_41234c.byte_413ed0
#define byte_413ed8 data_41234c.byte_413ed8
#define byte_413ee0 data_41234c.byte_413ee0
#define byte_413ee8 data_41234c.byte_413ee8
#define byte_413ef0 data_41234c.byte_413ef0
#define byte_413ef8 data_41234c.byte_413ef8
#define byte_413f00 data_41234c.byte_413f00
#define byte_413f08 data_41234c.byte_413f08
#define byte_413f10 data_41234c.byte_413f10
#define byte_413f18 data_41234c.byte_413f18
#define byte_413f20 data_41234c.byte_413f20
#define byte_413f28 data_41234c.byte_413f28
#define byte_413f30 data_41234c.byte_413f30
#define byte_413f38 data_41234c.byte_413f38
#define byte_413f40 data_41234c.byte_413f40
#define byte_413f48 data_41234c.byte_413f48
#define byte_413f50 data_41234c.byte_413f50
#define byte_413f58 data_41234c.byte_413f58
#define byte_413f60 data_41234c.byte_413f60
#define byte_413f68 data_41234c.byte_413f68
#define byte_413f70 data_41234c.byte_413f70
#define byte_413f78 data_41234c.byte_413f78
#define byte_413f80 data_41234c.byte_413f80
#define byte_413f88 data_41234c.byte_413f88
#define byte_413f90 data_41234c.byte_413f90
#define byte_413f98 data_41234c.byte_413f98
#define byte_413fa0 data_41234c.byte_413fa0
#define byte_413fa8 data_41234c.byte_413fa8
#define byte_413fb0 data_41234c.byte_413fb0
#define byte_413fb8 data_41234c.byte_413fb8
#define byte_413fc0 data_41234c.byte_413fc0
#define byte_413fcc data_41234c.byte_413fcc
#define byte_413fd8 data_41234c.byte_413fd8
#define byte_413fe4 data_41234c.byte_413fe4
#define byte_413ff0 data_41234c.byte_413ff0
#define byte_413ffc data_41234c.byte_413ffc
#define byte_414008 data_41234c.byte_414008
#define byte_414014 data_41234c.byte_414014
#define byte_414020 data_41234c.byte_414020
#define byte_41402c data_41234c.byte_41402c
#define byte_414038 data_41234c.byte_414038
#define byte_414044 data_41234c.byte_414044
#define byte_414050 data_41234c.byte_414050
#define byte_41405c data_41234c.byte_41405c
#define byte_414068 data_41234c.byte_414068
#define byte_414074 data_41234c.byte_414074
#define byte_414080 data_41234c.byte_414080
#define byte_41408c data_41234c.byte_41408c
#define byte_414098 data_41234c.byte_414098
#define byte_4140a4 data_41234c.byte_4140a4
#define byte_4140b0 data_41234c.byte_4140b0
#define byte_4140bc data_41234c.byte_4140bc
#define byte_4140c8 data_41234c.byte_4140c8
#define byte_4140d4 data_41234c.byte_4140d4
#define byte_4140e0 data_41234c.byte_4140e0
#define byte_4140ec data_41234c.byte_4140ec
#define byte_4140f8 data_41234c.byte_4140f8
#define byte_414104 data_41234c.byte_414104
#define byte_414110 data_41234c.byte_414110
#define byte_41411c data_41234c.byte_41411c
#define byte_414128 data_41234c.byte_414128
#define byte_414134 data_41234c.byte_414134
#define byte_414140 data_41234c.byte_414140
#define byte_41414c data_41234c.byte_41414c
#define byte_414158 data_41234c.byte_414158
#define byte_414164 data_41234c.byte_414164
#define byte_414170 data_41234c.byte_414170
#define byte_414188 data_41234c.byte_414188
#define byte_414194 data_41234c.byte_414194
#define byte_4141a0 data_41234c.byte_4141a0
#define byte_4141ac data_41234c.byte_4141ac
#define byte_4141b8 data_41234c.byte_4141b8
#define byte_4141c4 data_41234c.byte_4141c4
#define byte_4141d0 data_41234c.byte_4141d0
#define byte_4141dc data_41234c.byte_4141dc
#define byte_4141e8 data_41234c.byte_4141e8
#define byte_4141f4 data_41234c.byte_4141f4
#define byte_414200 data_41234c.byte_414200
#define byte_41420c data_41234c.byte_41420c
#define byte_414218 data_41234c.byte_414218
#define byte_414224 data_41234c.byte_414224
#define byte_414230 data_41234c.byte_414230
#define byte_41423c data_41234c.byte_41423c
#define byte_414254 data_41234c.byte_414254
#define byte_414260 data_41234c.byte_414260
#define byte_41426c data_41234c.byte_41426c
#define byte_414278 data_41234c.byte_414278
#define byte_414284 data_41234c.byte_414284
#define byte_414290 data_41234c.byte_414290
#define byte_41429c data_41234c.byte_41429c
#define byte_4142a8 data_41234c.byte_4142a8
#define byte_4142b4 data_41234c.byte_4142b4
#define byte_4142c0 data_41234c.byte_4142c0
#define byte_4142cc data_41234c.byte_4142cc
#define byte_4142d8 data_41234c.byte_4142d8
#define byte_4142e4 data_41234c.byte_4142e4
#define byte_4142f0 data_41234c.byte_4142f0
#define byte_414300 data_41234c.byte_414300
#define byte_414310 data_41234c.byte_414310
#define byte_414320 data_41234c.byte_414320
#define byte_414330 data_41234c.byte_414330
#define byte_41433c data_41234c.byte_41433c
#define byte_414348 data_41234c.byte_414348
#define byte_414354 data_41234c.byte_414354
#define byte_414360 data_41234c.byte_414360
#define byte_41436c data_41234c.byte_41436c
#define byte_414378 data_41234c.byte_414378
#define byte_414384 data_41234c.byte_414384
#define byte_414390 data_41234c.byte_414390
#define byte_41439c data_41234c.byte_41439c
#define byte_4143a8 data_41234c.byte_4143a8
#define byte_4143b4 data_41234c.byte_4143b4
#define byte_4143cc data_41234c.byte_4143cc
#define byte_4143d8 data_41234c.byte_4143d8
#define byte_4143f0 data_41234c.byte_4143f0
#define byte_4143fc data_41234c.byte_4143fc
#define byte_414408 data_41234c.byte_414408
#define byte_414420 data_41234c.byte_414420
#define byte_414430 data_41234c.byte_414430
#define byte_41443c data_41234c.byte_41443c
#define byte_414448 data_41234c.byte_414448
#define byte_414454 data_41234c.byte_414454
#define byte_414460 data_41234c.byte_414460
#define byte_41446c data_41234c.byte_41446c
#define byte_414478 data_41234c.byte_414478
#define byte_414490 data_41234c.byte_414490
#define byte_41449c data_41234c.byte_41449c
#define byte_4144ac data_41234c.byte_4144ac
#define byte_4144b8 data_41234c.byte_4144b8
#define byte_4144c4 data_41234c.byte_4144c4
#define byte_4144d0 data_41234c.byte_4144d0
#define byte_4144dc data_41234c.byte_4144dc
#define byte_4144e8 data_41234c.byte_4144e8
#define byte_4144f4 data_41234c.byte_4144f4
#define byte_414500 data_41234c.byte_414500
#define byte_414510 data_41234c.byte_414510
#define byte_41451c data_41234c.byte_41451c
#define byte_414528 data_41234c.byte_414528
#define byte_414534 data_41234c.byte_414534
#define byte_414540 data_41234c.byte_414540
#define byte_41454c data_41234c.byte_41454c
#define byte_414558 data_41234c.byte_414558
#define byte_414570 data_41234c.byte_414570
#define byte_414580 data_41234c.byte_414580
#define byte_41458c data_41234c.byte_41458c
#define byte_414598 data_41234c.byte_414598
#define byte_4145a4 data_41234c.byte_4145a4
#define byte_4145b0 data_41234c.byte_4145b0
#define byte_4145c8 data_41234c.byte_4145c8
#define byte_4145d8 data_41234c.byte_4145d8
#define byte_4145e4 data_41234c.byte_4145e4
#define byte_4145f0 data_41234c.byte_4145f0
#define byte_4145fc data_41234c.byte_4145fc
#define byte_414614 data_41234c.byte_414614
#define byte_414624 data_41234c.byte_414624
#define byte_414630 data_41234c.byte_414630
#define byte_41463c data_41234c.byte_41463c
#define byte_414648 data_41234c.byte_414648
#define byte_414658 data_41234c.byte_414658
#define byte_414664 data_41234c.byte_414664
#define byte_414670 data_41234c.byte_414670
#define byte_41467c data_41234c.byte_41467c
#define byte_41468c data_41234c.byte_41468c
#define byte_414698 data_41234c.byte_414698
#define byte_4146a4 data_41234c.byte_4146a4
#define byte_4146b0 data_41234c.byte_4146b0
#define byte_4146bc data_41234c.byte_4146bc
#define byte_4146c8 data_41234c.byte_4146c8
#define byte_4146d4 data_41234c.byte_4146d4
#define byte_4146e0 data_41234c.byte_4146e0
#define byte_4146ec data_41234c.byte_4146ec
#define byte_4146f8 data_41234c.byte_4146f8
#define byte_414704 data_41234c.byte_414704
#define byte_414710 data_41234c.byte_414710
#define byte_41471c data_41234c.byte_41471c
#define byte_414728 data_41234c.byte_414728
#define byte_414734 data_41234c.byte_414734
#define byte_414740 data_41234c.byte_414740
#define byte_41474c data_41234c.byte_41474c
#define byte_414758 data_41234c.byte_414758
#define byte_414764 data_41234c.byte_414764
#define byte_414770 data_41234c.byte_414770
#define byte_41477c data_41234c.byte_41477c
#define byte_414788 data_41234c.byte_414788
#define byte_414794 data_41234c.byte_414794
#define byte_4147a4 data_41234c.byte_4147a4
#define byte_4147ac data_41234c.byte_4147ac
#define byte_4147b8 data_41234c.byte_4147b8
#define byte_4147c4 data_41234c.byte_4147c4
#define byte_4147d0 data_41234c.byte_4147d0
#define byte_4147dc data_41234c.byte_4147dc
#define byte_4147e8 data_41234c.byte_4147e8
#define byte_4147f4 data_41234c.byte_4147f4
#define byte_414800 data_41234c.byte_414800
#define byte_41480c data_41234c.byte_41480c
#define byte_414818 data_41234c.byte_414818
#define byte_414824 data_41234c.byte_414824
#define byte_414830 data_41234c.byte_414830
#define byte_41483c data_41234c.byte_41483c
#define byte_414848 data_41234c.byte_414848
#define byte_414854 data_41234c.byte_414854
#define byte_414860 data_41234c.byte_414860
#define byte_41486c data_41234c.byte_41486c
#define byte_414878 data_41234c.byte_414878
#define byte_414890 data_41234c.byte_414890
#define byte_4148a8 data_41234c.byte_4148a8
#define byte_4148b4 data_41234c.byte_4148b4
#define byte_4148c0 data_41234c.byte_4148c0
#define byte_4148cc data_41234c.byte_4148cc
#define byte_4148e4 data_41234c.byte_4148e4
#define byte_4148f0 data_41234c.byte_4148f0
#define byte_4148fc data_41234c.byte_4148fc
#define byte_414908 data_41234c.byte_414908
#define byte_414914 data_41234c.byte_414914
#define byte_414920 data_41234c.byte_414920
#define byte_41492c data_41234c.byte_41492c
#define byte_414938 data_41234c.byte_414938
#define byte_414944 data_41234c.byte_414944
#define byte_414950 data_41234c.byte_414950
#define byte_414960 data_41234c.byte_414960
#define byte_41496c data_41234c.byte_41496c
#define byte_414978 data_41234c.byte_414978
#define byte_414984 data_41234c.byte_414984
#define byte_414990 data_41234c.byte_414990
#define byte_41499c data_41234c.byte_41499c
#define byte_4149a8 data_41234c.byte_4149a8
#define byte_4149b4 data_41234c.byte_4149b4
#define byte_4149c0 data_41234c.byte_4149c0
#define byte_4149cc data_41234c.byte_4149cc
#define byte_4149d8 data_41234c.byte_4149d8
#define byte_4149e4 data_41234c.byte_4149e4
#define byte_4149f0 data_41234c.byte_4149f0
#define byte_4149fc data_41234c.byte_4149fc
#define byte_414a08 data_41234c.byte_414a08
#define byte_414a14 data_41234c.byte_414a14
#define byte_414a20 data_41234c.byte_414a20
#define byte_414a2c data_41234c.byte_414a2c
#define byte_414a38 data_41234c.byte_414a38
#define byte_414a44 data_41234c.byte_414a44
#define byte_414a50 data_41234c.byte_414a50
#define byte_414a5c data_41234c.byte_414a5c
#define byte_414a68 data_41234c.byte_414a68
#define byte_414a74 data_41234c.byte_414a74
#define byte_414a80 data_41234c.byte_414a80
#define byte_414a8c data_41234c.byte_414a8c
#define byte_414a98 data_41234c.byte_414a98
#define byte_414aa4 data_41234c.byte_414aa4
#define byte_414ab0 data_41234c.byte_414ab0
#define byte_414abc data_41234c.byte_414abc
#define byte_414ac8 data_41234c.byte_414ac8
#define byte_414ad4 data_41234c.byte_414ad4
#define byte_414ae0 data_41234c.byte_414ae0
#define byte_414aec data_41234c.byte_414aec
#define byte_414af8 data_41234c.byte_414af8
#define byte_414b04 data_41234c.byte_414b04
#define byte_414b10 data_41234c.byte_414b10
#define byte_414b1c data_41234c.byte_414b1c
#define byte_414b28 data_41234c.byte_414b28
#define byte_414b34 data_41234c.byte_414b34
#define byte_414b40 data_41234c.byte_414b40
#define byte_414b4c data_41234c.byte_414b4c
#define byte_414b58 data_41234c.byte_414b58
#define byte_414b64 data_41234c.byte_414b64
#define byte_414b70 data_41234c.byte_414b70
#define byte_414b7c data_41234c.byte_414b7c
#define byte_414b88 data_41234c.byte_414b88
#define byte_414b94 data_41234c.byte_414b94
#define byte_414ba0 data_41234c.byte_414ba0
#define byte_414bac data_41234c.byte_414bac
#define byte_414bb8 data_41234c.byte_414bb8
#define byte_414bc4 data_41234c.byte_414bc4
#define byte_414bd0 data_41234c.byte_414bd0
#define byte_414bdc data_41234c.byte_414bdc
#define byte_414be8 data_41234c.byte_414be8
#define byte_414bf4 data_41234c.byte_414bf4
#define byte_414c00 data_41234c.byte_414c00
#define byte_414c0c data_41234c.byte_414c0c
#define byte_414c18 data_41234c.byte_414c18
#define byte_414c24 data_41234c.byte_414c24
#define byte_414c30 data_41234c.byte_414c30
#define byte_414c40 data_41234c.byte_414c40
#define byte_414c4c data_41234c.byte_414c4c
#define byte_414c58 data_41234c.byte_414c58
#define byte_414c64 data_41234c.byte_414c64
#define byte_414c70 data_41234c.byte_414c70
#define byte_414c7c data_41234c.byte_414c7c
#define byte_414c88 data_41234c.byte_414c88
#define byte_414c94 data_41234c.byte_414c94
#define byte_414ca0 data_41234c.byte_414ca0
#define byte_414cac data_41234c.byte_414cac
#define byte_414cb8 data_41234c.byte_414cb8
#define byte_414cc4 data_41234c.byte_414cc4
#define byte_414cd0 data_41234c.byte_414cd0
#define byte_414cdc data_41234c.byte_414cdc
#define byte_414ce8 data_41234c.byte_414ce8
#define byte_414cf4 data_41234c.byte_414cf4
#define byte_414d00 data_41234c.byte_414d00
#define byte_414d0c data_41234c.byte_414d0c
#define byte_414d18 data_41234c.byte_414d18
#define byte_414d24 data_41234c.byte_414d24
#define byte_414d30 data_41234c.byte_414d30
#define byte_414d3c data_41234c.byte_414d3c
#define byte_414d4c data_41234c.byte_414d4c
#define byte_414d5c data_41234c.byte_414d5c
#define byte_414d6c data_41234c.byte_414d6c
#define byte_414d78 data_41234c.byte_414d78
#define byte_414d84 data_41234c.byte_414d84
#define byte_414d90 data_41234c.byte_414d90
#define byte_414d9c data_41234c.byte_414d9c
#define byte_414da8 data_41234c.byte_414da8
#define byte_414db4 data_41234c.byte_414db4
#define byte_414dc0 data_41234c.byte_414dc0
#define byte_414dcc data_41234c.byte_414dcc
#define byte_414ddc data_41234c.byte_414ddc
#define byte_414dec data_41234c.byte_414dec
#define byte_414dfc data_41234c.byte_414dfc
#define byte_414e0c data_41234c.byte_414e0c
#define byte_414e1c data_41234c.byte_414e1c
#define byte_414e2c data_41234c.byte_414e2c
#define byte_414e38 data_41234c.byte_414e38
#define byte_414e50 data_41234c.byte_414e50
#define byte_414e68 data_41234c.byte_414e68
#define byte_414e80 data_41234c.byte_414e80
#define byte_414e98 data_41234c.byte_414e98
#define byte_414ea4 data_41234c.byte_414ea4
#define byte_414eb0 data_41234c.byte_414eb0
#define byte_414ebc data_41234c.byte_414ebc
#define byte_414ecc data_41234c.byte_414ecc
#define byte_414ed8 data_41234c.byte_414ed8
#define byte_414ee4 data_41234c.byte_414ee4
#define byte_414ef0 data_41234c.byte_414ef0
#define byte_414efc data_41234c.byte_414efc
#define byte_414f08 data_41234c.byte_414f08
#define byte_414f14 data_41234c.byte_414f14
#define byte_414f20 data_41234c.byte_414f20
#define byte_414f2c data_41234c.byte_414f2c
#define byte_414f44 data_41234c.byte_414f44
#define byte_414f5c data_41234c.byte_414f5c
#define byte_414f68 data_41234c.byte_414f68
#define byte_414f74 data_41234c.byte_414f74
#define byte_414f84 data_41234c.byte_414f84
#define byte_414f94 data_41234c.byte_414f94
#define byte_414fa0 data_41234c.byte_414fa0
#define byte_414fac data_41234c.byte_414fac
#define byte_414fb8 data_41234c.byte_414fb8
#define byte_414fc4 data_41234c.byte_414fc4
#define byte_414fd0 data_41234c.byte_414fd0
#define byte_414fdc data_41234c.byte_414fdc
#define dword_4150d4 data_41234c.dword_4150d4
#define byte_415150 data_41234c.byte_415150
#define byte_415160 data_41234c.byte_415160
struct data_416030 { // next to each other, as in the program
  int dword_416030[89];
  unsigned __int8 unnamed_416194[4];
};
#define dword_416030 data_416030.dword_416030
#define unk_416034 (*(int (*)[89])((char *)&data_416030 + 4))
struct data_4161b0 { // next to each other, as in the program
  unsigned __int8 byte_4161b0[64]; // its end is not proven
  int dword_4161f0;
};
#define byte_4161b0 data_4161b0.byte_4161b0
#define dword_4161f0 data_4161b0.dword_4161f0
struct data_416208 { // next to each other, as in the program
  unsigned __int8 byte_416208[4];
  int dword_41620c;
  void *off_416210[1]; // its end is not proven
  unsigned __int8 more_416214[4];
  void *more_416218[1];
  unsigned __int8 more_41621c[628];
  unsigned __int8 byte_416490[257];
  unsigned __int8 unnamed_416591[7];
  unsigned __int8 byte_416598[256];
  unsigned __int8 byte_416698[544];
  unsigned __int8 byte_4168b8[4];
  int dword_4168bc;
  unsigned __int8 byte_4168c0[243];
  unsigned __int8 unnamed_4169b3[1];
  unsigned __int8 byte_4169b4[4];
  void *off_4169b8[43];
  unsigned __int8 more_416a64[8];
  void *more_416a6c[44];
  int dword_416b1c;
  unsigned __int8 byte_416b20[36];
  void *more_416b44[1];
  unsigned __int8 more_416b48[12];
  void *more_416b54[1];
  unsigned __int8 more_416b58[12];
  void *more_416b64[1];
  unsigned __int8 more_416b68[12];
  void *more_416b74[1];
  unsigned __int8 more_416b78[12];
  void *more_416b84[1];
  unsigned __int8 more_416b88[28];
  void *more_416ba4[1];
  unsigned __int8 more_416ba8[8];
  void *more_416bb0[4];
  unsigned __int8 more_416bc0[24];
  int dword_416bd8;
  void *unnamed_416bdc[10];
  unsigned __int8 more_416c04[4];
  int dword_416c08[75];
  unsigned __int8 byte_416d34[4];
  int dword_416d38;
  int dword_416d3c;
  int dword_416d40;
  int dword_416d44;
  int dword_416d48;
  int dword_416d4c;
  int dword_416d50;
  int dword_416d54;
  int dword_416d58;
  int dword_416d5c;
  unsigned __int8 unnamed_416d60[8];
  int dword_416d68;
  int dword_416d6c;
  int dword_416d70;
  int dword_416d74;
  int dword_416d78;
  int dword_416d7c;
  int dword_416d80;
  int dword_416d84;
  unsigned __int8 byte_416d88[4];
  void *more_416d8c[2];
  unsigned __int8 more_416d94[16];
  int dword_416da4;
  int dword_416da8;
  int dword_416dac;
  int dword_416db0;
};
extern struct data_416208 data_416208;
#define byte_416208 data_416208.byte_416208
#define dword_41620c data_416208.dword_41620c
#define off_416210 data_416208.off_416210
#define byte_416490 data_416208.byte_416490
#define byte_416598 data_416208.byte_416598
#define byte_416698 data_416208.byte_416698
#define byte_4168b8 data_416208.byte_4168b8
#define dword_4168bc data_416208.dword_4168bc
#define byte_4168c0 data_416208.byte_4168c0
#define byte_4169b4 data_416208.byte_4169b4
#define off_4169b8 data_416208.off_4169b8
#define dword_416b1c data_416208.dword_416b1c
#define byte_416b20 data_416208.byte_416b20
#define dword_416bd8 data_416208.dword_416bd8
#define dword_416c08 data_416208.dword_416c08
#define byte_416d34 data_416208.byte_416d34
#define dword_416d38 data_416208.dword_416d38
#define dword_416d3c data_416208.dword_416d3c
#define dword_416d40 data_416208.dword_416d40
#define dword_416d44 data_416208.dword_416d44
#define dword_416d48 data_416208.dword_416d48
#define dword_416d4c data_416208.dword_416d4c
#define dword_416d50 data_416208.dword_416d50
#define dword_416d54 data_416208.dword_416d54
#define dword_416d58 data_416208.dword_416d58
#define dword_416d5c data_416208.dword_416d5c
#define dword_416d68 data_416208.dword_416d68
#define dword_416d6c data_416208.dword_416d6c
#define dword_416d70 data_416208.dword_416d70
#define dword_416d74 data_416208.dword_416d74
#define dword_416d78 data_416208.dword_416d78
#define dword_416d7c data_416208.dword_416d7c
#define dword_416d80 data_416208.dword_416d80
#define dword_416d84 data_416208.dword_416d84
#define byte_416d88 data_416208.byte_416d88
#define dword_416da4 data_416208.dword_416da4
#define dword_416da8 data_416208.dword_416da8
#define dword_416dac data_416208.dword_416dac
#define dword_416db0 data_416208.dword_416db0
#define unk_4168c4 (*(_BYTE *)((char *)&data_416208 + 1724))
#define unk_4168d0 (*(unsigned __int8 (*)[592])((char *)&data_416208 + 1736))
#define unk_416d28 (*(_BYTE *)((char *)&data_416208 + 2848))
struct data_41711c { // next to each other, as in the program
  unsigned __int8 byte_41711c[4]; // its end is not proven
  int dword_417120;
  int dword_417124;
  unsigned __int8 unnamed_417128[12];
  unsigned __int8 byte_417134[550];
  unsigned __int8 byte_41735a[261];
  unsigned __int8 byte_41745f[261];
  unsigned __int8 byte_417564[261];
  unsigned __int8 byte_417669[263]; // its end is not proven
  int dword_417770;
  unsigned __int8 unnamed_417774[4];
  int dword_417778;
  unsigned __int8 unnamed_41777c[4];
  int dword_417780;
  unsigned __int8 unnamed_417784[4];
  int dword_417788;
};
#define byte_41711c data_41711c.byte_41711c
#define dword_417120 data_41711c.dword_417120
#define dword_417124 data_41711c.dword_417124
#define byte_417134 data_41711c.byte_417134
#define byte_41735a data_41711c.byte_41735a
#define byte_41745f data_41711c.byte_41745f
#define byte_417564 data_41711c.byte_417564
#define byte_417669 data_41711c.byte_417669
#define dword_417770 data_41711c.dword_417770
#define dword_417778 data_41711c.dword_417778
#define dword_417780 data_41711c.dword_417780
#define dword_417788 data_41711c.dword_417788
struct data_4177c8 { // next to each other, as in the program
  int dword_4177c8[130]; // its end is not proven
  int dword_4179d0;
};
#define dword_4177c8 data_4177c8.dword_4177c8
#define dword_4179d0 data_4177c8.dword_4179d0
struct data_418030 { // next to each other, as in the program
  unsigned __int8 byte_418030[336]; // its end is not proven
  int dword_418180;
  int dword_418184;
  int dword_418188;
  int dword_41818c;
  int dword_418190;
  int dword_418194;
  int dword_418198;
  unsigned __int8 unnamed_41819c[4];
  int dword_4181a0;
};
#define byte_418030 data_418030.byte_418030
#define dword_418180 data_418030.dword_418180
#define dword_418184 data_418030.dword_418184
#define dword_418188 data_418030.dword_418188
#define dword_41818c data_418030.dword_41818c
#define dword_418190 data_418030.dword_418190
#define dword_418194 data_418030.dword_418194
#define dword_418198 data_418030.dword_418198
#define dword_4181a0 data_418030.dword_4181a0
struct data_4181c0 { // next to each other, as in the program
  unsigned __int8 byte_4181c0[80]; // its end is not proven
  unsigned __int8 byte_418210[716];
  int dword_4184dc;
  unsigned __int8 byte_4184e0[4];
  unsigned __int8 byte_4184e4[28]; // its end is not proven
  unsigned __int8 byte_418500[4104];
  int dword_419508;
  unsigned __int8 unnamed_41950c[20];
  int dword_419520;
  int dword_419524;
  int dword_419528;
  int dword_41952c;
  int dword_419530;
  int dword_419534;
  int dword_419538;
  int dword_41953c;
  int dword_419540;
  int dword_419544;
  int dword_419548;
  int dword_41954c;
  int dword_419550;
  int dword_419554;
  int dword_419558;
  int dword_41955c;
  int dword_419560;
  int dword_419564;
  int dword_419568;
  int dword_41956c;
  int dword_419570;
  int dword_419574;
  int dword_419578;
  int dword_41957c;
  int dword_419580;
  int dword_419584;
  int dword_419588;
  int dword_41958c;
  int dword_419590;
  int dword_419594;
  int dword_419598;
  int dword_41959c;
  int dword_4195a0;
  unsigned int dword_4195a4;
  int dword_4195a8[3];
  int dword_4195b4;
  int dword_4195b8;
  int dword_4195bc;
};
extern struct data_4181c0 data_4181c0;
#define byte_4181c0 data_4181c0.byte_4181c0
#define byte_418210 data_4181c0.byte_418210
#define dword_4184dc data_4181c0.dword_4184dc
#define byte_4184e0 data_4181c0.byte_4184e0
#define byte_4184e4 data_4181c0.byte_4184e4
#define byte_418500 data_4181c0.byte_418500
#define dword_419508 data_4181c0.dword_419508
#define dword_419520 data_4181c0.dword_419520
#define dword_419524 data_4181c0.dword_419524
#define dword_419528 data_4181c0.dword_419528
#define dword_41952c data_4181c0.dword_41952c
#define dword_419530 data_4181c0.dword_419530
#define dword_419534 data_4181c0.dword_419534
#define dword_419538 data_4181c0.dword_419538
#define dword_41953c data_4181c0.dword_41953c
#define dword_419540 data_4181c0.dword_419540
#define dword_419544 data_4181c0.dword_419544
#define dword_419548 data_4181c0.dword_419548
#define dword_41954c data_4181c0.dword_41954c
#define dword_419550 data_4181c0.dword_419550
#define dword_419554 data_4181c0.dword_419554
#define dword_419558 data_4181c0.dword_419558
#define dword_41955c data_4181c0.dword_41955c
#define dword_419560 data_4181c0.dword_419560
#define dword_419564 data_4181c0.dword_419564
#define dword_419568 data_4181c0.dword_419568
#define dword_41956c data_4181c0.dword_41956c
#define dword_419570 data_4181c0.dword_419570
#define dword_419574 data_4181c0.dword_419574
#define dword_419578 data_4181c0.dword_419578
#define dword_41957c data_4181c0.dword_41957c
#define dword_419580 data_4181c0.dword_419580
#define dword_419584 data_4181c0.dword_419584
#define dword_419588 data_4181c0.dword_419588
#define dword_41958c data_4181c0.dword_41958c
#define dword_419590 data_4181c0.dword_419590
#define dword_419594 data_4181c0.dword_419594
#define dword_419598 data_4181c0.dword_419598
#define dword_41959c data_4181c0.dword_41959c
#define dword_4195a0 data_4181c0.dword_4195a0
#define dword_4195a4 data_4181c0.dword_4195a4
#define dword_4195a8 data_4181c0.dword_4195a8
#define dword_4195b4 data_4181c0.dword_4195b4
#define dword_4195b8 data_4181c0.dword_4195b8
#define dword_4195bc data_4181c0.dword_4195bc
int dword_411014 = 88498;
int dword_411028 = 88508;
int dword_41103c = 88062;
int dword_411040 = 88070;
int dword_411048 = 88108;
int dword_41104c = 88128;
int dword_411054 = 88164;
int dword_411058 = 88192;
int dword_41105c = 88208;
int dword_411064 = 89860;
int dword_411088 = 87978;
int dword_41108c = 87966;
int dword_411094 = 87938;
int dword_4110a0 = 87898;
int dword_4110ac = 87838;
int dword_4110b0 = 89746;
int dword_4110b4 = 89734;
int dword_4110b8 = 89724;
int dword_4110bc = 89706;
int dword_4110c0 = 89686;
int dword_4110cc = 89628;
int dword_4110d8 = 89594;
int dword_4110dc = 89580;
int dword_4110e0 = 89566;
int dword_4110e4 = 89554;
int dword_4110ec = 87820;
int dword_4110f0 = 89002;
int dword_4110f8 = 89046;
int dword_4110fc = 89066;
int dword_411100 = 89082;
int dword_41110c = 89142;
int dword_411118 = 89200;
int dword_411134 = 89338;
int dword_411140 = 89416;
int dword_411144 = 89444;
int dword_411148 = 89474;
int dword_41114c = 89514;
int dword_411150 = 89534;
int dword_411158 = 88472;
int dword_411160 = 88328;
int dword_411164 = 88348;
int dword_41117c = 88396;
int dword_411180 = 88404;
int dword_411190 = 88458;
__declspec(align(16)) struct data_4111e0 data_4111e0 = {
  {0},
  {0},
  {0},
  {(void *)sub_404bc7, (void *)sub_4081ae, (void *)sub_4091ff, (void *)sub_40a151, (void *)sub_405fa9},
  {0},
  {(void *)sub_40c1b3, (void *)sub_40c1e9, (void *)sub_408221},
};
struct data_4112c4 data_4112c4 = {
  {0},
  {77, 0, 117, 0, 103, 0, 97, 0, 116, 0, 117, 0, 0, 0, 0, 0, 67, 114, 97, 122, 121, 80, 105, 108, 108, 115, 33, 33, 33, 0, 0, 0, 60, 105, 116, 
  101, 109, 62},
  {60, 116, 105, 116, 108, 101, 62, 0, 60, 47, 116, 105, 116, 108, 101, 62},
  "<pubDate>",
};
struct data_41146c data_41146c = {
  "%d-%d-%d",
  "%SYSTEMROOT%",
  {37, 48, 50, 100, 47, 37, 48, 50, 100, 47, 37, 100, 45, 37, 48, 50, 100, 58, 37, 48, 50, 100, 58, 37, 48, 50, 100, 0, 37, 115, 124, 37, 115, 
  124, 37, 115, 124, 37, 115, 124, 37, 115, 124, 37, 115},
  {5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 144},
};
__declspec(align(16)) struct data_411580 data_411580 = {
  {2, (int)(void *)&byte_411638, 8, (int)(void *)&byte_411698, 9, (int)(void *)&byte_4116f0, 10, (int)(void *)&byte_411748, 16, 
  (int)(void *)&byte_411790, 17, (int)(void *)&byte_4117e8, 18, (int)(void *)&byte_411848, 19, (int)(void *)&byte_411890, 24, 
  (int)(void *)&byte_4118e8, 25, (int)(void *)&byte_411958, 26, (int)(void *)&byte_4119a8, 27, (int)(void *)&byte_411a18, 28, 
  (int)(void *)&byte_411a88, 30, (int)(void *)&byte_411ad4, 31, (int)(void *)&byte_411b18, 32, (int)(void *)&byte_411be0, 33, 
  (int)(void *)&byte_411c48, 34, (int)(void *)&byte_411e38, 120, (int)(void *)&byte_411ea0, 121, (int)(void *)&byte_411ec0, 122, 
  (int)(void *)&byte_411edc, 252, (int)(void *)&byte_411ef8, 255},
  {(void *)&byte_411f00},
};
struct data_411638 data_411638 = {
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
  {82, 0, 54, 0, 48, 0, 51, 0, 49, 0, 13, 0, 10, 0, 45, 0, 32, 0, 65, 0, 116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 
  32, 0, 105, 0, 110, 0, 105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 101, 0, 32, 0, 116, 0, 104, 0, 101, 0, 32, 0, 67, 0, 82, 0, 84, 
  0, 32, 0, 109, 0, 111, 0, 114, 0, 101, 0, 32, 0, 116, 0, 104, 0, 97, 0, 110, 0, 32, 0, 111, 0, 110, 0, 99, 0, 101, 0, 46, 0, 10, 0, 84, 0, 
  104, 0, 105, 0, 115, 0, 32, 0, 105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 
  0, 32, 0, 105, 0, 110, 0, 32, 0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 
  111, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 50, 0, 13, 0, 10, 0, 45, 0, 32, 0, 110, 0, 111, 0, 116, 0, 32, 0, 101, 0, 110, 0, 111, 0, 117, 0, 103, 0, 104, 0, 
  32, 0, 115, 0, 112, 0, 97, 0, 99, 0, 101, 0, 32, 0, 102, 0, 111, 0, 114, 0, 32, 0, 108, 0, 111, 0, 99, 0, 97, 0, 108, 0, 101, 0, 32, 0, 105, 
  0, 110, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 51, 0, 13, 0, 10, 0, 45, 0, 32, 0, 65, 0, 116, 0, 116, 0, 101, 0, 109, 0, 112, 0, 116, 0, 32, 0, 116, 0, 111, 0, 
  32, 0, 117, 0, 115, 0, 101, 0, 32, 0, 77, 0, 83, 0, 73, 0, 76, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 
  0, 32, 0, 116, 0, 104, 0, 105, 0, 115, 0, 32, 0, 97, 0, 115, 0, 115, 0, 101, 0, 109, 0, 98, 0, 108, 0, 121, 0, 32, 0, 100, 0, 117, 0, 114, 0, 
  105, 0, 110, 0, 103, 0, 32, 0, 110, 0, 97, 0, 116, 0, 105, 0, 118, 0, 101, 0, 32, 0, 99, 0, 111, 0, 100, 0, 101, 0, 32, 0, 105, 0, 110, 0, 
  105, 0, 116, 0, 105, 0, 97, 0, 108, 0, 105, 0, 122, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 10, 0, 84, 0, 104, 0, 105, 0, 115, 0, 32, 0, 
  105, 0, 110, 0, 100, 0, 105, 0, 99, 0, 97, 0, 116, 0, 101, 0, 115, 0, 32, 0, 97, 0, 32, 0, 98, 0, 117, 0, 103, 0, 32, 0, 105, 0, 110, 0, 32, 
  0, 121, 0, 111, 0, 117, 0, 114, 0, 32, 0, 97, 0, 112, 0, 112, 0, 108, 0, 105, 0, 99, 0, 97, 0, 116, 0, 105, 0, 111, 0, 110, 0, 46, 0, 32, 0, 
  73, 0, 116, 0, 32, 0, 105, 0, 115, 0, 32, 0, 109, 0, 111, 0, 115, 0, 116, 0, 32, 0, 108, 0, 105, 0, 107, 0, 101, 0, 108, 0, 121, 0, 32, 0, 
  116, 0, 104, 0, 101, 0, 32, 0, 114, 0, 101, 0, 115, 0, 117, 0, 108, 0, 116, 0, 32, 0, 111, 0, 102, 0, 32, 0, 99, 0, 97, 0, 108, 0, 108, 0, 
  105, 0, 110, 0, 103, 0, 32, 0, 97, 0, 110, 0, 32, 0, 77, 0, 83, 0, 73, 0, 76, 0, 45, 0, 99, 0, 111, 0, 109, 0, 112, 0, 105, 0, 108, 0, 101, 
  0, 100, 0, 32, 0, 40, 0, 47, 0, 99, 0, 108, 0, 114, 0, 41, 0, 32, 0, 102, 0, 117, 0, 110, 0, 99, 0, 116, 0, 105, 0, 111, 0, 110, 0, 32, 0, 
  102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 97, 0, 32, 0, 110, 0, 97, 0, 116, 0, 105, 0, 118, 0, 101, 0, 32, 0, 99, 0, 111, 0, 110, 0, 115, 0, 
  116, 0, 114, 0, 117, 0, 99, 0, 116, 0, 111, 0, 114, 0, 32, 0, 111, 0, 114, 0, 32, 0, 102, 0, 114, 0, 111, 0, 109, 0, 32, 0, 68, 0, 108, 0, 
  108, 0, 77, 0, 97, 0, 105, 0, 110, 0, 46, 0, 13, 0, 10},
  {82, 0, 54, 0, 48, 0, 51, 0, 52, 0, 13, 0, 10, 0, 45, 0, 32, 0, 105, 0, 110, 0, 99, 0, 111, 0, 110, 0, 115, 0, 105, 0, 115, 0, 116, 0, 101, 0, 
  110, 0, 116, 0, 32, 0, 111, 0, 110, 0, 101, 0, 120, 0, 105, 0, 116, 0, 32, 0, 98, 0, 101, 0, 103, 0, 105, 0, 110, 0, 45, 0, 101, 0, 110, 0, 
  100, 0, 32, 0, 118, 0, 97, 0, 114, 0, 105, 0, 97, 0, 98, 0, 108, 0, 101, 0, 115, 0, 13, 0, 10},
  {68, 0, 79, 0, 77, 0, 65, 0, 73, 0, 78, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {83, 0, 73, 0, 78, 0, 71, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {84, 0, 76, 0, 79, 0, 83, 0, 83, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 13, 0, 10},
  {13, 0, 10},
  {114, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 101, 0, 114, 0, 114, 0, 111, 0, 114, 0, 32, 0, 0, 0, 0, 0, 82, 0, 117, 0, 110, 
  0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 69, 0, 114, 0, 114, 0, 111, 0, 114, 0, 33, 0, 10, 0, 10, 0, 80, 0, 114, 0, 111, 0, 103, 0, 114, 0, 
  97, 0, 109, 0, 58, 0, 32, 0, 0, 0, 60, 0, 112, 0, 114, 0, 111, 0, 103, 0, 114, 0, 97, 0, 109, 0, 32, 0, 110, 0, 97, 0, 109, 0, 101, 0, 32, 0, 
  117, 0, 110, 0, 107, 0, 110, 0, 111, 0, 119, 0, 110, 0, 62, 0, 0, 0, 0, 0, 46, 0, 46, 0, 46, 0, 0, 0, 10, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  77, 0, 105, 0, 99, 0, 114, 0, 111, 0, 115, 0, 111, 0, 102, 0, 116, 0, 32, 0, 86, 0, 105, 0, 115, 0, 117, 0, 97, 0, 108, 0, 32, 0, 67, 0, 43, 
  0, 43, 0, 32, 0, 82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 76, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121},
  {107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 46, 0, 100, 0, 108, 0, 108},
  "FlsAlloc",
  "FlsFree",
  "FlsGetValue",
  "FlsSetValue",
  "InitializeCriticalSectionEx",
  "CreateEventExW",
  "CreateSemaphoreExW",
  "SetThreadStackGuarantee",
  "CreateThreadpoolTimer",
  "SetThreadpoolTimer",
  "WaitForThreadpoolTimerCallbacks",
  "CloseThreadpoolTimer",
  "CreateThreadpoolWait",
  "SetThreadpoolWait",
  "CloseThreadpoolWait",
  "FlushProcessWriteBuffers",
  "FreeLibraryWhenCallbackReturns",
  "GetCurrentProcessorNumber",
  "GetLogicalProcessorInformation",
  "CreateSymbolicLinkW",
  "SetDefaultDllDirectories",
  "EnumSystemLocalesEx",
  "CompareStringEx",
  "GetDateFormatEx",
  "GetLocaleInfoEx",
  "GetTimeFormatEx",
  "GetUserDefaultLocaleName",
  "IsValidLocaleName",
  "LCMapStringEx",
  "GetCurrentPackageId",
  "GetTickCount64",
  "GetFileInformationByHandleExW",
  "SetFileInformationByHandleW",
  {0, 0, 0, 0, 40, 110, 117, 108, 108, 41},
};
int dword_41233c = (int)(void *)&byte_41234c;
int dword_412340 = (int)(void *)&byte_412358;
int dword_412344 = (int)(void *)&byte_412364;
int dword_412348 = (int)(void *)&byte_412370;
struct data_41234c data_41234c = {
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110},
  "Mon",
  "Tue",
  "Wed",
  "Thu",
  "Fri",
  "Sat",
  "Sunday",
  "Monday",
  "Tuesday",
  "Wednesday",
  "Thursday",
  "Friday",
  "Saturday",
  "Jan",
  "Feb",
  "Mar",
  "Apr",
  "May",
  "Jun",
  "Jul",
  "Aug",
  "Sep",
  "Oct",
  "Nov",
  "Dec",
  "January",
  "February",
  "March",
  "April",
  "June",
  "July",
  "August",
  "September",
  "October",
  "November",
  "December",
  {65, 77},
  {80, 77},
  "MM/dd/yy",
  "dddd, MMMM dd, yyyy",
  "HH:mm:ss",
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
  {101, 0, 110, 0, 45, 0, 85, 0, 83, 0, 0, 0, 85, 0, 83, 0, 69, 0, 82, 0, 51, 0, 50, 0, 46, 0, 68, 0, 76, 0, 76, 0, 0, 0, 0, 0, 77, 101, 115, 
  115, 97, 103, 101, 66, 111, 120, 87, 0, 71, 101, 116, 65, 99, 116, 105, 118, 101, 87, 105, 110, 100, 111, 119, 0, 71, 101, 116, 76, 97, 115, 
  116, 65, 99, 116, 105, 118, 101, 80, 111, 112, 117, 112, 0, 0, 71, 101, 116, 85, 115, 101, 114, 79, 98, 106, 101, 99, 116, 73, 110, 102, 111, 
  114, 109, 97, 116, 105, 111, 110, 87, 0, 0, 0, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 87, 105, 110, 100, 111, 119, 83, 116, 97, 116, 
  105, 111, 110},
  {(void *)&byte_4181c0, (void *)&byte_418210},
  {0},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 129, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 
  1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 0, 130, 0, 130, 0, 
  130, 0, 130, 0, 130, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 32},
  {32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 40, 0, 40, 0, 40, 0, 40, 0, 40, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 
  32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 72, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 132, 0, 16, 
  0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 129, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 130, 1, 130, 1, 130, 1, 
  130, 1, 130, 1, 130, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 
  1, 16, 0, 16, 0, 16, 0, 16, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 
  0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 32, 0, 8, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 
  16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 16, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 
  1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 16, 0, 2, 1, 2, 1, 2, 1, 2, 1, 
  2, 1, 2, 1, 2, 1, 2, 1, 1, 1, 0, 0, 0, 0, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 
  148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 
  176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 
  204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 
  232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 4, 5, 6, 
  7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 
  43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 
  108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 
  106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 
  134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 
  162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 
  190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 
  218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 
  246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 
  146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 
  174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 
  202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 
  230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 0, 1, 2, 3, 
  4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 
  41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 
  76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 
  79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 
  141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 
  169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 
  197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224, 
  225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 
  253, 254, 255},
  {1, (int)(void *)&byte_413da8, 2, (int)(void *)&byte_413db0, 3, (int)(void *)&byte_413db8, 4, (int)(void *)&byte_413dc0, 5, 
  (int)(void *)&byte_413dd0, 6, (int)(void *)&byte_413dd8, 7, (int)(void *)&byte_413de0, 8, (int)(void *)&byte_413de8, 9, (int)(void *)&byte_413df0, 
  10, (int)(void *)&byte_413df8, 11, (int)(void *)&byte_413e00, 12, (int)(void *)&byte_413e08, 13, (int)(void *)&byte_413e10, 14, 
  (int)(void *)&byte_413e18, 15, (int)(void *)&byte_413e20, 16, (int)(void *)&byte_413e28, 17, (int)(void *)&byte_413e30, 18, 
  (int)(void *)&byte_413e38, 19, (int)(void *)&byte_413e40, 20, (int)(void *)&byte_413e48, 21, (int)(void *)&byte_413e50, 22, 
  (int)(void *)&byte_413e58, 24, (int)(void *)&byte_413e60, 25, (int)(void *)&byte_413e68, 26, (int)(void *)&byte_413e70, 27, 
  (int)(void *)&byte_413e78, 28, (int)(void *)&byte_413e80, 29, (int)(void *)&byte_413e88, 30, (int)(void *)&byte_413e90, 31, 
  (int)(void *)&byte_413e98, 32, (int)(void *)&byte_413ea0, 33, (int)(void *)&byte_413ea8, 34, (int)(void *)&byte_413eb0, 35, 
  (int)(void *)&byte_413eb8, 36, (int)(void *)&byte_413ec0, 37, (int)(void *)&byte_413ec8, 38, (int)(void *)&byte_413ed0, 39, 
  (int)(void *)&byte_413ed8, 41, (int)(void *)&byte_413ee0, 42, (int)(void *)&byte_413ee8, 43, (int)(void *)&byte_413ef0, 44, 
  (int)(void *)&byte_413ef8, 45, (int)(void *)&byte_413f00, 47, (int)(void *)&byte_413f08, 54, (int)(void *)&byte_413f10, 55, 
  (int)(void *)&byte_413f18, 56, (int)(void *)&byte_413f20, 57, (int)(void *)&byte_413f28, 62, (int)(void *)&byte_413f30, 63, 
  (int)(void *)&byte_413f38, 64, (int)(void *)&byte_413f40, 65, (int)(void *)&byte_413f48, 67, (int)(void *)&byte_413f50, 68, 
  (int)(void *)&byte_413f58, 70, (int)(void *)&byte_413f60, 71, (int)(void *)&byte_413f68, 73, (int)(void *)&byte_413f70, 74, 
  (int)(void *)&byte_413f78, 75, (int)(void *)&byte_413f80, 78, (int)(void *)&byte_413f88, 79, (int)(void *)&byte_413f90, 80, 
  (int)(void *)&byte_413f98, 86, (int)(void *)&byte_413fa0, 87, (int)(void *)&byte_413fa8, 90, (int)(void *)&byte_413fb0, 101, 
  (int)(void *)&byte_413fb8, 127, (int)(void *)&byte_4112c4, 1025, (int)(void *)&byte_413fc0, 1026, (int)(void *)&byte_413fcc, 1027, 
  (int)(void *)&byte_413fd8, 1028, (int)(void *)&byte_412370, 1029, (int)(void *)&byte_413fe4, 1030, (int)(void *)&byte_413ff0, 1031, 
  (int)(void *)&byte_413ffc, 1032, (int)(void *)&byte_414008, 1033, (int)(void *)&byte_4126cc, 1035, (int)(void *)&byte_414014, 1036, 
  (int)(void *)&byte_414020, 1037, (int)(void *)&byte_41402c, 1038, (int)(void *)&byte_414038, 1039, (int)(void *)&byte_414044, 1040, 
  (int)(void *)&byte_414050, 1041, (int)(void *)&byte_41234c, 1042, (int)(void *)&byte_412364, 1043, (int)(void *)&byte_41405c, 1044, 
  (int)(void *)&byte_414068, 1045, (int)(void *)&byte_414074, 1046, (int)(void *)&byte_414080, 1048, (int)(void *)&byte_41408c, 1049, 
  (int)(void *)&byte_414098, 1050, (int)(void *)&byte_4140a4, 1051, (int)(void *)&byte_4140b0, 1052, (int)(void *)&byte_4140bc, 1053, 
  (int)(void *)&byte_4140c8, 1054, (int)(void *)&byte_4140d4, 1055, (int)(void *)&byte_4140e0, 1056, (int)(void *)&byte_4140ec, 1057, 
  (int)(void *)&byte_4140f8, 1058, (int)(void *)&byte_414104, 1059, (int)(void *)&byte_414110, 1060, (int)(void *)&byte_41411c, 1061, 
  (int)(void *)&byte_414128, 1062, (int)(void *)&byte_414134, 1063, (int)(void *)&byte_414140, 1065, (int)(void *)&byte_41414c, 1066, 
  (int)(void *)&byte_414158, 1067, (int)(void *)&byte_414164, 1068, (int)(void *)&byte_414170, 1069, (int)(void *)&byte_414188, 1071, 
  (int)(void *)&byte_414194, 1074, (int)(void *)&byte_4141a0, 1076, (int)(void *)&byte_4141ac, 1077, (int)(void *)&byte_4141b8, 1078, 
  (int)(void *)&byte_4141c4, 1079, (int)(void *)&byte_4141d0, 1080, (int)(void *)&byte_4141dc, 1081, (int)(void *)&byte_4141e8, 1082, 
  (int)(void *)&byte_4141f4, 1083, (int)(void *)&byte_414200, 1086, (int)(void *)&byte_41420c, 1087, (int)(void *)&byte_414218, 1088, 
  (int)(void *)&byte_414224, 1089, (int)(void *)&byte_414230, 1091, (int)(void *)&byte_41423c, 1092, (int)(void *)&byte_414254, 1093, 
  (int)(void *)&byte_414260, 1094, (int)(void *)&byte_41426c, 1095, (int)(void *)&byte_414278, 1097, (int)(void *)&byte_414284, 1098, 
  (int)(void *)&byte_414290, 1099, (int)(void *)&byte_41429c, 1100, (int)(void *)&byte_4142a8, 1102, (int)(void *)&byte_4142b4, 1103, 
  (int)(void *)&byte_4142c0, 1104, (int)(void *)&byte_4142cc, 1106, (int)(void *)&byte_4142d8, 1110, (int)(void *)&byte_4142e4, 1111, 
  (int)(void *)&byte_4142f0, 1114, (int)(void *)&byte_414300, 1125, (int)(void *)&byte_414310, 1131, (int)(void *)&byte_414320, 1132, 
  (int)(void *)&byte_414330, 1153, (int)(void *)&byte_41433c, 2049, (int)(void *)&byte_414348, 2052, (int)(void *)&byte_412358, 2055, 
  (int)(void *)&byte_414354, 2057, (int)(void *)&byte_414360, 2058, (int)(void *)&byte_41436c, 2060, (int)(void *)&byte_414378, 2064, 
  (int)(void *)&byte_414384, 2067, (int)(void *)&byte_414390, 2068, (int)(void *)&byte_41439c, 2070, (int)(void *)&byte_4143a8, 2074, 
  (int)(void *)&byte_4143b4, 2077, (int)(void *)&byte_4143cc, 2092, (int)(void *)&byte_4143d8, 2107, (int)(void *)&byte_4143f0, 2110, 
  (int)(void *)&byte_4143fc, 2115, (int)(void *)&byte_414408, 2155, (int)(void *)&byte_414420, 3073, (int)(void *)&byte_414430, 3076, 
  (int)(void *)&byte_41443c, 3079, (int)(void *)&byte_414448, 3081, (int)(void *)&byte_414454, 3082, (int)(void *)&byte_414460, 3084, 
  (int)(void *)&byte_41446c, 3098, (int)(void *)&byte_414478, 3131, (int)(void *)&byte_414490, 3179, (int)(void *)&byte_41449c, 4097, 
  (int)(void *)&byte_4144ac, 4100, (int)(void *)&byte_4144b8, 4103, (int)(void *)&byte_4144c4, 4105, (int)(void *)&byte_4144d0, 4106, 
  (int)(void *)&byte_4144dc, 4108, (int)(void *)&byte_4144e8, 4122, (int)(void *)&byte_4144f4, 4155, (int)(void *)&byte_414500, 5121, 
  (int)(void *)&byte_414510, 5124, (int)(void *)&byte_41451c, 5127, (int)(void *)&byte_414528, 5129, (int)(void *)&byte_414534, 5130, 
  (int)(void *)&byte_414540, 5132, (int)(void *)&byte_41454c, 5146, (int)(void *)&byte_414558, 5179, (int)(void *)&byte_414570, 6145, 
  (int)(void *)&byte_414580, 6153, (int)(void *)&byte_41458c, 6154, (int)(void *)&byte_414598, 6156, (int)(void *)&byte_4145a4, 6170, 
  (int)(void *)&byte_4145b0, 6203, (int)(void *)&byte_4145c8, 7169, (int)(void *)&byte_4145d8, 7177, (int)(void *)&byte_4145e4, 7178, 
  (int)(void *)&byte_4145f0, 7194, (int)(void *)&byte_4145fc, 7227, (int)(void *)&byte_414614, 8193, (int)(void *)&byte_414624, 8201, 
  (int)(void *)&byte_414630, 8202, (int)(void *)&byte_41463c, 8251, (int)(void *)&byte_414648, 9217, (int)(void *)&byte_414658, 9225, 
  (int)(void *)&byte_414664, 9226, (int)(void *)&byte_414670, 9275, (int)(void *)&byte_41467c, 10241, (int)(void *)&byte_41468c, 10249, 
  (int)(void *)&byte_414698, 10250, (int)(void *)&byte_4146a4, 11265, (int)(void *)&byte_4146b0, 11273, (int)(void *)&byte_4146bc, 11274, 
  (int)(void *)&byte_4146c8, 12289, (int)(void *)&byte_4146d4, 12297, (int)(void *)&byte_4146e0, 12298, (int)(void *)&byte_4146ec, 13313, 
  (int)(void *)&byte_4146f8, 13321, (int)(void *)&byte_414704, 13322, (int)(void *)&byte_414710, 14337, (int)(void *)&byte_41471c, 14346, 
  (int)(void *)&byte_414728, 15361, (int)(void *)&byte_414734, 15370, (int)(void *)&byte_414740, 16385, (int)(void *)&byte_41474c, 16394, 
  (int)(void *)&byte_414758, 17418, (int)(void *)&byte_414764, 18442, (int)(void *)&byte_414770, 19466, (int)(void *)&byte_41477c, 20490, 
  (int)(void *)&byte_414788, 31748, (int)(void *)&byte_414794, 31770, (int)(void *)&byte_4147a4},
  {(void *)&byte_4112c4},
  {66, (int)(void *)&byte_413f10, 44, (int)(void *)&byte_4147ac, 113, (int)(void *)&byte_413da8, 0, (int)(void *)&byte_4147b8, 216, 
  (int)(void *)&byte_4147c4, 218, (int)(void *)&byte_4147d0, 177, (int)(void *)&byte_4147dc, 160, (int)(void *)&byte_4147e8, 143, 
  (int)(void *)&byte_4147f4, 207, (int)(void *)&byte_414800, 213, (int)(void *)&byte_41480c, 210, (int)(void *)&byte_414818, 169, 
  (int)(void *)&byte_414824, 185, (int)(void *)&byte_414830, 196, (int)(void *)&byte_41483c, 220, (int)(void *)&byte_414848, 67, 
  (int)(void *)&byte_414854, 204, (int)(void *)&byte_414860, 191, (int)(void *)&byte_41486c, 200, (int)(void *)&byte_413ef8, 41, 
  (int)(void *)&byte_414878, 155, (int)(void *)&byte_414890, 107, (int)(void *)&byte_413eb8, 33, (int)(void *)&byte_4148a8, 99, 
  (int)(void *)&byte_413db0, 1, (int)(void *)&byte_4148b4, 68, (int)(void *)&byte_4148c0, 125, (int)(void *)&byte_4148cc, 183, 
  (int)(void *)&byte_413db8, 2, (int)(void *)&byte_4148e4, 69, (int)(void *)&byte_413dd0, 4, (int)(void *)&byte_4148f0, 71, 
  (int)(void *)&byte_4148fc, 135, (int)(void *)&byte_413dd8, 5, (int)(void *)&byte_414908, 72, (int)(void *)&byte_413de0, 6, 
  (int)(void *)&byte_414914, 162, (int)(void *)&byte_414920, 145, (int)(void *)&byte_41492c, 73, (int)(void *)&byte_414938, 179, 
  (int)(void *)&byte_414944, 171, (int)(void *)&byte_413fb8, 65, (int)(void *)&byte_414950, 139, (int)(void *)&byte_413de8, 7, 
  (int)(void *)&byte_414960, 74, (int)(void *)&byte_413df0, 8, (int)(void *)&byte_41496c, 163, (int)(void *)&byte_414978, 205, 
  (int)(void *)&byte_414984, 172, (int)(void *)&byte_414990, 201, (int)(void *)&byte_41499c, 146, (int)(void *)&byte_4149a8, 186, 
  (int)(void *)&byte_4149b4, 197, (int)(void *)&byte_4149c0, 180, (int)(void *)&byte_4149cc, 214, (int)(void *)&byte_4149d8, 208, 
  (int)(void *)&byte_4149e4, 75, (int)(void *)&byte_4149f0, 192, (int)(void *)&byte_4149fc, 211, (int)(void *)&byte_413df8, 9, 
  (int)(void *)&byte_414a08, 209, (int)(void *)&byte_414a14, 221, (int)(void *)&byte_414a20, 215, (int)(void *)&byte_414a2c, 202, 
  (int)(void *)&byte_414a38, 181, (int)(void *)&byte_414a44, 193, (int)(void *)&byte_414a50, 212, (int)(void *)&byte_414a5c, 164, 
  (int)(void *)&byte_414a68, 173, (int)(void *)&byte_414a74, 223, (int)(void *)&byte_414a80, 147, (int)(void *)&byte_414a8c, 224, 
  (int)(void *)&byte_414a98, 187, (int)(void *)&byte_414aa4, 206, (int)(void *)&byte_414ab0, 225, (int)(void *)&byte_414abc, 219, 
  (int)(void *)&byte_414ac8, 222, (int)(void *)&byte_414ad4, 217, (int)(void *)&byte_414ae0, 198, (int)(void *)&byte_413ec8, 35, 
  (int)(void *)&byte_414aec, 101, (int)(void *)&byte_413f00, 42, (int)(void *)&byte_414af8, 108, (int)(void *)&byte_413ee0, 38, 
  (int)(void *)&byte_414b04, 104, (int)(void *)&byte_413e00, 10, (int)(void *)&byte_414b10, 76, (int)(void *)&byte_413f20, 46, 
  (int)(void *)&byte_414b1c, 115, (int)(void *)&byte_413e08, 11, (int)(void *)&byte_414b28, 148, (int)(void *)&byte_414b34, 165, 
  (int)(void *)&byte_414b40, 174, (int)(void *)&byte_414b4c, 77, (int)(void *)&byte_414b58, 182, (int)(void *)&byte_414b64, 188, 
  (int)(void *)&byte_413fa0, 62, (int)(void *)&byte_414b70, 136, (int)(void *)&byte_413f68, 55, (int)(void *)&byte_414b7c, 127, 
  (int)(void *)&byte_413e10, 12, (int)(void *)&byte_414b88, 78, (int)(void *)&byte_413f28, 47, (int)(void *)&byte_414b94, 116, 
  (int)(void *)&byte_413e70, 24, (int)(void *)&byte_414ba0, 175, (int)(void *)&byte_414bac, 90, (int)(void *)&byte_413e18, 13, 
  (int)(void *)&byte_414bb8, 79, (int)(void *)&byte_413ef0, 40, (int)(void *)&byte_414bc4, 106, (int)(void *)&byte_413ea8, 31, 
  (int)(void *)&byte_414bd0, 97, (int)(void *)&byte_413e20, 14, (int)(void *)&byte_414bdc, 80, (int)(void *)&byte_413e28, 15, 
  (int)(void *)&byte_414be8, 149, (int)(void *)&byte_414bf4, 81, (int)(void *)&byte_413e30, 16, (int)(void *)&byte_414c00, 82, 
  (int)(void *)&byte_413f18, 45, (int)(void *)&byte_414c0c, 114, (int)(void *)&byte_413f38, 49, (int)(void *)&byte_414c18, 120, 
  (int)(void *)&byte_413f80, 58, (int)(void *)&byte_414c24, 130, (int)(void *)&byte_413e38, 17, (int)(void *)&byte_413fa8, 63, 
  (int)(void *)&byte_414c30, 137, (int)(void *)&byte_414c40, 83, (int)(void *)&byte_413f40, 50, (int)(void *)&byte_414c4c, 121, 
  (int)(void *)&byte_413ed8, 37, (int)(void *)&byte_414c58, 103, (int)(void *)&byte_413ed0, 36, (int)(void *)&byte_414c64, 102, 
  (int)(void *)&byte_414c70, 142, (int)(void *)&byte_413f08, 43, (int)(void *)&byte_414c7c, 109, (int)(void *)&byte_414c88, 131, 
  (int)(void *)&byte_413f98, 61, (int)(void *)&byte_414c94, 134, (int)(void *)&byte_413f88, 59, (int)(void *)&byte_414ca0, 132, 
  (int)(void *)&byte_413f30, 48, (int)(void *)&byte_414cac, 157, (int)(void *)&byte_414cb8, 119, (int)(void *)&byte_414cc4, 117, 
  (int)(void *)&byte_414cd0, 85, (int)(void *)&byte_413e40, 18, (int)(void *)&byte_414cdc, 150, (int)(void *)&byte_414ce8, 84, 
  (int)(void *)&byte_414cf4, 151, (int)(void *)&byte_413e48, 19, (int)(void *)&byte_414d00, 141, (int)(void *)&byte_413f60, 54, 
  (int)(void *)&byte_414d0c, 126, (int)(void *)&byte_413e50, 20, (int)(void *)&byte_414d18, 86, (int)(void *)&byte_413e58, 21, 
  (int)(void *)&byte_414d24, 87, (int)(void *)&byte_414d30, 152, (int)(void *)&byte_414d3c, 140, (int)(void *)&byte_414d4c, 159, 
  (int)(void *)&byte_414d5c, 168, (int)(void *)&byte_413e60, 22, (int)(void *)&byte_414d6c, 88, (int)(void *)&byte_413e68, 23, 
  (int)(void *)&byte_414d78, 89, (int)(void *)&byte_413f90, 60, (int)(void *)&byte_414d84, 133, (int)(void *)&byte_414d90, 167, 
  (int)(void *)&byte_414d9c, 118, (int)(void *)&byte_414da8, 156, (int)(void *)&byte_413e78, 25, (int)(void *)&byte_414db4, 91, 
  (int)(void *)&byte_413ec0, 34, (int)(void *)&byte_414dc0, 100, (int)(void *)&byte_414dcc, 190, (int)(void *)&byte_414ddc, 195, 
  (int)(void *)&byte_414dec, 176, (int)(void *)&byte_414dfc, 184, (int)(void *)&byte_414e0c, 203, (int)(void *)&byte_414e1c, 199, 
  (int)(void *)&byte_413e80, 26, (int)(void *)&byte_414e2c, 92, (int)(void *)&byte_4147a4, 227, (int)(void *)&byte_414e38, 194, 
  (int)(void *)&byte_414e50, 189, (int)(void *)&byte_414e68, 166, (int)(void *)&byte_414e80, 153, (int)(void *)&byte_413e88, 27, 
  (int)(void *)&byte_414e98, 154, (int)(void *)&byte_414ea4, 93, (int)(void *)&byte_413f48, 51, (int)(void *)&byte_414eb0, 122, 
  (int)(void *)&byte_413fb0, 64, (int)(void *)&byte_414ebc, 138, (int)(void *)&byte_413f70, 56, (int)(void *)&byte_414ecc, 128, 
  (int)(void *)&byte_413f78, 57, (int)(void *)&byte_414ed8, 129, (int)(void *)&byte_413e90, 28, (int)(void *)&byte_414ee4, 94, 
  (int)(void *)&byte_414ef0, 110, (int)(void *)&byte_413e98, 29, (int)(void *)&byte_414efc, 95, (int)(void *)&byte_413f58, 53, 
  (int)(void *)&byte_414f08, 124, (int)(void *)&byte_413eb0, 32, (int)(void *)&byte_414f14, 98, (int)(void *)&byte_413ea0, 30, 
  (int)(void *)&byte_414f20, 96, (int)(void *)&byte_413f50, 52, (int)(void *)&byte_414f2c, 158, (int)(void *)&byte_414f44, 123, 
  (int)(void *)&byte_413ee8, 39, (int)(void *)&byte_414f5c, 105, (int)(void *)&byte_414f68, 111, (int)(void *)&byte_414f74, 3, 
  (int)(void *)&byte_414f84, 226, (int)(void *)&byte_414f94, 144, (int)(void *)&byte_414fa0, 161, (int)(void *)&byte_414fac, 178, 
  (int)(void *)&byte_414fb8, 170, (int)(void *)&byte_414fc4, 70, (int)(void *)&byte_414fd0, 112},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97},
  {67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 
  22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 
  57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 
  92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 
  122, 123, 124, 125, 126, 127, 0, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 
  5, 0, 0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 80, 136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 
  0, 0, 0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8, 0, 0, 0, 65, 0, 0, 0, 23},
  {(int)(void *)sub_40c644, 0x30302b65, 48, 0x4e532331, 20033, 0x4e492331, 68, 0x4e492331, 70, 0x4e512331, 20033, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, (int)(void *)&byte_416208, (int)(void *)&byte_415150, 3},
  {96, 114, 0, 0, 144, 165, 0, 0, 208, 190},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4027a3, (void *)sub_4027b7},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405d13},
  {254, 255, 255, 255},
  {(void *)sub_405d1f},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_405e4d},
  {254, 255, 255, 255},
  {(void *)sub_405e5c},
  {254, 255, 255, 255, 0, 0, 0, 0, 196, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4063ea},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 124, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4066d3},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40845d},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 200, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_408db9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4091a8},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409550},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_4096cb},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409f6c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_409fe3, (void *)sub_409fe7},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a0e9, (void *)sub_40a0fc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a1bb},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 188, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40a472},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40ada4},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40af38},
  {0},
  {(void *)sub_40af02},
  {254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40afc9},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 212, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c0bc},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 204, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c18c},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c232},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 208, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_40c319},
  {0, 0, 0, 0, 254, 255, 255, 255, 0, 0, 0, 0, 216, 255, 255, 255, 0, 0, 0, 0, 254, 255, 255, 255},
  {(void *)sub_410111, (void *)sub_41012d},
  {100, 85, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 88, 1, 0, 56, 16, 1, 0, 132, 86, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 166, 89, 1, 0, 88, 17, 1, 0, 64, 
  85, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 90, 1, 0, 20, 16, 1, 0, 44, 85, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 90, 1, 0, 0, 16, 1, 0, 52, 85, 1, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 98, 90, 1, 0, 8, 16, 1, 0, 200, 86, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 91, 1, 0, 156, 17, 1, 0, 0, 87, 1, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 36, 91, 1, 0, 212, 17, 1, 0, 236, 86, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 91, 1, 0, 192, 17, 1, 0, 92, 85, 1, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 156, 91, 1, 0, 48, 16, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 90, 1, 0, 0, 0, 0, 0, 50, 90, 1, 0, 74, 
  90, 1, 0, 0, 0, 0, 0, 188, 89, 1, 0, 210, 89, 1, 0, 238, 89, 1, 0, 222, 89, 1, 0, 252, 89, 1, 0, 178, 89, 1, 0, 0, 0, 0, 0, 138, 91, 1, 0, 0, 
  0, 0, 0, 190, 93, 1, 0, 170, 93, 1, 0, 130, 93, 1, 0, 100, 93, 1, 0, 72, 93, 1, 0, 46, 93, 1, 0, 20, 93, 1, 0, 250, 92, 1, 0, 228, 92, 1, 0, 
  206, 92, 1, 0, 188, 92, 1, 0, 164, 92, 1, 0, 150, 92, 1, 0, 134, 92, 1, 0, 112, 92, 1, 0, 90, 92, 1, 0, 76, 92, 1, 0, 54, 92, 1, 0, 38, 92, 
  1, 0, 10, 92, 1, 0, 250, 91, 1, 0, 234, 91, 1, 0, 214, 91, 1, 0, 196, 91, 1, 0, 170, 91, 1, 0, 12, 87, 1, 0, 226, 94, 1, 0, 210, 93, 1, 0, 
  222, 93, 1, 0, 236, 93, 1, 0, 250, 93, 1, 0, 32, 95, 1, 0, 4, 94, 1, 0, 28, 94, 1, 0, 52, 94, 1, 0, 68, 94, 1, 0, 86, 94, 1, 0, 106, 94, 1, 
  0, 124, 94, 1, 0, 134, 94, 1, 0, 146, 94, 1, 0, 30, 87, 1, 0, 48, 87, 1, 0, 64, 87, 1, 0, 90, 87, 1, 0, 104, 87, 1, 0, 116, 87, 1, 0, 130, 
  87, 1, 0, 146, 87, 1, 0, 158, 87, 1, 0, 170, 87, 1, 0, 188, 87, 1, 0, 200, 87, 1, 0, 158, 94, 1, 0, 176, 94, 1, 0, 188, 94, 1, 0, 210, 94, 1, 
  0, 222, 87, 1, 0, 242, 94, 1, 0, 4, 95, 1, 0, 16, 95, 1, 0, 144, 88, 1, 0, 128, 88, 1, 0, 100, 88, 1, 0, 86, 88, 1, 0, 64, 88, 1, 0, 44, 88, 
  1, 0, 28, 88, 1, 0, 6, 88, 1, 0, 254, 87, 1, 0, 238, 87, 1, 0, 0, 0, 0, 0, 228, 88, 1, 0, 138, 89, 1, 0, 122, 89, 1, 0, 110, 89, 1, 0, 96, 
  89, 1, 0, 84, 89, 1, 0, 76, 89, 1, 0, 46, 89, 1, 0, 60, 89, 1, 0, 208, 88, 1, 0, 188, 88, 1, 0, 174, 88, 1, 0, 28, 89, 1, 0, 8, 89, 1, 0, 
  246, 88, 1, 0, 152, 89, 1, 0, 0, 0, 0, 0, 254, 90, 1, 0, 110, 90, 1, 0, 210, 90, 1, 0, 164, 90, 1, 0, 182, 90, 1, 0, 146, 90, 1, 0, 124, 90, 
  1, 0, 232, 90, 1, 0, 0, 0, 0, 0, 48, 91, 1, 0, 106, 91, 1, 0, 64, 91, 1, 0, 86, 91, 1, 0, 0, 0, 0, 0, 115, 0, 0, 128, 57, 0, 0, 128, 0, 0, 0, 
  0, 161, 5, 86, 105, 114, 116, 117, 97, 108, 80, 114, 111, 116, 101, 99, 116, 0, 0, 157, 2, 71, 101, 116, 80, 114, 111, 99, 65, 100, 100, 114, 
  101, 115, 115, 0, 0, 165, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 65, 0, 0, 237, 4, 83, 101, 116, 69, 110, 118, 105, 114, 111, 
  110, 109, 101, 110, 116, 86, 97, 114, 105, 97, 98, 108, 101, 65, 0, 194, 0, 67, 114, 101, 97, 116, 101, 70, 105, 108, 101, 87, 0, 225, 5, 87, 
  114, 105, 116, 101, 70, 105, 108, 101, 0, 127, 0, 67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 80, 2, 71, 101, 116, 76, 97, 115, 
  116, 69, 114, 114, 111, 114, 0, 0, 47, 3, 72, 101, 97, 112, 65, 108, 108, 111, 99, 0, 51, 3, 72, 101, 97, 112, 70, 114, 101, 101, 0, 0, 162, 
  2, 71, 101, 116, 80, 114, 111, 99, 101, 115, 115, 72, 101, 97, 112, 0, 0, 240, 4, 83, 101, 116, 69, 118, 101, 110, 116, 0, 0, 171, 5, 87, 97, 
  105, 116, 70, 111, 114, 83, 105, 110, 103, 108, 101, 79, 98, 106, 101, 99, 116, 0, 206, 0, 67, 114, 101, 97, 116, 101, 77, 117, 116, 101, 
  120, 65, 0, 0, 182, 0, 67, 114, 101, 97, 116, 101, 69, 118, 101, 110, 116, 87, 0, 0, 82, 5, 83, 108, 101, 101, 112, 0, 10, 2, 71, 101, 116, 
  67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 73, 100, 0, 232, 0, 67, 114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 
  100, 0, 0, 103, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 72, 97, 110, 100, 108, 101, 87, 0, 0, 209, 3, 77, 117, 108, 116, 105, 66, 121, 
  116, 101, 84, 111, 87, 105, 100, 101, 67, 104, 97, 114, 0, 54, 3, 72, 101, 97, 112, 82, 101, 65, 108, 108, 111, 99, 0, 84, 1, 69, 120, 112, 
  97, 110, 100, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 65, 0, 212, 2, 71, 101, 116, 83, 121, 
  115, 116, 101, 109, 84, 105, 109, 101, 0, 5, 3, 71, 101, 116, 86, 101, 114, 115, 105, 111, 110, 69, 120, 87, 0, 75, 69, 82, 78, 69, 76, 51, 
  50, 46, 100, 108, 108, 0, 0, 115, 1, 71, 101, 116, 77, 101, 115, 115, 97, 103, 101, 87, 0, 63, 3, 84, 114, 97, 110, 115, 108, 97, 116, 101, 
  77, 101, 115, 115, 97, 103, 101, 0, 0, 181, 0, 68, 105, 115, 112, 97, 116, 99, 104, 77, 101, 115, 115, 97, 103, 101, 87, 0, 0, 161, 0, 68, 
  101, 102, 87, 105, 110, 100, 111, 119, 80, 114, 111, 99, 87, 0, 0, 113, 2, 80, 111, 115, 116, 81, 117, 105, 116, 77, 101, 115, 115, 97, 103, 
  101, 0, 137, 2, 82, 101, 103, 105, 115, 116, 101, 114, 67, 108, 97, 115, 115, 69, 120, 87, 0, 0, 113, 0, 67, 114, 101, 97, 116, 101, 87, 105, 
  110, 100, 111, 119, 69, 120, 87, 0, 32, 3, 83, 104, 111, 119, 87, 105, 110, 100, 111, 119, 0, 0, 87, 3, 85, 112, 100, 97, 116, 101, 87, 105, 
  110, 100, 111, 119, 0, 0, 52, 1, 71, 101, 116, 68, 67, 0, 165, 2, 82, 101, 108, 101, 97, 115, 101, 68, 67, 0, 14, 0, 66, 101, 103, 105, 110, 
  80, 97, 105, 110, 116, 0, 0, 233, 0, 69, 110, 100, 80, 97, 105, 110, 116, 0, 0, 37, 1, 71, 101, 116, 67, 108, 105, 101, 110, 116, 82, 101, 
  99, 116, 0, 33, 2, 76, 111, 97, 100, 67, 117, 114, 115, 111, 114, 87, 0, 37, 2, 76, 111, 97, 100, 73, 109, 97, 103, 101, 87, 0, 0, 85, 83, 
  69, 82, 51, 50, 46, 100, 108, 108, 0, 0, 19, 0, 66, 105, 116, 66, 108, 116, 0, 0, 49, 0, 67, 114, 101, 97, 116, 101, 67, 111, 109, 112, 97, 
  116, 105, 98, 108, 101, 68, 67, 0, 0, 12, 1, 68, 101, 108, 101, 116, 101, 68, 67, 0, 0, 213, 2, 83, 101, 108, 101, 99, 116, 79, 98, 106, 101, 
  99, 116, 0, 0, 17, 3, 83, 116, 114, 101, 116, 99, 104, 66, 108, 116, 0, 0, 41, 2, 71, 101, 116, 79, 98, 106, 101, 99, 116, 87, 0, 0, 71, 68, 
  73, 51, 50, 46, 100, 108, 108, 0, 121, 1, 71, 101, 116, 85, 115, 101, 114, 78, 97, 109, 101, 65, 0, 0, 65, 68, 86, 65, 80, 73, 51, 50, 46, 
  100, 108, 108, 0, 0, 226, 0, 67, 114, 121, 112, 116, 83, 116, 114, 105, 110, 103, 84, 111, 66, 105, 110, 97, 114, 121, 65, 0, 0, 125, 0, 67, 
  114, 121, 112, 116, 66, 105, 110, 97, 114, 121, 84, 111, 83, 116, 114, 105, 110, 103, 65, 0, 0, 67, 82, 89, 80, 84, 51, 50, 46, 100, 108, 
  108, 0, 19, 0, 87, 105, 110, 72, 116, 116, 112, 79, 112, 101, 110, 0, 7, 0, 87, 105, 110, 72, 116, 116, 112, 67, 108, 111, 115, 101, 72, 97, 
  110, 100, 108, 101, 0, 0, 8, 0, 87, 105, 110, 72, 116, 116, 112, 67, 111, 110, 110, 101, 99, 116, 0, 0, 39, 0, 87, 105, 110, 72, 116, 116, 
  112, 82, 101, 97, 100, 68, 97, 116, 97, 0, 36, 0, 87, 105, 110, 72, 116, 116, 112, 81, 117, 101, 114, 121, 68, 97, 116, 97, 65, 118, 97, 105, 
  108, 97, 98, 108, 101, 0, 20, 0, 87, 105, 110, 72, 116, 116, 112, 79, 112, 101, 110, 82, 101, 113, 117, 101, 115, 116, 0, 0, 43, 0, 87, 105, 
  110, 72, 116, 116, 112, 83, 101, 110, 100, 82, 101, 113, 117, 101, 115, 116, 0, 0, 40, 0, 87, 105, 110, 72, 116, 116, 112, 82, 101, 99, 101, 
  105, 118, 101, 82, 101, 115, 112, 111, 110, 115, 101, 0, 0, 87, 73, 78, 72, 84, 84, 80, 46, 100, 108, 108, 0, 87, 83, 50, 95, 51, 50, 46, 
  100, 108, 108, 0, 0, 194, 0, 73, 110, 116, 101, 114, 110, 101, 116, 79, 112, 101, 110, 65, 0, 146, 0, 73, 110, 116, 101, 114, 110, 101, 116, 
  67, 108, 111, 115, 101, 72, 97, 110, 100, 108, 101, 0, 195, 0, 73, 110, 116, 101, 114, 110, 101, 116, 79, 112, 101, 110, 85, 114, 108, 65, 0, 
  0, 202, 0, 73, 110, 116, 101, 114, 110, 101, 116, 82, 101, 97, 100, 70, 105, 108, 101, 0, 0, 87, 73, 78, 73, 78, 69, 84, 46, 100, 108, 108, 
  0, 62, 0, 71, 101, 116, 65, 100, 97, 112, 116, 101, 114, 115, 73, 110, 102, 111, 0, 73, 80, 72, 76, 80, 65, 80, 73, 46, 68, 76, 76, 0, 0, 
  214, 2, 71, 101, 116, 83, 121, 115, 116, 101, 109, 84, 105, 109, 101, 65, 115, 70, 105, 108, 101, 84, 105, 109, 101, 0, 200, 1, 71, 101, 116, 
  67, 111, 109, 109, 97, 110, 100, 76, 105, 110, 101, 65, 0, 103, 3, 73, 115, 68, 101, 98, 117, 103, 103, 101, 114, 80, 114, 101, 115, 101, 
  110, 116, 0, 33, 1, 69, 110, 99, 111, 100, 101, 80, 111, 105, 110, 116, 101, 114, 0, 254, 0, 68, 101, 99, 111, 100, 101, 80, 111, 105, 110, 
  116, 101, 114, 0, 109, 3, 73, 115, 80, 114, 111, 99, 101, 115, 115, 111, 114, 70, 101, 97, 116, 117, 114, 101, 80, 114, 101, 115, 101, 110, 
  116, 0, 11, 5, 83, 101, 116, 76, 97, 115, 116, 69, 114, 114, 111, 114, 0, 0, 14, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 84, 104, 
  114, 101, 97, 100, 73, 100, 0, 0, 81, 1, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 102, 2, 71, 101, 116, 77, 111, 100, 117, 108, 
  101, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 205, 5, 87, 105, 100, 101, 67, 104, 97, 114, 84, 111, 77, 117, 108, 116, 105, 66, 121, 
  116, 101, 0, 192, 2, 71, 101, 116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 62, 2, 71, 101, 116, 70, 105, 108, 101, 84, 121, 112, 101, 
  0, 5, 1, 68, 101, 108, 101, 116, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 190, 2, 71, 101, 116, 83, 116, 
  97, 114, 116, 117, 112, 73, 110, 102, 111, 87, 0, 98, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 65, 
  0, 0, 99, 2, 71, 101, 116, 77, 111, 100, 117, 108, 101, 70, 105, 108, 101, 78, 97, 109, 101, 87, 0, 0, 45, 4, 81, 117, 101, 114, 121, 80, 
  101, 114, 102, 111, 114, 109, 97, 110, 99, 101, 67, 111, 117, 110, 116, 101, 114, 0, 39, 2, 71, 101, 116, 69, 110, 118, 105, 114, 111, 110, 
  109, 101, 110, 116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 0, 157, 1, 70, 114, 101, 101, 69, 110, 118, 105, 114, 111, 110, 109, 101, 110, 
  116, 83, 116, 114, 105, 110, 103, 115, 87, 0, 130, 5, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 
  70, 105, 108, 116, 101, 114, 0, 0, 67, 5, 83, 101, 116, 85, 110, 104, 97, 110, 100, 108, 101, 100, 69, 120, 99, 101, 112, 116, 105, 111, 110, 
  70, 105, 108, 116, 101, 114, 0, 72, 3, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 
  105, 111, 110, 65, 110, 100, 83, 112, 105, 110, 67, 111, 117, 110, 116, 0, 9, 2, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 
  111, 99, 101, 115, 115, 0, 97, 5, 84, 101, 114, 109, 105, 110, 97, 116, 101, 80, 114, 111, 99, 101, 115, 115, 0, 0, 115, 5, 84, 108, 115, 65, 
  108, 108, 111, 99, 0, 0, 117, 5, 84, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 118, 5, 84, 108, 115, 83, 101, 116, 86, 97, 108, 117, 
  101, 0, 116, 5, 84, 108, 115, 70, 114, 101, 101, 0, 37, 1, 69, 110, 116, 101, 114, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 
  105, 111, 110, 0, 0, 162, 3, 76, 101, 97, 118, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0, 0, 220, 1, 71, 
  101, 116, 67, 111, 110, 115, 111, 108, 101, 67, 80, 0, 0, 238, 1, 71, 101, 116, 67, 111, 110, 115, 111, 108, 101, 77, 111, 100, 101, 0, 0, 
  253, 4, 83, 101, 116, 70, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 69, 120, 0, 0, 114, 3, 73, 115, 86, 97, 108, 105, 100, 67, 111, 
  100, 101, 80, 97, 103, 101, 0, 164, 1, 71, 101, 116, 65, 67, 80, 0, 0, 134, 2, 71, 101, 116, 79, 69, 77, 67, 80, 0, 0, 179, 1, 71, 101, 116, 
  67, 80, 73, 110, 102, 111, 0, 167, 3, 76, 111, 97, 100, 76, 105, 98, 114, 97, 114, 121, 69, 120, 87, 0, 0, 173, 4, 82, 116, 108, 85, 110, 
  119, 105, 110, 100, 0, 250, 3, 79, 117, 116, 112, 117, 116, 68, 101, 98, 117, 103, 83, 116, 114, 105, 110, 103, 87, 0, 0, 34, 5, 83, 101, 
  116, 83, 116, 100, 72, 97, 110, 100, 108, 101, 0, 0, 224, 5, 87, 114, 105, 116, 101, 67, 111, 110, 115, 111, 108, 101, 87, 0, 197, 2, 71, 
  101, 116, 83, 116, 114, 105, 110, 103, 84, 121, 112, 101, 87, 0, 0, 56, 3, 72, 101, 97, 112, 83, 105, 122, 101, 0, 0, 150, 3, 76, 67, 77, 97, 
  112, 83, 116, 114, 105, 110, 103, 87, 0, 0, 146, 1, 70, 108, 117, 115, 104, 70, 105, 108, 101, 66, 117, 102, 102, 101, 114, 115},
};
int dword_41600c = (int)(void *)&byte_4112f0;
int dword_416014 = (int)(void *)&byte_411304;
__declspec(align(16)) struct data_416030 data_416030 = {
  {1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 2, 33, 13, 53, 2, 65, 
  13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 131, 22, 132, 13, 145, 
  41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816},
  {12},
};
int dword_4161a0 = 1;
int dword_4161a4 = -1;
__declspec(align(16)) struct data_4161b0 data_4161b0 = {
  {255, 255, 255, 255, 128, 10},
  -1,
};
struct data_416208 data_416208 = {
  {78, 230, 64, 187},
  0x44bf19b1,
  {(void *)&byte_418500},
  {0},
  {(void *)&byte_418500},
  {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 2},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 
  16, 16, 16, 16, 16, 0, 0, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32},
  {0},
  {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 
  115, 116, 117, 118, 119, 120, 121, 122, 0, 0, 0, 0, 0, 0, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 
  86, 87, 88, 89, 90},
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
  {1, 2, 4, 8},
  (int)(void *)&byte_416698,
  {164, 3, 0, 0, 96, 130, 121, 130, 33, 0, 0, 0, 0, 0, 0, 0, 166, 223, 0, 0, 0, 0, 0, 0, 161, 165, 0, 0, 0, 0, 0, 0, 129, 159, 224, 252, 0, 0, 
  0, 0, 64, 126, 128, 252, 0, 0, 0, 0, 168, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 254, 0, 0, 0, 0, 0, 0, 181, 3, 0, 0, 193, 163, 218, 163, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 65, 254, 0, 0, 0, 0, 0, 0, 182, 3, 0, 0, 207, 162, 228, 162, 26, 0, 229, 162, 232, 162, 
  91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 254, 0, 0, 0, 0, 0, 0, 64, 126, 161, 254, 0, 0, 0, 0, 81, 5, 0, 0, 81, 218, 94, 
  218, 32, 0, 95, 218, 106, 218, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 211, 216, 222, 224, 249, 0, 0, 49, 126, 129, 254, 
  0, 0, 0, 0, 1},
  {0},
  {67},
  {(char *)&byte_412370 + 12, (void *)&byte_412380, (void *)&byte_412384, (void *)&byte_412388, (void *)&byte_41238c, (void *)&byte_412390, 
  (void *)&byte_412394, (void *)&byte_412398, (void *)&byte_4123a0, (void *)&byte_4123a8, (void *)&byte_4123b0, (void *)&byte_4123bc, 
  (void *)&byte_4123c8, (void *)&byte_4123d0, (void *)&byte_4123dc, (void *)&byte_4123e0, (void *)&byte_4123e4, (void *)&byte_4123e8, 
  (void *)&byte_4123ec, (void *)&byte_4123f0, (void *)&byte_4123f4, (void *)&byte_4123f8, (void *)&byte_4123fc, (void *)&byte_412400, 
  (void *)&byte_412404, (void *)&byte_412408, (void *)&byte_41240c, (void *)&byte_412414, (void *)&byte_412420, (void *)&byte_412428, 
  (void *)&byte_4123ec, (void *)&byte_412430, (void *)&byte_412438, (void *)&byte_412440, (void *)&byte_412448, (void *)&byte_412454, 
  (void *)&byte_41245c, (void *)&byte_412468, (void *)&byte_412474, (void *)&byte_412478, (void *)&byte_41247c, (void *)&byte_412488, 
  (void *)&byte_41249c},
  {1},
  {(void *)&byte_4124a8, (void *)&byte_4124b0, (void *)&byte_4124b8, (void *)&byte_4124c0, (void *)&byte_4124c8, (void *)&byte_4124d0, 
  (void *)&byte_4124d8, (void *)&byte_4124e0, (void *)&byte_4124f0, (void *)&byte_412500, (void *)&byte_412510, (void *)&byte_412524, 
  (void *)&byte_412538, (void *)&byte_412548, (void *)&byte_41255c, (void *)&byte_412564, (void *)&byte_41256c, (void *)&byte_412574, 
  (void *)&byte_41257c, (void *)&byte_412584, (void *)&byte_41258c, (void *)&byte_412594, (void *)&byte_41259c, (void *)&byte_4125a4, 
  (void *)&byte_4125ac, (void *)&byte_4125b4, (void *)&byte_4125bc, (void *)&byte_4125cc, (void *)&byte_4125e0, (void *)&byte_4125ec, 
  (void *)&byte_41257c, (void *)&byte_4125f8, (void *)&byte_412604, (void *)&byte_412610, (void *)&byte_412620, (void *)&byte_412634, 
  (void *)&byte_412644, (void *)&byte_412658, (void *)&byte_41266c, (void *)&byte_412674, (void *)&byte_41267c, (void *)&byte_412690, 
  (void *)&byte_4126b8, (void *)&byte_4126cc},
  (int)(void *)&byte_416b20,
  {1},
  {(void *)&byte_4169b4},
  {0},
  {(void *)&byte_4169b4},
  {0},
  {(void *)&byte_4169b4},
  {0},
  {(void *)&byte_4169b4},
  {0},
  {(void *)&byte_4169b4},
  {0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1},
  {(void *)&dword_416d38},
  {0},
  {(void *)&byte_412860, (char *)&byte_412a62 + 646, (char *)&byte_412a62 + 1030, (void *)&off_4169b8},
  {0},
  -2,
  {(void *)sub_40bcf7, (void *)sub_40bcf7, (void *)sub_40bcf7, (void *)sub_40bcf7, (void *)sub_40bcf7, (void *)sub_40bcf7, (void *)sub_40bcf7, 
  (void *)sub_40bcf7, (void *)sub_40bcf7, (void *)sub_40bcf7},
  {0},
  {0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (int)(void *)&dword_416d38},
  {46},
  (int)(void *)&byte_416d34,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  (int)(void *)&byte_4184e0,
  {127, 127, 127, 127, 127, 127, 127, 127},
  (int)(void *)&byte_416d88,
  (int)(void *)&byte_4184e4,
  (int)(void *)&byte_4184e4,
  (int)(void *)&byte_4184e4,
  (int)(void *)&byte_4184e4,
  (int)(void *)&byte_4184e4,
  (int)(void *)&byte_4184e4,
  (int)(void *)&byte_4184e4,
  {46},
  {(void *)&byte_412860, (void *)&byte_412a62},
  {2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 5, 147, 25},
  0,
  0,
  0,
  -2,
};
int dword_417114;
int dword_417118;
struct data_41711c data_41711c;
int dword_41779c;
int dword_4177c0;
struct data_4177c8 data_4177c8;
int dword_418000;
int dword_418004;
int dword_418008;
int dword_41800c;
unsigned __int16 word_418010[5];
int dword_41801c;
int dword_418020;
int dword_418024;
int dword_418028;
__declspec(align(16)) struct data_418030 data_418030;
__declspec(align(16)) struct data_4181c0 data_4181c0;
#pragma pack(pop)

// 0x10c3 not written: it calls a function that is not written: it jumps to an address that is computed

// 0x13de not written: it jumps to an address that is computed


__int64 __cdecl sub_4013e1(unsigned int a1, int a2, int a3)
{
  unsigned __int16 count;
  int v2;
  int index;
  int v4;
  unsigned int v5;

  count = *(_WORD *)(a2 + 6);
  v2 = a2 + *(_WORD *)(a2 + 20);
  for (index = 0; (unsigned __int16)index < count; index++) {
    v4 = (int)(unsigned __int16)index * 40;
    v5 = *(_DWORD *)(v4 + v2 + 36);
    if (a1 >= v5 && *(_DWORD *)(v4 + v2 + 32) + v5 > a1) {
      *(int *)a3 = (unsigned int)(unsigned __int16)index * 40 + v2 + 24;
      return CONCAT44((unsigned int)index,(unsigned int)(a3 == 0));
    }
  }
  return CONCAT44((unsigned int)index,(unsigned int)(a3 == 0));
}


int __cdecl sub_4015e7(int a1, unsigned int a2, int a3, int a4, int a5)
{
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;

  if (a3 != 0 && *(int *)a3 != 0) {
    // never ran
    v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_411088)(0, 0, 0,*(int *)a3);
    (*(unsigned __int64 (__fastcall *)(int, int, int))dword_41108c)(0, 0, v1);
    *(int *)a3 = 0;
  }
  v2 = sub_401f9a();
  if (v2 == 1) {
    return 1;
  }
  v3 = sub_401eb4(*(int *)a3, a4, a5);
  if (v3 == 1) {
    // never ran
    v4 = 1;
  }
  else {
    // never ran
    v5 = 0;
    while (v5 < a2) {
      v6 = *(_DWORD *)a4;
      v7 = v6;
      while (true) {
        if (*(_BYTE *)v7 == 0) {
          v8 = *(int *)a1 + (int)v5;
          *(_BYTE *)v8 ^= *(_BYTE *)(v5 % (v7 - v6) + *(int *)a4);
          v5++;
          break;
        }
        v7++;
      }
    }
    v4 = 0;
  }
  return v4;
}

// 0x188a not written: a function that opens the stack and does not come back after its call

// 0x198f not written: a call through an address, with a stack whose size is computed

// 0x1cda not written: a call through an address, with a stack whose size is computed

// 0x1f9a not written: a call through an address, with a stack whose size is computed

// 0x2093 not written: an address of the stack that was not seen as such: -8


int __cdecl sub_402124(void)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[12];
    unsigned __int16 f_e;
  } LocalFrame;
  LocalFrame frame;

  frame.f_0 = 0;
  *(int *)((int)&frame + 2) = 0;
  *(int *)((int)&frame + 6) = 0;
  *(int *)((int)&frame + 0xa) = 0;
  frame.f_e = 0;
  (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411058)(0, 0,&frame);
  sub_404833(&byte_417669, 260,&byte_411488);
  return 0;
}


int __cdecl sub_40217f(void)
{
  int var_8;

  var_8 = 261;
  return GetUserNameA(&byte_41745f,&var_8) == 0;
}


int __cdecl sub_4021ab(void)
{
  int v1;
  int v2;
  unsigned int v3;
  unsigned __int16 var_298;
  _BYTE var_296 [398];
  unsigned __int8 var_108 [260];

  var_298 = 0;
  sub_4024a0(var_296, 0, 398);
  var_108[0] = 0;
  sub_4024a0((int)var_108 + 1, 0, 259);
  v1 = WS2_32_115(514,&var_298);
  if (v1 != 0) {
    return 1;
  }
  v2 = WS2_32_57(var_108, 260);
  if (v2 != -1) {
    for (v3 = (int)var_108; *(_BYTE *)v3 != 0; v3++) {
    }
    if (v3 - (unsigned int)var_108 <= 260) {
      sub_403f80();
    }
  }
  else {
    // never ran
    v1 = 1;
  }
  return v1;
}

// 0x225b not written: a call through an address, with a stack whose size is computed


int __cdecl sub_40237e(void)
{
  __int64 v1;
  int v2;
  int var_118;
  int var_114 [68];

  v1 = sub_4024a0(var_114, 0, 272);
  var_118 = 276;
  v2 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_41105c)(0,(int)((unsigned __int64)v1 >> 32),&var_118);
  if (v2 == 0) {
    return 1;
  }
  sub_404833(&byte_41735a, 260,&byte_41146c);
  dword_417770 = var_114[0];
  return 0;
}


int __cdecl sub_4023f9(void)
{

  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))dword_411054)(0, 0,&byte_411478,&byte_417564, 260) == 0;
}


__int64 __cdecl sub_4024a0(unsigned int a1, unsigned __int8 a2, unsigned int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned __int64 v6;
  int v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  int v20;
  int v21;
  unsigned int count;
  unsigned int index;
  int v24;
  unsigned int v25;
  int v26;
  int v27;
  unsigned int count2;
  unsigned int index2;

  if (a3 == 0) {
    // never ran
    return CONCAT44(a3, a1);
  }
  if ((dword_417788 & 2) == 0) {
    if ((int)a3 < 128 || (dword_4161a0 & 2) == 0) {
      if (a3 < 4) {
        v1 = a1;
      }
      else {
        v2 = -a1 & 3;
        if (v2 == 0) {
          v1 = a1;
        }
        else {
          // never ran
          v3 = 0;
          while (true) {
            if (v3 >= v2) {
              a3 -= v2;
              v1 = a1 + v3;
              break;
            }
            *(_BYTE *)(a1 + v3) = a2;
            v3++;
          }
        }
        v4 = (int)a3 & 3;
        v5 = (int)(a3 >> 2);
        if (v5 != 0) {
          __stosd(v1,(unsigned int)a2 * 0x1010101, v5);
          if (v4 == 0) {
            return CONCAT44((unsigned int)v4, a1);
          }
          v1 += v5 * 4;
        }
        a3 = v4;
      }
      do {
        *(_BYTE *)v1 = a2;
        a3--;
        v1++;
      } while (a3 != 0);
      return CONCAT44(a3, a1);
    }
    if (a2 != 0) {
      // never ran
      v6 = (unsigned __int64)a2 << 8 | (unsigned __int64)a2;
      v7 = (int)(v6 << 16 | v6);
      v8 = CONCAT44((unsigned int)v7,(unsigned int)v7);
    }
    else {
      // never ran
      v8 = 0;
    }
    v9 = (int)a1 & 0xf;
    if (v9 != 0) {
      // never ran
      v10 = -(unsigned int)v9 + 16;
      v11 = v10 & 3;
      v12 = 0;
      while (true) {
        v13 = (int)a1 + (int)v12;
        if (v12 >= v11) {
          break;
        }
        *(_BYTE *)(a1 + v12) = a2;
        v12++;
      }
      v14 = v10 >> 2;
      v15 = 0;
      while (true) {
        if (v15 >= v14) {
          a3 -= v10;
          v16 = v13 + v15 * 4;
          break;
        }
        *(int *)(v13 + v15 * 4) = (int)v8;
        v15++;
      }
    }
    else {
      v16 = a1;
    }
    v17 = a3 & 0x7f;
    v18 = a3 >> 7;
    v19 = 0;
    while (true) {
      // never ran
      v20 = v16 + (int)v19 * 128;
      if (v19 >= v18) {
        break;
      }
      v21 = v16 + (int)v19 * 128;
      *(__int64 *)v21 = v8;
      *(__int64 *)(v21 + 8) = v8;
      *(__int64 *)(v21 + 16) = v8;
      *(__int64 *)(v21 + 24) = v8;
      *(__int64 *)(v21 + 32) = v8;
      *(__int64 *)(v21 + 40) = v8;
      *(__int64 *)(v21 + 48) = v8;
      *(__int64 *)(v21 + 56) = v8;
      *(__int64 *)(v21 + 64) = v8;
      *(__int64 *)(v21 + 72) = v8;
      *(__int64 *)(v21 + 80) = v8;
      *(__int64 *)(v21 + 88) = v8;
      *(__int64 *)(v21 + 96) = v8;
      *(__int64 *)(v21 + 104) = v8;
      *(__int64 *)(v21 + 112) = v8;
      *(__int64 *)(v21 + 120) = v8;
      v19++;
    }
    if (v17 == 0) {
      // never ran
      return CONCAT44(v17, a1);
    }
    count = v17 >> 4;
    for (index = 0; index < count; index++) {
      // never ran
      v24 = v20 + (int)index * 16;
      *(__int64 *)v24 = v8;
      *(__int64 *)(v24 + 8) = v8;
    }
    v25 = a3 & 0xf;
    if (v25 == 0) {
      // never ran
      return CONCAT44(v25, a1);
    }
    v26 = v20 + index * 16;
    for (v27 = v25 >> 2; v27 != 0; v27--) {
      // never ran
      *(int *)v26 = (int)v8;
      v26 += 4;
    }
    count2 = a3 & 3;
    for (index2 = 0; index2 < count2; index2++) {
      // never ran
      *(_BYTE *)(v26 + index2) = a2;
    }
    return CONCAT44((unsigned int)v27, a1);
  }
  memset(a1,(unsigned int)a2, a3);
  return CONCAT44(a3, a1);
}

// 0x3f80 not written: it jumps to an address that is computed


int __cdecl sub_404833(int a1, unsigned int a2, int a3)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  int var_24;
  int var_20 [7];

  var_24 = 0;
  memset(var_20, 0, 28);
  if (a3 != 0) {
    if (a2 == 0 || a1 != 0) {
      var_20[0] = 0x7fffffff;
      if (a2 <= 0x7fffffff) {
        var_20[0] = a2;
      }
      var_20[2] = 66;
      var_20[1] = a1;
      var_24 = a1;
      v1 = sub_40752b();
      if (a1 != 0) {
        v2 = var_20[0] - 1;
        var_20[0] = v2;
        if (v2 < 0) {
          // never ran
          sub_404d40(0,&var_24);
        }
        else {
          *(_BYTE *)var_24 = 0;
        }
      }
    }
    else {
      // never ran
      v3 = sub_404aab();
      *(int *)(int)v3 = 22;
      sub_404a3c();
      v1 = -1;
    }
    return v1;
  }
  v4 = sub_404aab();
  *(int *)(int)v4 = 22;
  sub_404a3c();
  return -1;
}


int __cdecl sub_404a04(int a1)
{

  dword_417780 = a1;
  return a1;
}


__int64 __cdecl sub_404aab(void)
{
  unsigned __int64 v1;

  v1 = sub_405d43();
  if ((int)v1 != 0) {
    return CONCAT44((unsigned int)(v1 >> 32),(unsigned int)v1 + 8);
  }
  return v1 & 0xffffffff00000000ULL | 0x416198;
}


int __fastcall sub_404e8f(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;

  *(_BYTE *)(a1 + 12) = 0;
  if (a3 != 0) {
    *(int *)a1 = *(int *)a3;
    *(int *)(a1 + 4) = *(int *)(a3 + 4);
    return a1;
  }
  v1 = sub_405d2b();
  *(int *)(a1 + 8) = v1;
  v2 = *(int *)(v1 + 108);
  *(int *)a1 = v2;
  *(int *)(a1 + 4) = *(int *)(v1 + 104);
  if (v2 != dword_416b1c && (*(int *)(v1 + 112) & dword_416bd8) == 0) {
    // never ran
    v3 = sub_409134();
    *(int *)a1 = v3;
  }
  if (*(int *)(a1 + 4) != dword_4168bc && (*(int *)(*(int *)(a1 + 8) + 112) & dword_416bd8) == 0) {
    // never ran
    v4 = sub_4094b6();
    *(int *)(a1 + 4) = v4;
  }
  v5 = *(int *)(a1 + 8);
  v6 = *(_DWORD *)(v5 + 112);
  if ((v6 & 2) != 0) {
    return a1;
  }
  *(int *)(v5 + 112) = v6 | 2;
  *(_BYTE *)(a1 + 12) = 1;
  return a1;
}


int __cdecl sub_405d2b(void)
{
  __int64 v1;

  v1 = sub_405d43();
  if ((int)v1 != 0) {
    return (int)v1;
  }
  sub_40615c();
  return (int)v1;
}

// 0x5d43 not written: a value nobody can tell (a register left by a call)


int __cdecl sub_405db2(int a1, int a2)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)(a1 + 92) = (int)&byte_4114b8;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 20) = 1;
  *(int *)(a1 + 112) = 1;
  *(_WORD *)(a1 + 184) = 67;
  *(_WORD *)(a1 + 446) = 67;
  *(int *)(a1 + 104) = (int)&byte_416698;
  *(int *)(a1 + 952) = 0;
  sub_409e44();
  v1 = *(int *)(a1 + 104);
  _InterlockedExchangeAdd((int *)v1, 1);
  sub_405e53();
  sub_409e44();
  *(int *)(a1 + 108) = a2;
  if (a2 == 0) {
    *(int *)(a1 + 108) = dword_416b1c;
  }
  sub_408ea5(*(int *)(a1 + 108));
  return (int)sub_405e5c();
}


__int64 __cdecl sub_405e53(void)
{

  return sub_409fae(13);
}


__int64 __cdecl sub_405e5c(void)
{

  return sub_409fae(12);
}


int __cdecl sub_405e65(void)
{
  int v1;
  int v2;
  int v3;
  __int64 v4;
  int v5;

  sub_40622e();
  v1 = sub_409f75();
  if (v1 != 0) {
    v2 = sub_406dbc(sub_405bf6);
    dword_4161a4 = v2;
    if (v2 != -1) {
      v3 = sub_409cab();
      if (v3 != 0) {
        v4 = sub_406e18(dword_4161a4, v3);
        if ((int)v4 != 0) {
          sub_405db2(v3, 0);
          v5 = (int)(*(unsigned __int64 (__fastcall *)(int, int))dword_41110c)(0, 0);
          *(int *)(v3 + 4) = -1;
          *(int *)v3 = v5;
          return 1;
        }
      }
      sub_405edb();
      return 0;
    }
  }
  sub_405edb();
  return 0;
}


int __cdecl sub_406196(int a1)
{
  int v1;
  int v2;
  int v3;

  if (dword_4150d4[0] != 0) {
    v1 = sub_40a060(&dword_4150d4);
    if (v1 != 0) {
      // never ran
      (*(code *)dword_4150d4[0])(a1);
    }
  }
  sub_409e25();
  v2 = sub_40629c(&byte_4111e8,&byte_411200);
  if (v2 != 0) {
    return v2;
  }
  sub_40a27c();
  sub_406266(&byte_4111e0,&byte_4111e4);
  if (dword_4195a8[0] != 0) {
    // never ran
    v3 = sub_40a060(&dword_4195a8);
    if (v3 != 0) {
      (*(unsigned __int64 (__fastcall *)(int, int, int, int, int))dword_4195a8[0])(&dword_4195a8, 0, 0, 2, 0);
    }
  }
  return 0;
}


int __cdecl sub_40622e(void)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  int v37;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110fc)(0, 0, 0);
  sub_40a2b7(v1);
  sub_404a04(v1);
  sub_40a2c4(v1);
  sub_40a2de(v1);
  sub_409ff9();
  sub_40a4ef(v1);
  v2 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_411048)(0, 0,&byte_411fe4);
  v3 = dword_4110ac;
  v4 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412000);
  dword_419520 = v4 ^ (*(int *)&byte_416208);
  v5 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_41200c);
  dword_419524 = v5 ^ (*(int *)&byte_416208);
  v6 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412014);
  dword_419528 = v6 ^ (*(int *)&byte_416208);
  v7 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412020);
  dword_41952c = v7 ^ (*(int *)&byte_416208);
  v8 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_41202c);
  dword_419530 = v8 ^ (*(int *)&byte_416208);
  v9 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412048);
  dword_419534 = v9 ^ (*(int *)&byte_416208);
  v10 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412058);
  dword_419538 = v10 ^ (*(int *)&byte_416208);
  v11 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_41206c);
  dword_41953c = v11 ^ (*(int *)&byte_416208);
  v12 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412084);
  dword_419540 = v12 ^ (*(int *)&byte_416208);
  v13 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_41209c);
  dword_419544 = v13 ^ (*(int *)&byte_416208);
  v14 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4120b0);
  dword_419548 = v14 ^ (*(int *)&byte_416208);
  v15 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4120d0);
  dword_41954c = v15 ^ (*(int *)&byte_416208);
  v16 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4120e8);
  dword_419550 = v16 ^ (*(int *)&byte_416208);
  v17 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412100);
  dword_419554 = v17 ^ (*(int *)&byte_416208);
  v18 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412114);
  dword_419558 = v18 ^ (*(int *)&byte_416208);
  v19 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412128);
  dword_41955c = v19 ^ (*(int *)&byte_416208);
  v20 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412144);
  dword_419560 = v20 ^ (*(int *)&byte_416208);
  v21 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412164);
  dword_419564 = v21 ^ (*(int *)&byte_416208);
  v22 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412180);
  dword_419568 = v22 ^ (*(int *)&byte_416208);
  v23 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4121a0);
  dword_41956c = v23 ^ (*(int *)&byte_416208);
  v24 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4121b4);
  dword_419570 = v24 ^ (*(int *)&byte_416208);
  v25 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4121d0);
  dword_419578 = v25 ^ (*(int *)&byte_416208);
  v26 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4121e4);
  dword_419574 = v26 ^ (*(int *)&byte_416208);
  v27 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4121f4);
  dword_41957c = v27 ^ (*(int *)&byte_416208);
  v28 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412204);
  dword_419580 = v28 ^ (*(int *)&byte_416208);
  v29 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412214);
  dword_419584 = v29 ^ (*(int *)&byte_416208);
  v30 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412224);
  dword_419588 = v30 ^ (*(int *)&byte_416208);
  v31 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412240);
  dword_41958c = v31 ^ (*(int *)&byte_416208);
  v32 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412254);
  dword_419590 = v32 ^ (*(int *)&byte_416208);
  v33 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412264);
  dword_419594 = v33 ^ (*(int *)&byte_416208);
  v34 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412278);
  dword_419598 = v34 ^ (*(int *)&byte_416208);
  v35 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_412288);
  dword_41959c = v35 ^ (*(int *)&byte_416208);
  v36 = (unsigned int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v3)(0, 0, v2,&byte_4122a8);
  v37 = (int)v36 ^ (*(int *)&byte_416208);
  dword_4195a0 = v37;
  return v37;
}


int __cdecl sub_406266(unsigned int a1, unsigned int a2)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;

  v1 = a2 - a1 + 3 >> 2;
  v2 = (unsigned int)(a2 < a1) - 1 & v1;
  if (v2 == 0) {
    return v1;
  }
  v3 = 0;
  do {
    v4 = *(int *)(a1 + v3 * 4);
    if (v4 != 0) {
      // never ran
      v4 = (int)(*(code *)*(int *)(a1 + v3 * 4))();
    }
    v3++;
  } while (v3 < v2);
  return v4;
}


int __cdecl sub_40629c(unsigned int a1, unsigned int a2)
{
  int v1;
  int v2;

  v1 = 0;
  while (a1 < a2 && v1 == 0) {
    v2 = *(int *)a1;
    if (v2 != 0) {
      v1 = (int)(*(code *)v2)();
    }
    a1 += 4;
  }
  return v1;
}


__int64 __cdecl sub_4062be(void)
{

  return sub_409e44();
}


__int64 __cdecl sub_4062c7(void)
{

  return sub_409fae(8);
}


int __cdecl sub_406413(void)
{
  int v1;

  v1 = (int)(*(code *)dword_411088)();
  dword_4177c0 = v1;
  return v1 != 0;
}

// 0x6428 not written: a function that opens the stack and does not come back after its call


__int64 __cdecl sub_4066d3(void)
{

  return sub_409fae(11);
}

// 0x66dc not written: a value nobody can tell (a register left by a call)


int __cdecl sub_40678f(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  unsigned int v6;
  unsigned __int8 v7;
  int v8;
  char v9;
  int v10;

  *(int *)a5 = 0;
  *(int *)a4 = 1;
  if (a2 != 0) {
    *(int *)a2 = a3;
    a2 += 4;
  }
  v1 = 0;
  while (true) {
    if (*(_BYTE *)a1 != '"') {
      (*(int *)a5)++;
      if (a3 != 0) {
        *(_BYTE *)a3 = *(_BYTE *)a1;
        a3++;
      }
      v2 = *(_BYTE *)a1;
      v3 = a1 + 1;
      v4 = sub_40a6ac((unsigned int)v2);
      if (v4 != 0) {
        // never ran
        (*(int *)a5)++;
        if (a3 != 0) {
          *(_BYTE *)a3 = *(_BYTE *)v3;
          a3++;
        }
        v3 = a1 + 2;
      }
      if (v2 == 0) {
        a1 = v3 - 1;
        goto LABEL_406820;
      }
      a1 = v3;
    }
    else {
      a1++;
      v1 = v1 == 0;
      v2 = 34;
    }
    if (v1 == 0) {
      v1 = 0;
      if (v2 == ' ' || v2 == 9) {
        break;
      }
    }
  }
  if (a3 != 0) {
    // never ran
    *(_BYTE *)(a3 - 1) = 0;
  }
LABEL_406820:
  v5 = 0;
  while (*(_BYTE *)a1 != 0) {
    // never ran
    while (*(_BYTE *)a1 == ' ' || *(_BYTE *)a1 == 9) {
      a1++;
    }
    if (*(_BYTE *)a1 == 0) {
      break;
    }
    if (a2 != 0) {
      *(int *)a2 = a3;
      a2 += 4;
    }
    (*(int *)a4)++;
    while (true) {
      for (v6 = 0; *(_BYTE *)(a1 + v6) == '\\'; v6++) {
      }
      a1 += (int)v6;
      if (*(_BYTE *)a1 != '"') {
        v7 = 1;
      }
      else {
        if ((v6 & 1) != 0) {
          v7 = 1;
        }
        else {
          if (v5 != 0) {
            v8 = a1 + 1;
            if (*(_BYTE *)v8 == '"') {
              a1 = v8;
              v7 = 1;
              goto LABEL_40688e;
            }
          }
          v5 = v5 == 0;
          v7 = 0;
        }
LABEL_40688e:
        v6 >>= 1;
      }
      while (v6 != 0) {
        if (a3 != 0) {
          *(_BYTE *)a3 = '\\';
          a3++;
        }
        (*(int *)a5)++;
        v6--;
      }
      v9 = *(char *)a1;
      if (v9 == 0 || v5 == 0 && (v9 == ' ' || v9 == 9)) {
        break;
      }
      if (v7 != 0) {
        v10 = sub_40a6ac((int)v9);
        if (a3 == 0) {
          if (v10 != 0) {
            (*(int *)a5)++;
            a1++;
          }
        }
        else {
          if (v10 != 0) {
            *(_BYTE *)a3 = *(_BYTE *)a1;
            (*(int *)a5)++;
            a1++;
            a3++;
          }
          *(_BYTE *)a3 = *(_BYTE *)a1;
          a3++;
        }
        (*(int *)a5)++;
      }
      a1++;
    }
    if (a3 != 0) {
      *(_BYTE *)a3 = 0;
      a3++;
    }
    (*(int *)a5)++;
  }
  if (a2 != 0) {
    *(int *)a2 = 0;
  }
  (*(int *)a4)++;
  return a4;
}


int __cdecl sub_40690b(void)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  __int64 v8;

  if (dword_4195b4 == 0) {
    // never ran
    sub_4091ff();
  }
  v1 = dword_417778;
  if (v1 != 0) {
    while (*(_BYTE *)v1 != 0) {
      v2 = sub_409940(v1);
      v1 += v2 + 1;
    }
    v3 = sub_409cab();
    dword_41779c = v3;
    if (v3 != 0) {
      v4 = dword_417778;
      if (*(_BYTE *)v4 != 0) {
        while (*(_BYTE *)v4 != 0) {
          v5 = sub_409940(v4);
          if (*(_BYTE *)v4 != '=') {
            v6 = sub_409cab();
            *(int *)v3 = v6;
            if (v6 == 0) {
              // never ran
              sub_409c73(dword_41779c);
              dword_41779c = 0;
              v7 = -1;
              return v7;
            }
            v8 = sub_40a6c2(v6, v5 + 1, v4);
            if ((int)v8 != 0) {
              // never ran
              sub_404a4c();
            }
            v3 += 4;
          }
          v4 += v5 + 1;
        }
        v4 = dword_417778;
      }
      sub_409c73(v4);
      dword_417778 = 0;
      *(int *)v3 = 0;
      dword_4195b8 = 1;
      v7 = 0;
      return v7;
    }
  }
  return -1;
}


int __cdecl sub_406c06(int a1)
{

  dword_4179d0 = a1;
  return a1;
}


int __cdecl sub_406c53(void)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int var_18 [2];
  int var_10 [2];
  int var_8;

  var_10[0] = 0;
  var_10[1] = 0;
  v1 = (*(_DWORD *)&byte_416208);
  if (v1 == -0x44bf19b2 || (v1 & 0xffff0000U) == 0) {
    (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110f0)(0, 0, var_10);
    var_8 = var_10[1] ^ var_10[0];
    v2 = (unsigned int)(*(code *)dword_41110c)();
    var_8 ^= v2;
    v3 = (unsigned int)(*(code *)dword_411040)();
    var_8 ^= v3;
    (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411134)(0, 0, var_18);
    v4 = (unsigned int)var_18[1] ^ (unsigned int)var_18[0] ^ (unsigned int)var_8 ^ (unsigned int)&var_8;
    if (v4 != -0x44bf19b2) {
      // never ran
      if ((v4 & 0xffff0000U) != 0) {
        v5 = (int)&var_8;
      }
      else {
        v5 = (v4 | 0x4711) << 16;
        v4 |= v5;
      }
    }
    else {
      // never ran
      v4 = 0xbb40e64fU;
      v5 = (int)&var_8;
    }
    (*(_DWORD *)&byte_416208) = v4;
    dword_41620c = ~v4;
    return v5;
  }
  v6 = ~(int)v1;
  dword_41620c = v6;
  return v6;
}


void __cdecl sub_406cef(void)
{
  unsigned int v1;
  int v2;

  for (v1 = (unsigned int)&byte_415160; v1 < (unsigned int)&byte_415160; v1 += 4) {
    // never ran
    v2 = *(int *)v1;
    if (v2 != 0) {
      (*(code *)v2)();
    }
  }
  return;
}

// 0x6d2f not written: a value nobody can tell (a register left by a call)


int __cdecl sub_406dbc(int a1)
{
  int v1;

  v1 = dword_419520 ^ (*(int *)&byte_416208);
  if (v1 == 0) {
    // never ran
    return (int)(*(code *)dword_4110e4)(a1);
  }
  return (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


__int64 __cdecl sub_406df9(int a1)
{
  int v1;

  v1 = dword_419528 ^ (*(int *)&byte_416208);
  if (v1 == 0) {
    // never ran
    return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110e0)(0, 0, a1);
  }
  return (*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


__int64 __cdecl sub_406e18(int a1, int a2)
{
  int v1;

  v1 = dword_41952c ^ (*(int *)&byte_416208);
  if (v1 == 0) {
    // never ran
    return (*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_4110dc)(0, 0, a1, a2);
  }
  return (*(unsigned __int64 (__fastcall *)(int, int, int, int))v1)(0, 0, a1, a2);
}

// 0x6e3a not written: a call through an address, and nothing says who removes its parameters (at 0x6e44)


int __cdecl sub_406e5d(int a1, int a2, int a3)
{
  int v1;

  v1 = dword_419530 ^ (*(int *)&byte_416208);
  if (v1 != 0) {
    return (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v1)(0, 0, a1, a2, a3);
  }
  (*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_411148)(0, 0, a1, a2);
  return 1;
}


__int64 __cdecl sub_407158(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411144)(0, 0, a1);
}


int __cdecl sub_40719f(void)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  int v4;

  if (dword_4195b4 == 0) {
    // never ran
    sub_4091ff();
  }
  v1 = dword_4195bc;
  if (v1 == 0) {
    // never ran
    v1 = (int)&byte_4122c4;
  }
  v2 = 0;
  while (true) {
    v3 = *(_BYTE *)v1;
    if (v3 <= ' ') {
      if (v3 == 0) {
        return v1;
      }
      if (v2 == 0) {
        break;
      }
    }
    if (v3 == '"') {
      v2 = v2 == 0;
    }
    v4 = sub_40a6ac((unsigned int)v3);
    if (v4 != 0) {
      // never ran
      v1++;
    }
    v1++;
  }
  while (*(_BYTE *)v1 != 0 && *(_BYTE *)v1 < '!') {
    // never ran
    v1++;
  }
  return v1;
}


void __cdecl sub_407200(_QWORD a1, int a2)
{
  int v1;
  int unaff_RBX;
  int unaff_RSI;
  int unaff_RDI;
  int in_stack_0;
  _BYTE auStack_res8 [4];

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = (int)(unsigned int)_alloca((unsigned int)a2 + 240);
  *(int *)(v1 + 108) = unaff_RBX;
  *(int *)(v1 + 104) = unaff_RSI;
  *(int *)(v1 + 100) = unaff_RDI;
  *(int *)(v1 + 96) = (*(int *)&byte_416208) ^ (int)auStack_res8;
  *(int *)(v1 + 92) = in_stack_0;
  UNRECOVERED(in_stack_0);
}


void __cdecl sub_407245(void)
{
  int unaff_RBP;
  int in_stack_0;

  // right only while nothing it calls raises an exception: what it does then is not written
  *(int *)unaff_RBP = in_stack_0;
  UNRECOVERED(in_stack_0);
}

// 0x752b not written: a call through an address, with a stack whose size is computed


int __cdecl sub_4080ab(char a1, int a2, int a3)
{
  int v1;
  int v2;

  if ((unsigned __int8)(*(_BYTE *)(a2 + 12) & 0x40) == 0 || *(int *)(a2 + 8) != 0) {
    v1 = *(int *)(a2 + 4) - 1;
    *(int *)(a2 + 4) = v1;
    if (v1 < 0) {
      v2 = sub_404d40((int)a1, a2);
      if (v2 == -1) {
        // never ran
        *(int *)a3 = -1;
        return a3;
      }
    }
    else {
      *(char *)*(int *)a2 = a1;
      (*(int *)a2)++;
    }
  }
  (*(int *)a3)++;
  return a3;
}


void __cdecl sub_4080f3(int a1, int a2, int a3, int a4)
{

  if (a2 < 1) {
    return;
  }
  while (a2 > 0) {
    // never ran
    sub_4080ab(a1, a3, a4);
    a2--;
    if (*(int *)a4 == -1) {
      break;
    }
  }
  return;
}


int __cdecl sub_40811f(int a1, int a2, int a3, int a4, int a5)
{
  int v1;

  v1 = *(int *)a5;
  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    *(int *)a5 = 0;
    if (a2 >= 1) {
      while (a2 > 0) {
        sub_4080ab((unsigned int)*(_BYTE *)a1, a3, a4);
        if (*(int *)a4 == -1) {
          // never ran
          if (*(int *)a5 != 42) {
            break;
          }
          sub_4080ab(63, a3, a4);
        }
        a1++;
        a2--;
      }
      if (*(int *)a5 != 0) {
        return a4;
      }
    }
    *(int *)a5 = v1;
    a4 = v1;
    return a4;
  }
  *(int *)a4 += a2;
  return a2;
}

// 0x819f not written: it calls a function that is not written: it jumps to an address that is computed


int __cdecl sub_408ea5(int a1)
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

  _InterlockedExchangeAdd((int *)a1, 1);
  v1 = *(int *)(a1 + 120);
  if (v1 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1, 1);
  }
  v2 = *(int *)(a1 + 128);
  if (v2 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2, 1);
  }
  v3 = *(int *)(a1 + 124);
  if (v3 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3, 1);
  }
  v4 = *(int *)(a1 + 136);
  if (v4 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4, 1);
  }
  v5 = a1 + 28;
  for (v6 = 6; v6 != 0; v6--) {
    if (*(int *)(v5 - 8) != (int)&byte_4169b4) {
      v7 = *(int *)v5;
      if (v7 != 0) {
        // never ran
        _InterlockedExchangeAdd((int *)v7, 1);
      }
    }
    if (*(int *)(v5 - 12) != 0) {
      // never ran
      v8 = *(int *)(v5 - 4);
      if (v8 != 0) {
        _InterlockedExchangeAdd((int *)v8, 1);
      }
    }
    v5 += 16;
  }
  v9 = *(int *)(a1 + 156) + 176;
  _InterlockedExchangeAdd((int *)v9, 1);
  return v9;
}


int __cdecl sub_4091ff(void)
{

  if (dword_4195b4 != 0) {
    return 0;
  }
  sub_40955c(-3);
  dword_4195b4 = 1;
  return 0;
}


int __cdecl sub_409257(int a1)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  sub_404e8f(&frame, 0, 0);
  dword_418020 = 0;
  if (a1 != -2) {
    if (a1 != -3) {
      if (a1 == -4) {
        // never ran
        dword_418020 = 1;
        a1 = *(int *)(frame.f_0 + 4);
      }
    }
    else {
      dword_418020 = 1;
      a1 = (int)(*(code *)dword_4110b8)();
    }
  }
  else {
    // never ran
    dword_418020 = 1;
    a1 = (int)(*(code *)dword_4110b4)();
  }
  if (frame.f_c == 0) {
    return a1;
  }
  v1 = frame.f_8 + 112;
  *(int *)v1 &= 0xfffffffdU;
  return a1;
}


int __cdecl sub_409324(int a1)
{
  int v1;
  int v2;
  int v3;
  unsigned int index;
  int v5;
  unsigned int v6;
  int v7;
  unsigned __int8 v8;
  int v9;
  unsigned int index2;
  int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int index3;
  unsigned __int16 v15;
  int v16;
  int v17;
  unsigned __int16 v18;
  int v19;
  _BYTE var_51C [6];
  _BYTE var_516 [1294];

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_4110b0)(0, 0,*(int *)(a1 + 4), var_51C);
  if (v1 == 0) {
    v2 = a1 + 281;
    v3 = -97 - v2;
    for (index = 0; index < 256; index++) {
      // never ran
      v5 = v2 + (int)index;
      v6 = (unsigned int)v3 + (unsigned int)v5;
      if (v6 < 0xffffffe0U || v6 > 0xfffffff9U) {
        if (v6 > 25) {
          *(_BYTE *)v5 = 0;
          goto LABEL_409494;
        }
        v7 = a1 + (int)index + 25;
        *(_BYTE *)v7 |= 32;
        v8 = (unsigned __int8)(index - 32);
      }
      else {
        v9 = a1 + (int)index + 25;
        *(_BYTE *)v9 |= 16;
        v8 = (unsigned __int8)(index + 32);
      }
      *(_BYTE *)v5 = v8;
LABEL_409494:
      v2 = a1 + 281;
    }
    return v3;
  }
  for (index2 = 0; index2 < 256; index2++) {
    *(_BYTE *)((int)var_516 + index2 + 1038) = (unsigned __int8)index2;
  }
  *(_BYTE *)((int)var_516 + 0x40e) = ' ';
  for (v11 = (int)var_516; *(_BYTE *)v11 != 0; v11 += 2) {
    // never ran
    v12 = *(_BYTE *)(v11 + 1);
    for (v13 = *(_BYTE *)v11; v13 <= v12 && v13 < 256; v13++) {
      *(_BYTE *)((int)var_516 + v13 + 1038) = ' ';
    }
  }
  sub_40b99e(0);
  sub_40b842(0);
  sub_40b842(0);
  for (index3 = 0; index3 < 256; index3++) {
    if ((unsigned __int16)(*(_WORD *)((int)var_516 + index3 * 2 + 14) & 1) == 0) {
      v15 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v16 = v15;
      if ((unsigned __int16)(v15 & 2) == 0) {
        *(_BYTE *)(a1 + index3 + 281) = 0;
        goto LABEL_409445;
      }
      v17 = a1 + (int)index3 + 25;
      *(_BYTE *)v17 |= 32;
      v16 = (unsigned int)v16 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_516 + index3 + 526);
    }
    else {
      v18 = *(_WORD *)((int)var_516 + index3 * 2 + 14);
      v19 = a1 + (int)index3 + 25;
      *(_BYTE *)v19 |= 16;
      v16 = (unsigned int)v18 & 0xffffff00U | (unsigned int)*(_BYTE *)((int)var_516 + index3 + 782);
    }
    *(_BYTE *)(a1 + index3 + 281) = (unsigned __int8)v16;
LABEL_409445:
    ;
  }
  return v16;
}


int __cdecl sub_4094b6(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_405d2b();
  if ((*(int *)(v1 + 112) & dword_416bd8) == 0 || *(int *)(v1 + 108) == 0) {
    sub_409e44();
    v2 = *(int *)(v1 + 104);
    if (v2 != dword_4168bc) {
      // never ran
      if (v2 != 0) {
        v3 = _InterlockedExchangeAdd((int *)v2,-1);
        if (v3 - 1 == 0 && v2 != (int)&byte_416698) {
          sub_409c73(v2);
        }
      }
      *(int *)(v1 + 104) = dword_4168bc;
      v2 = dword_4168bc;
      _InterlockedExchangeAdd((int *)v2, 1);
    }
    sub_409553();
  }
  else {
    // never ran
    v2 = *(int *)(v1 + 104);
  }
  if (v2 != 0) {
    return v2;
  }
  sub_40615c();
  return v2;
}


__int64 __cdecl sub_409553(void)
{

  return sub_409fae(13);
}


int __cdecl sub_40955c(int a1)
{
  int v1;
  int v2;
  int v3;
  __int64 v4;
  int v5;
  __int64 v6;
  int v7;
  int v8;
  int v9;
  int index;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_405d2b();
  sub_4094b6();
  v2 = *(int *)(v1 + 104);
  v3 = sub_409257(a1);
  if (v3 == *(int *)(v2 + 4)) {
    return 0;
  }
  v4 = sub_409cf3();
  if ((int)v4 == 0) {
    return -1;
  }
  rep_movsd((int)v4,*(int *)(v1 + 104), 544);
  *(int *)(int)v4 = 0;
  v5 = sub_409704(v3,(int)v4);
  if (v5 != 0) {
    if (v5 != -1) {
      return v5;
    }
    if ((int)v4 != (int)&byte_416698) {
      // never ran
      sub_409c73((int)v4);
    }
    v6 = sub_404aab();
    *(int *)(int)v6 = 22;
    return v5;
  }
  v7 = *(int *)(v1 + 104);
  v8 = _InterlockedExchangeAdd((int *)v7,-1);
  if (v8 - 1 == 0) {
    v9 = *(int *)(v1 + 104);
    if (v9 != (int)&byte_416698) {
      // never ran
      sub_409c73(v9);
    }
  }
  *(int *)(v1 + 104) = (int)v4;
  _InterlockedExchangeAdd((int *)(int)v4, 1);
  if ((unsigned __int8)(*(_BYTE *)(v1 + 112) & 2) != 0 || (unsigned __int8)((*(_BYTE *)&dword_416bd8) & 1) != 0) {
    return v5;
  }
  sub_409e44();
  dword_418008 = *(int *)((int)v4 + 4);
  dword_41800c = *(int *)((int)v4 + 8);
  dword_41801c = *(int *)((int)v4 + 540);
  for (index = 0; index <= 4; index++) {
    v11 = index * 2;
    *(_WORD *)(v11 + (int)&word_418010) = *(_WORD *)((int)v4 + v11 + 12);
  }
  for (v12 = 0; v12 <= 256; v12++) {
    *(_BYTE *)(v12 + (int)&byte_416490) = *(_BYTE *)(v12 + (int)v4 + 24);
  }
  for (v13 = 0; v13 <= 255; v13++) {
    *(_BYTE *)(v13 + (int)&byte_416598) = *(_BYTE *)(v13 + (int)v4 + 281);
  }
  v14 = dword_4168bc;
  v15 = _InterlockedExchangeAdd((int *)v14,-1);
  if (v15 - 1 == 0) {
    // never ran
    v16 = dword_4168bc;
    if (v16 != (int)&byte_416698) {
      sub_409c73(v16);
    }
  }
  dword_4168bc = (int)v4;
  _InterlockedExchangeAdd((int *)(int)v4, 1);
  sub_4096ce();
  return v5;
}


__int64 __cdecl sub_4096ce(void)
{

  return sub_409fae(13);
}


int __cdecl sub_409704(int a1, int a2)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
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
  unsigned __int8 v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int var_1C;
  _BYTE var_16 [14];

  v1 = sub_409257(a1);
  if (v1 != 0) {
    v2 = 0;
    v3 = 0;
    while (v2 < 240) {
      if (*(int *)(v2 + (int)&byte_4168c0) == v1) {
        // never ran
        sub_4024a0(a2 + 24, 0, 257);
        v4 = v3 * 48;
        for (v5 = 0; v5 < 4; v5++) {
          v6 = v4 + (int)v5 * 8 + (int)&unk_4168d0;
          if (*(_BYTE *)v6 != 0) {
            while (*(_BYTE *)v6 != 0 && *(_BYTE *)(v6 + 1) != 0) {
              v7 = *(_BYTE *)v6;
              while (true) {
                if (v7 > *(_BYTE *)(v6 + 1) || v7 >= 256) {
                  v6 += 2;
                  break;
                }
                v8 = a2 + (int)v7 + 25;
                *(_BYTE *)v8 |= *(_BYTE *)(v5 + (int)&byte_4168b8);
                v7++;
              }
            }
          }
        }
        *(int *)(a2 + 4) = v1;
        *(int *)(a2 + 8) = 1;
        v9 = sub_40921d(v1);
        *(int *)(a2 + 540) = v9;
        v10 = v4 + (int)&unk_4168c4;
        v11 = a2 + 12;
        v12 = 6;
        while (true) {
          if (v12 == 0) {
            sub_409324(a2);
            v13 = 0;
            return v13;
          }
          *(_WORD *)v11 = *(_WORD *)v10;
          v10 += 2;
          v11 += 2;
          v12--;
        }
      }
      else {
        v2 += 48;
        v3++;
      }
    }
    if (v1 != 65000 && v1 != 65001) {
      v14 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110bc)(v3, 0,(unsigned int)(unsigned __int16)v1);
      if (v14 != 0) {
        v15 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_4110b0)(0, 0, v1,&var_1C);
        if (v15 != 0) {
          sub_4024a0(a2 + 24, 0, 257);
          *(int *)(a2 + 4) = v1;
          *(int *)(a2 + 540) = 0;
          v16 = var_1C;
          if (v16 == 0 || v16 == 1) {
            *(int *)(a2 + 8) = 0;
          }
          else {
            // never ran
            v17 = (int)var_16;
            while (*(_BYTE *)v17 != 0) {
              v18 = *(_BYTE *)(v17 + 1);
              if (v18 == 0) {
                break;
              }
              v19 = v18;
              v20 = *(_BYTE *)v17;
              while (true) {
                if (v20 > v19) {
                  v17 += 2;
                  break;
                }
                v21 = a2 + (int)v20 + 25;
                *(_BYTE *)v21 |= 4;
                v20++;
              }
            }
            v22 = a2 + 26;
            v23 = 254;
            while (true) {
              if (v23 == 0) {
                v24 = sub_40921d(*(int *)(a2 + 4));
                *(int *)(a2 + 540) = v24;
                *(int *)(a2 + 8) = 1;
                break;
              }
              *(_BYTE *)v22 |= 8;
              v22++;
              v23--;
            }
          }
          *(int *)(a2 + 12) = 0;
          *(int *)(a2 + 16) = 0;
          *(int *)(a2 + 20) = 0;
          sub_409324(a2);
          v13 = 0;
          return v13;
        }
        if (dword_418020 != 0) {
          // never ran
          sub_4092c5(a2);
          v13 = 0;
          return v13;
        }
      }
    }
    v13 = -1;
    return v13;
  }
  sub_4092c5(a2);
  return 0;
}


int __cdecl sub_4098ef(unsigned __int8 a1, int a2)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  unsigned __int16 v1;
  int v2;
  LocalFrame frame;

  sub_404e8f(&frame, 0, a2);
  v1 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a1 * 2);
  if (frame.f_c == 0) {
    return (unsigned __int16)(v1 & 0x8000);
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return (unsigned __int16)(v1 & 0x8000);
}


int __cdecl sub_409940(unsigned int a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;

  v1 = a1;
  if ((a1 & 3) != 0) {
    while ((v1 & 3) != 0) {
      v2 = (int)v1 + 1;
      if (*(_BYTE *)v1 == 0) {
        return v2 - 1 - a1;
      }
      v1 = v2;
    }
  }
  while (true) {
    v3 = *(_DWORD *)v1;
    v2 = (int)v1 + 4;
    if (((v3 ^ v3 + 0x7efefeff) & 0x81010100U) == -0x7efeff00) {
      v1 = v2;
    }
    else {
      v4 = *(_DWORD *)v1;
      if ((unsigned __int8)v4 == 0) {
        return v1 - a1;
      }
      if ((unsigned __int8)(v4 >> 8) == 0) {
        return v1 + 1 - a1;
      }
      if ((v4 & 0xff0000) == 0) {
        return v1 + 2 - a1;
      }
      v1 = v2;
      if ((v4 & 0xff000000U) == 0) {
        break;
      }
    }
  }
  return v2 - 1 - a1;
}


void __cdecl sub_409c73(int a1)
{
  int v1;
  __int64 v2;
  int v3;
  int v4;

  if (a1 == 0) {
    return;
  }
  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))dword_41108c)(0, 0, dword_4177c0, 0, a1);
  if (v1 != 0) {
    return;
  }
  v2 = sub_404aab();
  v3 = (int)(*(code *)dword_411094)();
  v4 = sub_404abe(v3);
  *(int *)(int)v2 = v4;
  return;
}


int __cdecl sub_409cab(void)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    v2 = sub_40bc7d();
    if (v2 != 0 || dword_418028 == 0) {
      break;
    }
    sub_407166(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_418028) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


__int64 __cdecl sub_409cf3(void)
{
  unsigned int v1;
  int v2;
  __int64 v3;
  __int64 v4;

  v1 = 0;
  while (true) {
    v2 = dword_418028;
    v3 = sub_40bb40();
    if ((int)v3 != 0 || v2 == 0) {
      break;
    }
    v4 = sub_407166(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_418028) {
      return CONCAT44((unsigned int)((unsigned __int64)v4 >> 32),(unsigned int)v3);
    }
    if (v1 == -1) {
      return CONCAT44((unsigned int)((unsigned __int64)v4 >> 32),(unsigned int)v3);
    }
  }
  return v3;
}


__int64 __stdcall sub_409d90(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  unsigned int v9;

  if (a4 == 0) {
    return CONCAT44(a2 / a3,(unsigned int)(CONCAT44(a2 % a3, a1) / (unsigned __int64)a3));
  }
  v1 = a4;
  v2 = a3;
  v3 = a2;
  v4 = a1;
  while (true) {
    v5 = (int)(v1 >> 1);
    if (v5 == 0) {
      break;
    }
    v2 = v2 >> 1 | v1 << 31;
    v1 = v5;
    v4 = v4 >> 1 | v3 << 31;
    v3 >>= 1;
  }
  v6 = (unsigned int)(((unsigned __int64)(v4 >> 1) | (unsigned __int64)v3 << 31) / (unsigned __int64)(v2 >> 1 | v1 << 31));
  v7 = v6 * (unsigned int)a4;
  v8 = (__int64)a3 * (__int64)v6;
  v9 = (unsigned int)((unsigned __int64)v8 >> 32) + v7;
  if (v9 < v7 || (a2 < v9 || a2 <= v9 && a1 < a3 * v6)) {
    v6--;
  }
  return v6;
}

// 0x9e25 not written: a call through an address, with a stack whose size is computed

// 0x9e44 not written: a value nobody can tell (a register left by a call)

// 0x9ecc not written: it calls a function that is not written: a call through an address that may take ecx or edx


__int64 __cdecl sub_409f6c(void)
{

  return sub_409fae(10);
}


int __cdecl sub_409f75(void)
{
  int v1;
  int v2;

  v1 = (int)&dword_416c08;
  v2 = (int)&byte_418030;
  while (v1 < (int)&unk_416d28) {
    if (*(int *)(v1 + 4) == 1) {
      *(int *)v1 = v2;
      sub_406e5d(v2, 4000, 0);
      v2 += 24;
    }
    v1 += 8;
  }
  return 1;
}


__int64 __cdecl sub_409fae(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110cc)(0, 0,*(int *)(a1 * 8 + (int)&dword_416c08));
}


int __cdecl sub_409ff9(void)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110fc)(0, 0, sub_409fc3);
  dword_418180 = v1;
  return v1;
}


__int64 __cdecl sub_40a010(int a1, unsigned int a2)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned int count;
  int v5;
  unsigned int index;
  int v7;
  unsigned int v8;

  v1 = *(int *)(a1 + 60);
  v2 = v1 + a1;
  v3 = *(_WORD *)(v2 + 20);
  count = *(_WORD *)(v2 + 6);
  v5 = v3 + v1 + a1;
  for (index = 0; index < count; index++) {
    v7 = v5 + (int)index * 40;
    v8 = *(_DWORD *)(v7 + 36);
    if (a2 >= v8 && *(_DWORD *)(v7 + 32) + v8 > a2) {
      return CONCAT44(index,(unsigned int)v7 + 24);
    }
  }
  return CONCAT44(index, 0);
}


int __cdecl sub_40a060(int a1)
{
  int v1;
  __int64 v2;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_40a120(4194304);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = sub_40a010(4194304, a1 - 4194304);
  if ((int)v2 == 0) {
    // never ran
    return 0;
  }
  return *(int *)((int)v2 + 36) > -1;
}


int __cdecl sub_40a120(int a1)
{
  int v1;

  if (*(_WORD *)a1 != 23117) {
    // never ran
    return 0;
  }
  v1 = *(int *)(a1 + 60) + a1;
  if (*(int *)v1 != 17744) {
    return 0;
  }
  return *(_WORD *)(v1 + 24) == 267;
}


int __cdecl sub_40a180(void)
{
  int v1;

  // right only while nothing it calls raises an exception: what it does then is not written
  sub_4062be();
  v1 = sub_40a1c4();
  sub_40a1be();
  return v1;
}


__int64 __cdecl sub_40a1be(void)
{

  return sub_4062c7();
}

// 0xa1c4 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_40a27c(void)
{

  return (unsigned int)(sub_40a180() != 0) - 1;
}


int __cdecl sub_40a2b7(int a1)
{

  dword_418184 = a1;
  return a1;
}


int __cdecl sub_40a2c4(int a1)
{

  dword_418188 = a1;
  return a1;
}


int __cdecl sub_40a2de(int a1)
{

  dword_41818c = a1;
  dword_418190 = a1;
  dword_418194 = a1;
  dword_418198 = a1;
  return a1;
}


int __cdecl sub_40a4ef(int a1)
{

  dword_4181a0 = a1;
  return a1;
}


int __cdecl sub_40a652(int a1, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int16 v2;
  int v3;
  LocalFrame frame;

  sub_404e8f(&frame, 0, a1);
  if ((unsigned __int8)(*(_BYTE *)(frame.f_4 + (unsigned int)a2 + 25) & a4) == 0) {
    if (a3 == 0) {
      v1 = 0;
      goto LABEL_40a698;
    }
    v2 = *(_WORD *)(*(int *)(frame.f_0 + 144) + (unsigned int)a2 * 2);
    if ((v2 & a3) == 0) {
      v1 = 0;
      goto LABEL_40a698;
    }
  }
  v1 = 1;
LABEL_40a698:
  if (frame.f_c == 0) {
    return v1;
  }
  v3 = frame.f_8 + 112;
  *(int *)v3 &= 0xfffffffdU;
  return v1;
}


int __cdecl sub_40a6ac(int a1)
{

  return sub_40a652(0, a1, 0, 4);
}


__int64 __cdecl sub_40a6c2(int a1, int a2, int a3)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  __int64 v4;
  int v5;
  int v6;
  __int64 v7;
  __int64 v8;

  if (a1 != 0 && a2 != 0) {
    if (a3 != 0) {
      v1 = a1 - a3;
      while (a2 != 0) {
        v2 = *(_BYTE *)a3;
        *(_BYTE *)(v1 + a3) = v2;
        if (v2 == 0) {
          break;
        }
        a3++;
        a2--;
      }
      if (a2 != 0) {
        v3 = 0;
        return CONCAT44((unsigned int)a2,(unsigned int)v3);
      }
      *(_BYTE *)a1 = 0;
      v4 = sub_404aab();
      v5 = 34;
      v6 = (int)v4;
      goto LABEL_40a6e4;
    }
    *(_BYTE *)a1 = 0;
  }
  v7 = sub_404aab();
  v5 = 22;
  v6 = (int)v7;
LABEL_40a6e4:
  *(int *)v6 = v5;
  v8 = sub_404a3c();
  a2 = (int)((unsigned __int64)v8 >> 32);
  v3 = (unsigned __int8)v5;
  return CONCAT44((unsigned int)a2,(unsigned int)v3);
}

// 0xb63e not written: a call through an address, with a stack whose size is computed


int __cdecl sub_40b842(int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_404e8f(&frame, 0, a1);
  v1 = sub_40b63e();
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}


void __cdecl sub_40b888(int a1)
{
  int v1;

  if (a1 == 0) {
    return;
  }
  v1 = a1 - 8;
  if (*(int *)v1 != 56797) {
    return;
  }
  sub_409c73(v1);
  return;
}

// 0xb8a6 not written: a call through an address, with a stack whose size is computed


int __cdecl sub_40b99e(int a1)
{
  typedef struct {
    unsigned __int8 unknown_0[8];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  LocalFrame frame;

  sub_404e8f(&frame, 0, a1);
  v1 = sub_40b8a6();
  if (frame.f_c == 0) {
    return v1;
  }
  v2 = frame.f_8 + 112;
  *(int *)v2 &= 0xfffffffdU;
  return v1;
}

// 0xbb40 not written: it calls a function that is not written: a call through an address that may take ecx or edx

// 0xbc7d not written: a call through an address, with a stack whose size is computed


__int64 __cdecl sub_40bd43(int a1)
{
  __int64 v1;

  if (a1 != 0) {
    return (*(unsigned __int64 (__fastcall *)(int, int, int, int, int))dword_411064)(0, 0, dword_4177c0, 0, a1);
  }
  v1 = sub_404aab();
  *(int *)(int)v1 = 22;
  return sub_404a3c() | 0xffffffffULL;
}

// 0xbdec not written: a call through an address that may take ecx or edx


int __cdecl sub_40c240(void)
{

  return sub_40b130();
}

// 0x10158 is the import GetAdaptersInfo

// 0x1015e not written: it jumps to an address that is computed


int __cdecl sub_401000(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  unsigned __int16 v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;

  sub_4024a0(a2, 0,*(int *)(a1 + 84));
  v1 = *(int *)(a1 + 84);
  v2 = sub_40241d(a2, v1, a3, v1);
  if (v2 == 0) {
    // never ran
    v3 = *(int *)(a2 + 60);
    sub_4024a0(a2, 0, v3 + 2);
    *(int *)(a2 + 60) = v3;
    v4 = *(_WORD *)(a1 + 20);
    v5 = v4 + a1;
    v6 = 0;
    while (true) {
      if (*(_WORD *)(a1 + 6) <= v6) {
        return 0;
      }
      v7 = v5 + (int)v6 * 40;
      v8 = v7 + 40;
      if (*(int *)v8 != 0) {
        v9 = *(int *)(v7 + 44);
        v10 = *(int *)(v7 + 36) + a2;
        sub_4024a0(v10, 0,*(int *)(v7 + 32));
        v11 = *(int *)v8;
        v12 = sub_40241d(v10, v11, v9 + a3, v11);
        if (v12 != 0) {
          break;
        }
      }
      v6++;
    }
  }
  return 1;
}


int __cdecl sub_401325(int a1, int a2)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int count;
  unsigned int index;
  unsigned __int16 v9;
  unsigned __int16 v10;
  int v11;
  int v12;
  int v13;

  if (*(int *)(a1 + 52) == a2) {
    // never ran
    return 0;
  }
  if ((unsigned __int8)(*(_BYTE *)(a1 + 22) & 1) != 0) {
    // never ran
    return 1;
  }
  v1 = *(int *)(a1 + 160);
  v2 = *(_DWORD *)(a1 + 164);
  if (v1 != 0 && v2 != 0) {
    // never ran
    v3 = (unsigned int)a2 - *(_DWORD *)(a1 + 52);
    v4 = 0;
    for (v5 = v1 + a2; *(int *)v5 != 0 && v4 < v2; v5 += *(int *)(v5 + 4)) {
      v6 = *(_DWORD *)(v5 + 4);
      count = v6 - 8 >> 1;
      if (count != 0) {
        for (index = 0; index < count; index++) {
          v9 = *(_WORD *)(v5 + index * 2 + 8);
          v10 = (unsigned __int16)(v9 >> 12);
          v11 = (unsigned __int16)(v9 & 0xfff) + *(int *)v5 + a2;
          if (v10 == 1) {
            v12 = v3 >> 16;
          }
          else {
            if (v10 != 2) {
              if (v10 != 3 && v10 != 10) {
                goto LABEL_4013c1;
              }
              v13 = *(int *)v11 + (int)v3;
              *(int *)v11 = v13;
              goto LABEL_4013c1;
            }
            v12 = (unsigned __int16)v3;
          }
          *(int *)v11 += v12;
LABEL_4013c1:
          ;
        }
      }
      v4 += v6;
    }
  }
  return 0;
}


int __cdecl sub_401447(int a1, int a2, int a3)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  unsigned int v6;

  v1 = *(int *)(a1 + 60) + a1;
  v2 = *(_DWORD *)(v1 + 124);
  v3 = *(_DWORD *)(v1 + 120) + (unsigned int)a1;
  v4 = *(int *)(v3 + 36) + a2 * 2 + a1;
  v5 = *(int *)(v3 + 28) + (int)*(_WORD *)v4 * 4;
  v6 = *(_DWORD *)(v5 + a1) + (unsigned int)a1;
  *(_DWORD *)a3 = v6;
  if (v6 < v3 || v2 + v3 <= v6) {
    // never ran
    return 0;
  }
  return 1;
}


int __cdecl sub_401491(int a1, int a2, int a3)
{
  unsigned __int8 v1;
  int v2;
  __int64 v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int var_8;

  var_8 = 0;
  if (a1 == 0) {
    // never ran
    return 1;
  }
  if (a2 == 0) {
    // never ran
    v1 = 1;
  }
  else {
    // never ran
    v2 = *(int *)(a1 + 60) + a1;
    v3 = sub_401531(a1, v2);
    if ((int)v3 == 1) {
      v1 = 1;
    }
    else {
      v4 = sub_401000(v2, a2, a1);
      if (v4 == 1) {
        v1 = 1;
      }
      else {
        v5 = sub_40119d();
        if (v5 == 1) {
          v1 = 1;
        }
        else {
          v6 = sub_401325(v2, a2);
          if (v6 == 1) {
            v1 = 1;
          }
          else {
            v7 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int))dword_4110ec)(0, 0, a2, 0xaefc6, 64,&var_8);
            if (v7 == 0) {
              v1 = 1;
            }
            else {
              v8 = *(int *)(v2 + 40) + a2;
              if (v8 == 0) {
                v1 = 1;
              }
              else {
                v9 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int))v8)(0, 0, a2, 1, 0);
                if (v9 == 0) {
                  v1 = 1;
                }
                else {
                  *(int *)a3 = a2;
                  v1 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return v1;
}


__int64 __cdecl sub_401531(int a1, int a2)
{
  int v1;
  unsigned __int8 v2;
  unsigned __int16 v3;

  if (*(_WORD *)a1 != 23117 || *(int *)a2 != 17744) {
    // never ran
    v1 = 23117;
    v2 = 1;
  }
  else {
    // never ran
    if (*(_WORD *)(a2 + 4) != 332) {
      v1 = 332;
      v2 = 1;
    }
    else if (*(_WORD *)(a2 + 24) != 267) {
      v1 = 267;
      v2 = 1;
    }
    else {
      v3 = *(_WORD *)(a2 + 22);
      if ((unsigned __int16)(v3 & 2) == 0) {
        v1 = 267;
        v2 = 1;
      }
      else {
        v1 = 8192;
        v2 = (unsigned __int16)(v3 & 0x2000) == 0;
      }
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)v2);
}


int __cdecl sub_40157d(int a1, int a2, int a3, int a4)
{

  return -(unsigned int)(CryptStringToBinaryA(a1, a2, 1, a3, a4, 0, 0) != 0) + 1;
}


int __cdecl sub_40159f(int a1, int a2, int a3, int a4)
{

  return -(unsigned int)(CryptBinaryToStringA(a1, a2, 0x40000001, a3, a4) != 0) + 1;
}


__int64 __cdecl sub_40166e(void)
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

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_41117c)(0, 0, 0);
  v2 = dword_411028;
  v3 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v2)(0, 0, v1);
  v4 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v2)(0, 0, v1);
  v5 = dword_411048;
  v6 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int))v5)(0, 0, 0, 103, 0, 0, 0, 8192);
  v7 = dword_411158;
  v8 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v7)(0, 0, v6);
  dword_417114 = v8;
  v9 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int))v5)(0, 0, 0, 102, 0, 0, 0, 8192);
  v10 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))v7)(0, 0, v9);
  dword_417118 = v10;
  v11 = SelectObject(v3, dword_417114);
  v12 = SelectObject(v4, dword_417118);
  GetObjectW(dword_417114, 24,&byte_41711c);
  (*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int))dword_411014)(0, 0, v4, 0, 0, dword_417120, dword_417124, v3, 0, 0, 0x660046);
  GetObjectW(dword_417118, 24,&byte_417134);
  SelectObject(v3, v11);
  SelectObject(v4, v12);
  DeleteDC(v3);
  DeleteDC(v4);
  return (*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_411180)(0, 0, 0, v1);
}


int __cdecl sub_401769(int a1)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, int))dword_411164)(0, 0, 0,&byte_4112c8,&byte_4112c4, 0xcf0000,-0x80000000, 0, 516, 352, 0, 0, a1, 0);
  if (v1 == 0) {
    // never ran
    return v1;
  }
  ShowWindow(v1, 3);
  UpdateWindow(v1);
  return 1;
}


__int64 __cdecl sub_401827(unsigned int a1)
{
  typedef struct {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    __int64 f_14;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
  } LocalFrame;
  int v1;
  LocalFrame frame;

  frame.f_0 = 48;
  frame.f_4 = 3;
  frame.f_8 = (int)sub_401b77;
  frame.f_c = 0;
  frame.f_10 = 0;
  frame.f_14 = a1;
  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))dword_411190)(0, 0, 0, 0x7f00);
  frame.f_1c = v1;
  frame.f_20 = 6;
  frame.f_24 = (int)&byte_4112c4;
  frame.f_28 = (int)&byte_4112c8;
  frame.f_2c = 0;
  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411160)(0, 0,&frame);
}


int __cdecl sub_401eb4(int a1, int a2, int a3)
{
  unsigned __int8 v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  if (a2 == 0) {
    // never ran
    return 1;
  }
  if (a3 == 0) {
    // never ran
    v1 = 1;
  }
  else {
    // never ran
    v2 = sub_4045d0();
    if (v2 != 0) {
      v3 = sub_4045d0();
      if (v3 != 0) {
        v4 = sub_4045d0();
        if (v4 != 0) {
          v5 = dword_41600c;
          for (v6 = v5; *(_BYTE *)v6 != 0; v6++) {
          }
          *(int *)a2 = v3 + (v6 - v5);
          *(_BYTE *)v4 = 0;
          v7 = sub_4045d0();
          if (v7 != 0) {
            v8 = sub_4045d0();
            if (v8 != 0) {
              v9 = dword_416014;
              for (v10 = v9; *(_BYTE *)v10 != 0; v10++) {
              }
              *(int *)a3 = v7 + (v10 - v9);
              *(_BYTE *)v8 = 0;
            }
          }
        }
      }
    }
    if (*(int *)a2 == 0) {
      v1 = 1;
    }
    else {
      v1 = *(int *)a3 == 0;
    }
  }
  return v1;
}


int __cdecl sub_40241d(int a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned __int8 v1;
  __int64 v2;
  int v3;
  int v4;
  __int64 v5;
  __int64 v6;

  if (a4 == 0) {
    // never ran
    return 0;
  }
  if (a1 != 0) {
    // never ran
    if (a3 == 0 || a2 < a4) {
      sub_4024a0(a1, 0, a2);
      if (a3 != 0) {
        if (a4 <= a2) {
          v1 = 22;
          return v1;
        }
        v2 = sub_404aab();
        v3 = 34;
        v4 = (int)v2;
      }
      else {
        v5 = sub_404aab();
        v3 = 22;
        v4 = (int)v5;
      }
      *(int *)v4 = v3;
      sub_404a3c();
      v1 = (unsigned __int8)v3;
    }
    else {
      sub_403f80();
      v1 = 0;
    }
    return v1;
  }
  v6 = sub_404aab();
  *(int *)(int)v6 = 22;
  sub_404a3c();
  return 22;
}


int __cdecl sub_402530(int a1, unsigned int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  __int64 v5;
  __int64 v6;
  int var_24;
  int var_20 [7];

  var_24 = 0;
  memset(var_20, 0, 28);
  if (a3 != 0) {
    // never ran
    if (a2 == 0 || a1 != 0) {
      var_20[2] = 66;
      var_20[1] = a1;
      var_24 = a1;
      if (a2 < 0x40000000) {
        var_20[0] = a2 * 2;
      }
      else {
        var_20[0] = 0x7fffffff;
      }
      v1 = sub_404f17();
      if (a1 != 0) {
        v2 = var_20[0] - 1;
        var_20[0] = v2;
        if (v2 < 0) {
          sub_404d40(0,&var_24);
          v3 = var_24;
        }
        else {
          *(_BYTE *)var_24 = 0;
          v3 = var_24 + 1;
          var_24 = v3;
        }
        v4 = var_20[0] - 1;
        var_20[0] = v4;
        if (v4 < 0) {
          sub_404d40(0,&var_24);
        }
        else {
          *(_BYTE *)v3 = 0;
        }
      }
    }
    else {
      v5 = sub_404aab();
      *(int *)(int)v5 = 22;
      sub_404a3c();
      v1 = -1;
    }
    return v1;
  }
  v6 = sub_404aab();
  *(int *)(int)v6 = 22;
  sub_404a3c();
  return -1;
}


int __cdecl sub_402604(void)
{
  int v1;
  unsigned int v2;

  v1 = sub_405d2b();
  v2 = *(_DWORD *)(v1 + 20) * 0x343fd + 0x269ec3;
  *(_DWORD *)(v1 + 20) = v2;
  return v2 >> 16 & 0x7fff;
}


int __cdecl sub_402625(int a1)
{
  int v1;

  v1 = sub_405d2b();
  *(int *)(v1 + 20) = a1;
  return v1;
}


int __cdecl sub_402807(int a1, int a2, unsigned int a3)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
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
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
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
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  int v114;
  int v115;
  int v116;
  int v117;
  int v118;
  int v119;
  int v120;
  int v121;
  int v122;
  int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  int v129;
  int v130;
  int v131;
  int v132;
  int v133;
  int v134;
  int v135;
  int v136;
  int v137;
  int v138;
  int v139;
  int v140;
  int v141;
  int v142;
  int v143;
  int v144;
  int v145;
  int v146;
  int v147;
  int v148;
  int v149;
  int v150;
  int v151;
  int v152;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  if (a3 == 1) {
    // never ran
    v1 = *(_BYTE *)a1;
    v2 = *(_BYTE *)a2;
  }
  else {
    // never ran
    if (a3 == 2) {
      v3 = (int)*(_BYTE *)a1 - (int)*(_BYTE *)a2;
      if (v3 != 0) {
        return (unsigned int)(v3 > 0) * 2 - 1;
      }
      v1 = *(_BYTE *)(a1 + 1);
      v2 = *(_BYTE *)(a2 + 1);
    }
    else if (a3 == 3) {
      v4 = (int)*(_BYTE *)a1 - (int)*(_BYTE *)a2;
      if (v4 != 0) {
        return (unsigned int)(v4 > 0) * 2 - 1;
      }
      v5 = (int)*(_BYTE *)(a1 + 1) - (int)*(_BYTE *)(a2 + 1);
      if (v5 != 0) {
        return (unsigned int)(v5 > 0) * 2 - 1;
      }
      v1 = *(_BYTE *)(a1 + 2);
      v2 = *(_BYTE *)(a2 + 2);
    }
    else {
      if (a3 != 4) {
        while (a3 > 31) {
          v6 = *(int *)a1;
          if (v6 == *(int *)a2) {
            v7 = 0;
          }
          else {
            v8 = (int)(unsigned __int8)v6 - (int)*(_BYTE *)a2;
            if (v8 != 0) {
              v7 = (unsigned int)(v8 > 0) * 2 - 1;
              return v7;
            }
            v9 = (int)*(_BYTE *)(a1 + 1) - (int)*(_BYTE *)(a2 + 1);
            if (v9 != 0) {
              v7 = (unsigned int)(v9 > 0) * 2 - 1;
              return v7;
            }
            v10 = (int)*(_BYTE *)(a1 + 2) - (int)*(_BYTE *)(a2 + 2);
            if (v10 != 0) {
              v7 = (unsigned int)(v10 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 3) - (int)*(_BYTE *)(a2 + 3);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          v11 = *(int *)(a1 + 4);
          if (v11 == *(int *)(a2 + 4)) {
            v7 = 0;
          }
          else {
            v12 = (int)(unsigned __int8)v11 - (int)*(_BYTE *)(a2 + 4);
            if (v12 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v12 > 0)) * 2 - 1;
              return v7;
            }
            v13 = (int)*(_BYTE *)(a1 + 5) - (int)*(_BYTE *)(a2 + 5);
            if (v13 != 0) {
              v7 = (unsigned int)(v13 > 0) * 2 - 1;
              return v7;
            }
            v14 = (int)*(_BYTE *)(a1 + 6) - (int)*(_BYTE *)(a2 + 6);
            if (v14 != 0) {
              v7 = (unsigned int)(v14 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 7) - (int)*(_BYTE *)(a2 + 7);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          v15 = *(int *)(a1 + 8);
          if (v15 == *(int *)(a2 + 8)) {
            v7 = 0;
          }
          else {
            v16 = (int)(unsigned __int8)v15 - (int)*(_BYTE *)(a2 + 8);
            if (v16 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v16 > 0)) * 2 - 1;
              return v7;
            }
            v17 = (int)*(_BYTE *)(a1 + 9) - (int)*(_BYTE *)(a2 + 9);
            if (v17 != 0) {
              v7 = (unsigned int)(v17 > 0) * 2 - 1;
              return v7;
            }
            v18 = (int)*(_BYTE *)(a1 + 10) - (int)*(_BYTE *)(a2 + 10);
            if (v18 != 0) {
              v7 = (unsigned int)(v18 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 11) - (int)*(_BYTE *)(a2 + 11);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          v19 = *(int *)(a1 + 12);
          if (v19 == *(int *)(a2 + 12)) {
            v7 = 0;
          }
          else {
            v20 = (int)(unsigned __int8)v19 - (int)*(_BYTE *)(a2 + 12);
            if (v20 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v20 > 0)) * 2 - 1;
              return v7;
            }
            v21 = (int)*(_BYTE *)(a1 + 13) - (int)*(_BYTE *)(a2 + 13);
            if (v21 != 0) {
              v7 = (unsigned int)(v21 > 0) * 2 - 1;
              return v7;
            }
            v22 = (int)*(_BYTE *)(a1 + 14) - (int)*(_BYTE *)(a2 + 14);
            if (v22 != 0) {
              v7 = (unsigned int)(v22 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 15) - (int)*(_BYTE *)(a2 + 15);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          if (*(int *)(a1 + 16) == *(int *)(a2 + 16)) {
            v7 = 0;
          }
          else {
            v23 = (int)*(_BYTE *)(a1 + 16) - (int)*(_BYTE *)(a2 + 16);
            if (v23 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v23 > 0)) * 2 - 1;
              return v7;
            }
            v24 = (int)*(_BYTE *)(a1 + 17) - (int)*(_BYTE *)(a2 + 17);
            if (v24 != 0) {
              v7 = (unsigned int)(v24 > 0) * 2 - 1;
              return v7;
            }
            v25 = (int)*(_BYTE *)(a1 + 18) - (int)*(_BYTE *)(a2 + 18);
            if (v25 != 0) {
              v7 = (unsigned int)(v25 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 19) - (int)*(_BYTE *)(a2 + 19);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          v26 = *(int *)(a1 + 20);
          if (v26 == *(int *)(a2 + 20)) {
            v7 = 0;
          }
          else {
            v27 = (int)(unsigned __int8)v26 - (int)*(_BYTE *)(a2 + 20);
            if (v27 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v27 > 0)) * 2 - 1;
              return v7;
            }
            v28 = (int)*(_BYTE *)(a1 + 21) - (int)*(_BYTE *)(a2 + 21);
            if (v28 != 0) {
              v7 = (unsigned int)(v28 > 0) * 2 - 1;
              return v7;
            }
            v29 = (int)*(_BYTE *)(a1 + 22) - (int)*(_BYTE *)(a2 + 22);
            if (v29 != 0) {
              v7 = (unsigned int)(v29 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 23) - (int)*(_BYTE *)(a2 + 23);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          v30 = *(int *)(a1 + 24);
          if (v30 == *(int *)(a2 + 24)) {
            v7 = 0;
          }
          else {
            v31 = (int)(unsigned __int8)v30 - (int)*(_BYTE *)(a2 + 24);
            if (v31 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v31 > 0)) * 2 - 1;
              return v7;
            }
            v32 = (int)*(_BYTE *)(a1 + 25) - (int)*(_BYTE *)(a2 + 25);
            if (v32 != 0) {
              v7 = (unsigned int)(v32 > 0) * 2 - 1;
              return v7;
            }
            v33 = (int)*(_BYTE *)(a1 + 26) - (int)*(_BYTE *)(a2 + 26);
            if (v33 != 0) {
              v7 = (unsigned int)(v33 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 27) - (int)*(_BYTE *)(a2 + 27);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
          }
          if (v7 != 0) {
            return v7;
          }
          v34 = *(int *)(a1 + 28);
          if (v34 != *(int *)(a2 + 28)) {
            v35 = (int)(unsigned __int8)v34 - (int)*(_BYTE *)(a2 + 28);
            if (v35 != 0) {
              v7 = ((unsigned int)v7 & 0xffffff00U | (unsigned int)(unsigned __int8)(v35 > 0)) * 2 - 1;
              return v7;
            }
            v36 = (int)*(_BYTE *)(a1 + 29) - (int)*(_BYTE *)(a2 + 29);
            if (v36 != 0) {
              v7 = (unsigned int)(v36 > 0) * 2 - 1;
              return v7;
            }
            v37 = (int)*(_BYTE *)(a1 + 30) - (int)*(_BYTE *)(a2 + 30);
            if (v37 != 0) {
              v7 = (unsigned int)(v37 > 0) * 2 - 1;
              return v7;
            }
            v7 = (int)*(_BYTE *)(a1 + 31) - (int)*(_BYTE *)(a2 + 31);
            if (v7 != 0) {
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
            }
            if (v7 != 0) {
              return v7;
            }
          }
          a1 += 32;
          a2 += 32;
          a3 -= 32;
        }
        v38 = a1 + (int)a3;
        v39 = a2 + (int)a3;
        switch(a3) {
        case 0:
          goto LABEL_403109;
        case 1:
          goto LABEL_403525;
        case 2:
          goto LABEL_40396a;
        case 3:
          goto LABEL_403da0;
        case 4:
          goto LABEL_403086;
        case 5:
          goto LABEL_40348e;
        case 6:
          goto LABEL_4038d3;
        case 7:
          goto LABEL_403d09;
        case 8:
          goto LABEL_402fef;
        case 9:
          goto LABEL_4033f6;
        case 10:
          goto LABEL_40383b;
        case 11:
          goto LABEL_403c72;
        case 12:
          goto LABEL_402f57;
        case 13:
          goto LABEL_40335f;
        case 14:
          goto LABEL_4037a4;
        case 15:
          goto LABEL_403bda;
        case 16:
          goto LABEL_402ec0;
        case 17:
          goto LABEL_4032c8;
        case 18:
          goto LABEL_40370d;
        case 19:
          goto LABEL_403b43;
        case 20:
          goto LABEL_402e29;
        case 21:
          goto LABEL_403231;
        case 22:
          goto LABEL_403676;
        case 23:
          goto LABEL_403aac;
        case 25:
          goto LABEL_40319a;
        case 26:
          goto LABEL_4035df;
        case 27:
          goto LABEL_403a15;
        case 28:
          v40 = *(int *)(v38 - 28);
          if (v40 == *(int *)(v39 - 28)) {
            break;
          }
          v41 = (int)(unsigned __int8)v40 - (int)*(_BYTE *)(v39 - 28);
          if (v41 == 0) {
            v42 = (int)*(_BYTE *)(v38 - 27) - (int)*(_BYTE *)(v39 - 27);
            if (v42 == 0) {
              v43 = (int)*(_BYTE *)(v38 - 26) - (int)*(_BYTE *)(v39 - 26);
              if (v43 == 0) {
                v7 = (int)*(_BYTE *)(v38 - 25) - (int)*(_BYTE *)(v39 - 25);
                if (v7 != 0) {
                  v7 = (unsigned int)(v7 > 0) * 2 - 1;
                }
                if (v7 == 0) {
                  break;
                }
                return v7;
              }
              v7 = (unsigned int)(v43 > 0) * 2 - 1;
              return v7;
            }
            v7 = (unsigned int)(v42 > 0) * 2 - 1;
            return v7;
          }
          v7 = (unsigned int)(v41 > 0) * 2 - 1;
          return v7;
        case 29:
          v44 = *(int *)(v38 - 29);
          if (v44 == *(int *)(v39 - 29)) {
            goto LABEL_40319a;
          }
          v45 = (int)(unsigned __int8)v44 - (int)*(_BYTE *)(v39 - 29);
          if (v45 == 0) {
            v46 = (int)*(_BYTE *)(v38 - 28) - (int)*(_BYTE *)(v39 - 28);
            if (v46 == 0) {
              v47 = (int)*(_BYTE *)(v38 - 27) - (int)*(_BYTE *)(v39 - 27);
              if (v47 == 0) {
                v7 = (int)*(_BYTE *)(v38 - 26) - (int)*(_BYTE *)(v39 - 26);
                if (v7 != 0) {
                  v7 = (unsigned int)(v7 > 0) * 2 - 1;
                }
                if (v7 != 0) {
                  return v7;
                }
                goto LABEL_40319a;
              }
              v7 = (unsigned int)(v47 > 0) * 2 - 1;
              return v7;
            }
            v7 = (unsigned int)(v46 > 0) * 2 - 1;
            return v7;
          }
          v7 = (unsigned int)(v45 > 0) * 2 - 1;
          return v7;
        case 30:
          v48 = *(int *)(v38 - 30);
          if (v48 == *(int *)(v39 - 30)) {
            goto LABEL_4035df;
          }
          v49 = (int)(unsigned __int8)v48 - (int)*(_BYTE *)(v39 - 30);
          if (v49 == 0) {
            v50 = (int)*(_BYTE *)(v38 - 29) - (int)*(_BYTE *)(v39 - 29);
            if (v50 == 0) {
              v51 = (int)*(_BYTE *)(v38 - 28) - (int)*(_BYTE *)(v39 - 28);
              if (v51 == 0) {
                v7 = (int)*(_BYTE *)(v38 - 27) - (int)*(_BYTE *)(v39 - 27);
                if (v7 != 0) {
                  v7 = (unsigned int)(v7 > 0) * 2 - 1;
                }
                if (v7 != 0) {
                  return v7;
                }
                goto LABEL_4035df;
              }
              v7 = (unsigned int)(v51 > 0) * 2 - 1;
              return v7;
            }
            v7 = (unsigned int)(v50 > 0) * 2 - 1;
            return v7;
          }
          v7 = (unsigned int)(v49 > 0) * 2 - 1;
          return v7;
        case 31:
          if (*(int *)(v38 - 31) == *(int *)(v39 - 31)) {
            goto LABEL_403a15;
          }
          v52 = (int)*(_BYTE *)(v38 - 31) - (int)*(_BYTE *)(v39 - 31);
          if (v52 == 0) {
            v53 = (int)*(_BYTE *)(v38 - 30) - (int)*(_BYTE *)(v39 - 30);
            if (v53 == 0) {
              v54 = (int)*(_BYTE *)(v38 - 29) - (int)*(_BYTE *)(v39 - 29);
              if (v54 == 0) {
                v7 = (int)*(_BYTE *)(v38 - 28) - (int)*(_BYTE *)(v39 - 28);
                if (v7 != 0) {
                  v7 = (unsigned int)(v7 > 0) * 2 - 1;
                }
                if (v7 != 0) {
                  return v7;
                }
                goto LABEL_403a15;
              }
              v7 = (unsigned int)(v54 > 0) * 2 - 1;
              return v7;
            }
            v7 = (unsigned int)(v53 > 0) * 2 - 1;
            return v7;
          }
          v7 = (unsigned int)(v52 > 0) * 2 - 1;
          return v7;
        }
        v55 = *(int *)(v38 - 24);
        if (v55 != *(int *)(v39 - 24)) {
          v56 = (int)(unsigned __int8)v55 - (int)*(_BYTE *)(v39 - 24);
          if (v56 != 0) {
            v7 = (unsigned int)(v56 > 0) * 2 - 1;
            return v7;
          }
          v57 = (int)*(_BYTE *)(v38 - 23) - (int)*(_BYTE *)(v39 - 23);
          if (v57 != 0) {
            v7 = (unsigned int)(v57 > 0) * 2 - 1;
            return v7;
          }
          v58 = (int)*(_BYTE *)(v38 - 22) - (int)*(_BYTE *)(v39 - 22);
          if (v58 != 0) {
            v7 = (unsigned int)(v58 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 21) - (int)*(_BYTE *)(v39 - 21);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_402e29:
        v59 = *(int *)(v38 - 20);
        if (v59 != *(int *)(v39 - 20)) {
          v60 = (int)(unsigned __int8)v59 - (int)*(_BYTE *)(v39 - 20);
          if (v60 != 0) {
            v7 = (unsigned int)(v60 > 0) * 2 - 1;
            return v7;
          }
          v61 = (int)*(_BYTE *)(v38 - 19) - (int)*(_BYTE *)(v39 - 19);
          if (v61 != 0) {
            v7 = (unsigned int)(v61 > 0) * 2 - 1;
            return v7;
          }
          v62 = (int)*(_BYTE *)(v38 - 18) - (int)*(_BYTE *)(v39 - 18);
          if (v62 != 0) {
            v7 = (unsigned int)(v62 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 17) - (int)*(_BYTE *)(v39 - 17);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_402ec0:
        v63 = *(int *)(v38 - 16);
        if (v63 != *(int *)(v39 - 16)) {
          v64 = (int)(unsigned __int8)v63 - (int)*(_BYTE *)(v39 - 16);
          if (v64 != 0) {
            v7 = (unsigned int)(v64 > 0) * 2 - 1;
            return v7;
          }
          v65 = (int)*(_BYTE *)(v38 - 15) - (int)*(_BYTE *)(v39 - 15);
          if (v65 != 0) {
            v7 = (unsigned int)(v65 > 0) * 2 - 1;
            return v7;
          }
          v66 = (int)*(_BYTE *)(v38 - 14) - (int)*(_BYTE *)(v39 - 14);
          if (v66 != 0) {
            v7 = (unsigned int)(v66 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 13) - (int)*(_BYTE *)(v39 - 13);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_402f57:
        if (*(int *)(v38 - 12) != *(int *)(v39 - 12)) {
          v67 = (int)*(_BYTE *)(v38 - 12) - (int)*(_BYTE *)(v39 - 12);
          if (v67 != 0) {
            v7 = (unsigned int)(v67 > 0) * 2 - 1;
            return v7;
          }
          v68 = (int)*(_BYTE *)(v38 - 11) - (int)*(_BYTE *)(v39 - 11);
          if (v68 != 0) {
            v7 = (unsigned int)(v68 > 0) * 2 - 1;
            return v7;
          }
          v69 = (int)*(_BYTE *)(v38 - 10) - (int)*(_BYTE *)(v39 - 10);
          if (v69 != 0) {
            v7 = (unsigned int)(v69 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 9) - (int)*(_BYTE *)(v39 - 9);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_402fef:
        v70 = *(int *)(v38 - 8);
        if (v70 != *(int *)(v39 - 8)) {
          v71 = (int)(unsigned __int8)v70 - (int)*(_BYTE *)(v39 - 8);
          if (v71 != 0) {
            v7 = (unsigned int)(v71 > 0) * 2 - 1;
            return v7;
          }
          v72 = (int)*(_BYTE *)(v38 - 7) - (int)*(_BYTE *)(v39 - 7);
          if (v72 != 0) {
            v7 = (unsigned int)(v72 > 0) * 2 - 1;
            return v7;
          }
          v73 = (int)*(_BYTE *)(v38 - 6) - (int)*(_BYTE *)(v39 - 6);
          if (v73 != 0) {
            v7 = (unsigned int)(v73 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 5) - (int)*(_BYTE *)(v39 - 5);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403086:
        v74 = *(int *)(v38 - 4);
        if (v74 == *(int *)(v39 - 4)) {
          goto LABEL_403109;
        }
        v75 = (int)(unsigned __int8)v74 - (int)*(_BYTE *)(v39 - 4);
        if (v75 == 0) {
          v76 = (int)*(_BYTE *)(v38 - 3) - (int)*(_BYTE *)(v39 - 3);
          if (v76 == 0) {
            v77 = (int)*(_BYTE *)(v38 - 2) - (int)*(_BYTE *)(v39 - 2);
            if (v77 == 0) {
              v7 = (int)*(_BYTE *)(v38 - 1) - (int)*(_BYTE *)(v39 - 1);
              if (v7 != 0) {
                v7 = (unsigned int)(v7 > 0) * 2 - 1;
              }
              if (v7 != 0) {
                return v7;
              }
              goto LABEL_403109;
            }
            v7 = (unsigned int)(v77 > 0) * 2 - 1;
            return v7;
          }
          v7 = (unsigned int)(v76 > 0) * 2 - 1;
          return v7;
        }
        v7 = (unsigned int)(v75 > 0) * 2 - 1;
        return v7;
LABEL_40319a:
        v78 = *(int *)(v38 - 25);
        if (v78 != *(int *)(v39 - 25)) {
          v79 = (int)(unsigned __int8)v78 - (int)*(_BYTE *)(v39 - 25);
          if (v79 != 0) {
            v7 = (unsigned int)(v79 > 0) * 2 - 1;
            return v7;
          }
          v80 = (int)*(_BYTE *)(v38 - 24) - (int)*(_BYTE *)(v39 - 24);
          if (v80 != 0) {
            v7 = (unsigned int)(v80 > 0) * 2 - 1;
            return v7;
          }
          v81 = (int)*(_BYTE *)(v38 - 23) - (int)*(_BYTE *)(v39 - 23);
          if (v81 != 0) {
            v7 = (unsigned int)(v81 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 22) - (int)*(_BYTE *)(v39 - 22);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403231:
        v82 = *(int *)(v38 - 21);
        if (v82 != *(int *)(v39 - 21)) {
          v83 = (int)(unsigned __int8)v82 - (int)*(_BYTE *)(v39 - 21);
          if (v83 != 0) {
            v7 = (unsigned int)(v83 > 0) * 2 - 1;
            return v7;
          }
          v84 = (int)*(_BYTE *)(v38 - 20) - (int)*(_BYTE *)(v39 - 20);
          if (v84 != 0) {
            v7 = (unsigned int)(v84 > 0) * 2 - 1;
            return v7;
          }
          v85 = (int)*(_BYTE *)(v38 - 19) - (int)*(_BYTE *)(v39 - 19);
          if (v85 != 0) {
            v7 = (unsigned int)(v85 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 18) - (int)*(_BYTE *)(v39 - 18);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_4032c8:
        v86 = *(int *)(v38 - 17);
        if (v86 != *(int *)(v39 - 17)) {
          v87 = (int)(unsigned __int8)v86 - (int)*(_BYTE *)(v39 - 17);
          if (v87 != 0) {
            v7 = (unsigned int)(v87 > 0) * 2 - 1;
            return v7;
          }
          v88 = (int)*(_BYTE *)(v38 - 16) - (int)*(_BYTE *)(v39 - 16);
          if (v88 != 0) {
            v7 = (unsigned int)(v88 > 0) * 2 - 1;
            return v7;
          }
          v89 = (int)*(_BYTE *)(v38 - 15) - (int)*(_BYTE *)(v39 - 15);
          if (v89 != 0) {
            v7 = (unsigned int)(v89 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 14) - (int)*(_BYTE *)(v39 - 14);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_40335f:
        v90 = *(int *)(v38 - 13);
        if (v90 != *(int *)(v39 - 13)) {
          v91 = (int)(unsigned __int8)v90 - (int)*(_BYTE *)(v39 - 13);
          if (v91 != 0) {
            v7 = (unsigned int)(v91 > 0) * 2 - 1;
            return v7;
          }
          v92 = (int)*(_BYTE *)(v38 - 12) - (int)*(_BYTE *)(v39 - 12);
          if (v92 != 0) {
            v7 = (unsigned int)(v92 > 0) * 2 - 1;
            return v7;
          }
          v93 = (int)*(_BYTE *)(v38 - 11) - (int)*(_BYTE *)(v39 - 11);
          if (v93 != 0) {
            v7 = (unsigned int)(v93 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 10) - (int)*(_BYTE *)(v39 - 10);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_4033f6:
        if (*(int *)(v38 - 9) != *(int *)(v39 - 9)) {
          v94 = (int)*(_BYTE *)(v38 - 9) - (int)*(_BYTE *)(v39 - 9);
          if (v94 != 0) {
            v7 = (unsigned int)(v94 > 0) * 2 - 1;
            return v7;
          }
          v95 = (int)*(_BYTE *)(v38 - 8) - (int)*(_BYTE *)(v39 - 8);
          if (v95 != 0) {
            v7 = (unsigned int)(v95 > 0) * 2 - 1;
            return v7;
          }
          v96 = (int)*(_BYTE *)(v38 - 7) - (int)*(_BYTE *)(v39 - 7);
          if (v96 != 0) {
            v7 = (unsigned int)(v96 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 6) - (int)*(_BYTE *)(v39 - 6);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_40348e:
        v97 = *(int *)(v38 - 5);
        if (v97 == *(int *)(v39 - 5)) {
          goto LABEL_403525;
        }
        v98 = (int)(unsigned __int8)v97 - (int)*(_BYTE *)(v39 - 5);
        if (v98 == 0) {
          v99 = (int)*(_BYTE *)(v38 - 4) - (int)*(_BYTE *)(v39 - 4);
          if (v99 == 0) {
            v100 = (int)*(_BYTE *)(v38 - 3) - (int)*(_BYTE *)(v39 - 3);
            if (v100 == 0) {
              v7 = (int)*(_BYTE *)(v38 - 2) - (int)*(_BYTE *)(v39 - 2);
              if (v7 == 0) {
                goto LABEL_40351d;
              }
              v7 = (unsigned int)(v7 > 0) * 2 - 1;
              goto LABEL_40351d;
            }
            v7 = (unsigned int)(v100 > 0) * 2 - 1;
            return v7;
          }
          v7 = (unsigned int)(v99 > 0) * 2 - 1;
          return v7;
        }
        v7 = (unsigned int)(v98 > 0) * 2 - 1;
        return v7;
LABEL_4035df:
        v101 = *(int *)(v38 - 26);
        if (v101 != *(int *)(v39 - 26)) {
          v102 = (int)(unsigned __int8)v101 - (int)*(_BYTE *)(v39 - 26);
          if (v102 != 0) {
            v7 = (unsigned int)(v102 > 0) * 2 - 1;
            return v7;
          }
          v103 = (int)*(_BYTE *)(v38 - 25) - (int)*(_BYTE *)(v39 - 25);
          if (v103 != 0) {
            v7 = (unsigned int)(v103 > 0) * 2 - 1;
            return v7;
          }
          v104 = (int)*(_BYTE *)(v38 - 24) - (int)*(_BYTE *)(v39 - 24);
          if (v104 != 0) {
            v7 = (unsigned int)(v104 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 23) - (int)*(_BYTE *)(v39 - 23);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403676:
        v105 = *(int *)(v38 - 22);
        if (v105 != *(int *)(v39 - 22)) {
          v106 = (int)(unsigned __int8)v105 - (int)*(_BYTE *)(v39 - 22);
          if (v106 != 0) {
            v7 = (unsigned int)(v106 > 0) * 2 - 1;
            return v7;
          }
          v107 = (int)*(_BYTE *)(v38 - 21) - (int)*(_BYTE *)(v39 - 21);
          if (v107 != 0) {
            v7 = (unsigned int)(v107 > 0) * 2 - 1;
            return v7;
          }
          v108 = (int)*(_BYTE *)(v38 - 20) - (int)*(_BYTE *)(v39 - 20);
          if (v108 != 0) {
            v7 = (unsigned int)(v108 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 19) - (int)*(_BYTE *)(v39 - 19);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_40370d:
        v109 = *(int *)(v38 - 18);
        if (v109 != *(int *)(v39 - 18)) {
          v110 = (int)(unsigned __int8)v109 - (int)*(_BYTE *)(v39 - 18);
          if (v110 != 0) {
            v7 = (unsigned int)(v110 > 0) * 2 - 1;
            return v7;
          }
          v111 = (int)*(_BYTE *)(v38 - 17) - (int)*(_BYTE *)(v39 - 17);
          if (v111 != 0) {
            v7 = (unsigned int)(v111 > 0) * 2 - 1;
            return v7;
          }
          v112 = (int)*(_BYTE *)(v38 - 16) - (int)*(_BYTE *)(v39 - 16);
          if (v112 != 0) {
            v7 = (unsigned int)(v112 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 15) - (int)*(_BYTE *)(v39 - 15);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_4037a4:
        v113 = *(int *)(v38 - 14);
        if (v113 != *(int *)(v39 - 14)) {
          v114 = (int)(unsigned __int8)v113 - (int)*(_BYTE *)(v39 - 14);
          if (v114 != 0) {
            v7 = (unsigned int)(v114 > 0) * 2 - 1;
            return v7;
          }
          v115 = (int)*(_BYTE *)(v38 - 13) - (int)*(_BYTE *)(v39 - 13);
          if (v115 != 0) {
            v7 = (unsigned int)(v115 > 0) * 2 - 1;
            return v7;
          }
          v116 = (int)*(_BYTE *)(v38 - 12) - (int)*(_BYTE *)(v39 - 12);
          if (v116 != 0) {
            v7 = (unsigned int)(v116 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 11) - (int)*(_BYTE *)(v39 - 11);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_40383b:
        if (*(int *)(v38 - 10) != *(int *)(v39 - 10)) {
          v117 = (int)*(_BYTE *)(v38 - 10) - (int)*(_BYTE *)(v39 - 10);
          if (v117 != 0) {
            v7 = (unsigned int)(v117 > 0) * 2 - 1;
            return v7;
          }
          v118 = (int)*(_BYTE *)(v38 - 9) - (int)*(_BYTE *)(v39 - 9);
          if (v118 != 0) {
            v7 = (unsigned int)(v118 > 0) * 2 - 1;
            return v7;
          }
          v119 = (int)*(_BYTE *)(v38 - 8) - (int)*(_BYTE *)(v39 - 8);
          if (v119 != 0) {
            v7 = (unsigned int)(v119 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 7) - (int)*(_BYTE *)(v39 - 7);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_4038d3:
        v120 = *(int *)(v38 - 6);
        if (v120 != *(int *)(v39 - 6)) {
          v121 = (int)(unsigned __int8)v120 - (int)*(_BYTE *)(v39 - 6);
          if (v121 != 0) {
            v7 = (unsigned int)(v121 > 0) * 2 - 1;
            return v7;
          }
          v122 = (int)*(_BYTE *)(v38 - 5) - (int)*(_BYTE *)(v39 - 5);
          if (v122 != 0) {
            v7 = (unsigned int)(v122 > 0) * 2 - 1;
            return v7;
          }
          v123 = (int)*(_BYTE *)(v38 - 4) - (int)*(_BYTE *)(v39 - 4);
          if (v123 != 0) {
            v7 = (unsigned int)(v123 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 3) - (int)*(_BYTE *)(v39 - 3);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_40396a:
        if (*(_WORD *)(v38 - 2) != *(_WORD *)(v39 - 2)) {
          goto LABEL_403dc2;
        }
LABEL_403109:
        v7 = 0;
        return v7;
LABEL_403a15:
        v124 = *(int *)(v38 - 27);
        if (v124 != *(int *)(v39 - 27)) {
          v125 = (int)(unsigned __int8)v124 - (int)*(_BYTE *)(v39 - 27);
          if (v125 != 0) {
            v7 = (unsigned int)(v125 > 0) * 2 - 1;
            return v7;
          }
          v126 = (int)*(_BYTE *)(v38 - 26) - (int)*(_BYTE *)(v39 - 26);
          if (v126 != 0) {
            v7 = (unsigned int)(v126 > 0) * 2 - 1;
            return v7;
          }
          v127 = (int)*(_BYTE *)(v38 - 25) - (int)*(_BYTE *)(v39 - 25);
          if (v127 != 0) {
            v7 = (unsigned int)(v127 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 24) - (int)*(_BYTE *)(v39 - 24);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403aac:
        v128 = *(int *)(v38 - 23);
        if (v128 != *(int *)(v39 - 23)) {
          v129 = (int)(unsigned __int8)v128 - (int)*(_BYTE *)(v39 - 23);
          if (v129 != 0) {
            v7 = (unsigned int)(v129 > 0) * 2 - 1;
            return v7;
          }
          v130 = (int)*(_BYTE *)(v38 - 22) - (int)*(_BYTE *)(v39 - 22);
          if (v130 != 0) {
            v7 = (unsigned int)(v130 > 0) * 2 - 1;
            return v7;
          }
          v131 = (int)*(_BYTE *)(v38 - 21) - (int)*(_BYTE *)(v39 - 21);
          if (v131 != 0) {
            v7 = (unsigned int)(v131 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 20) - (int)*(_BYTE *)(v39 - 20);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403b43:
        v132 = *(int *)(v38 - 19);
        if (v132 != *(int *)(v39 - 19)) {
          v133 = (int)(unsigned __int8)v132 - (int)*(_BYTE *)(v39 - 19);
          if (v133 != 0) {
            v7 = (unsigned int)(v133 > 0) * 2 - 1;
            return v7;
          }
          v134 = (int)*(_BYTE *)(v38 - 18) - (int)*(_BYTE *)(v39 - 18);
          if (v134 != 0) {
            v7 = (unsigned int)(v134 > 0) * 2 - 1;
            return v7;
          }
          v135 = (int)*(_BYTE *)(v38 - 17) - (int)*(_BYTE *)(v39 - 17);
          if (v135 != 0) {
            v7 = (unsigned int)(v135 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 16) - (int)*(_BYTE *)(v39 - 16);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403bda:
        if (*(int *)(v38 - 15) != *(int *)(v39 - 15)) {
          v136 = (int)*(_BYTE *)(v38 - 15) - (int)*(_BYTE *)(v39 - 15);
          if (v136 != 0) {
            v7 = (unsigned int)(v136 > 0) * 2 - 1;
            return v7;
          }
          v137 = (int)*(_BYTE *)(v38 - 14) - (int)*(_BYTE *)(v39 - 14);
          if (v137 != 0) {
            v7 = (unsigned int)(v137 > 0) * 2 - 1;
            return v7;
          }
          v138 = (int)*(_BYTE *)(v38 - 13) - (int)*(_BYTE *)(v39 - 13);
          if (v138 != 0) {
            v7 = (unsigned int)(v138 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 12) - (int)*(_BYTE *)(v39 - 12);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403c72:
        v139 = *(int *)(v38 - 11);
        if (v139 != *(int *)(v39 - 11)) {
          v140 = (int)(unsigned __int8)v139 - (int)*(_BYTE *)(v39 - 11);
          if (v140 != 0) {
            v7 = (unsigned int)(v140 > 0) * 2 - 1;
            return v7;
          }
          v141 = (int)*(_BYTE *)(v38 - 10) - (int)*(_BYTE *)(v39 - 10);
          if (v141 != 0) {
            v7 = (unsigned int)(v141 > 0) * 2 - 1;
            return v7;
          }
          v142 = (int)*(_BYTE *)(v38 - 9) - (int)*(_BYTE *)(v39 - 9);
          if (v142 != 0) {
            v7 = (unsigned int)(v142 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 8) - (int)*(_BYTE *)(v39 - 8);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403d09:
        v143 = *(int *)(v38 - 7);
        if (v143 != *(int *)(v39 - 7)) {
          v144 = (int)(unsigned __int8)v143 - (int)*(_BYTE *)(v39 - 7);
          if (v144 != 0) {
            v7 = (unsigned int)(v144 > 0) * 2 - 1;
            return v7;
          }
          v145 = (int)*(_BYTE *)(v38 - 6) - (int)*(_BYTE *)(v39 - 6);
          if (v145 != 0) {
            v7 = (unsigned int)(v145 > 0) * 2 - 1;
            return v7;
          }
          v146 = (int)*(_BYTE *)(v38 - 5) - (int)*(_BYTE *)(v39 - 5);
          if (v146 != 0) {
            v7 = (unsigned int)(v146 > 0) * 2 - 1;
            return v7;
          }
          v7 = (int)*(_BYTE *)(v38 - 4) - (int)*(_BYTE *)(v39 - 4);
          if (v7 != 0) {
            v7 = (unsigned int)(v7 > 0) * 2 - 1;
          }
          if (v7 != 0) {
            return v7;
          }
        }
LABEL_403da0:
        v147 = (int)*(_BYTE *)(v38 - 3) - (int)*(_BYTE *)(v39 - 3);
        if (v147 != 0) {
          v7 = (unsigned int)(v147 > 0) * 2 - 1;
          return v7;
        }
LABEL_403dc2:
        v148 = (int)*(_BYTE *)(v38 - 2) - (int)*(_BYTE *)(v39 - 2);
        if (v148 == 0) {
          goto LABEL_403525;
        }
        v7 = (unsigned int)(v148 > 0) * 2 - 1;
LABEL_40351d:
        if (v7 != 0) {
          return v7;
        }
LABEL_403525:
        v7 = (int)*(_BYTE *)(v38 - 1) - (int)*(_BYTE *)(v39 - 1);
        if (v7 != 0) {
          v7 = (unsigned int)(v7 > 0) * 2 - 1;
        }
        return v7;
      }
      v149 = (int)*(_BYTE *)a1 - (int)*(_BYTE *)a2;
      if (v149 != 0) {
        return (unsigned int)(v149 > 0) * 2 - 1;
      }
      v150 = (int)*(_BYTE *)(a1 + 1) - (int)*(_BYTE *)(a2 + 1);
      if (v150 != 0) {
        return (unsigned int)(v150 > 0) * 2 - 1;
      }
      v151 = (int)*(_BYTE *)(a1 + 2) - (int)*(_BYTE *)(a2 + 2);
      if (v151 != 0) {
        return (unsigned int)(v151 > 0) * 2 - 1;
      }
      v1 = *(_BYTE *)(a1 + 3);
      v2 = *(_BYTE *)(a2 + 3);
    }
  }
  v152 = (int)v1 - (int)v2;
  if (v152 != 0) {
    // never ran
    v152 = (unsigned int)(v152 > 0) * 2 - 1;
  }
  return v152;
}


__int64 __cdecl sub_404a77(void)
{
  unsigned __int64 v1;

  v1 = sub_405d43();
  if ((int)v1 != 0) {
    // never ran
    return CONCAT44((unsigned int)(v1 >> 32),(unsigned int)v1 + 12);
  }
  return v1 & 0xffffffff00000000ULL | 0x41619c;
}


__int64 __cdecl sub_404a8a(int a1)
{
  __int64 v1;
  int v2;
  __int64 v3;

  v1 = sub_404a77();
  *(int *)(int)v1 = a1;
  v2 = sub_404abe(a1);
  v3 = sub_404aab();
  *(int *)(int)v3 = v2;
  return v3;
}


int __cdecl sub_404abe(unsigned int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 45; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_416030)) {
      return *(int *)(v1 * 8 + (int)&unk_416034);
    }
  }
  if (a1 < 19 || a1 > 36) {
    // never ran
    return (-(unsigned int)(a1 < 188 || a1 > 202) & 0xe) + 8;
  }
  return 13;
}


int __cdecl sub_404d40(int a1, int a2)
{
  int v1;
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
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _BYTE auStack_res4 [8];

  *(int *)auStack_res4 = a1;
  *(int *)((int)auStack_res4 + 4) = a2;
  v1 = sub_408324(a2);
  v2 = *(_DWORD *)(a2 + 12);
  if ((unsigned __int8)(v2 & 0x82) != 0) {
    // never ran
    if ((v2 & 0x40) == 0) {
      if ((v2 & 1) != 0) {
        *(int *)(a2 + 4) = 0;
        if ((v2 & 0x10) == 0) {
          *(int *)(a2 + 12) = v2 | 0x20;
          v3 = -1;
          return v3;
        }
        *(int *)a2 = *(int *)(a2 + 8);
        *(int *)(a2 + 12) = v2 & 0xfffffffeU;
      }
      v4 = *(_DWORD *)(a2 + 12);
      *(int *)(a2 + 4) = 0;
      *(int *)(a2 + 12) = v4 & 0xffffffefU | 2;
      if ((v4 & 0x10c) == 0) {
        v5 = sub_408248();
        if (a2 != v5 + 32) {
          v6 = sub_408248();
          if (a2 != v6 + 64) {
            goto LABEL_404dd6;
          }
        }
        v7 = sub_408348(v1);
        if (v7 != 0) {
          goto LABEL_404ddd;
        }
LABEL_404dd6:
        sub_408e5f(a2);
      }
LABEL_404ddd:
      if ((*(int *)(a2 + 12) & 0x108) == 0) {
        *(int *)((int)auStack_res4 + 4) = 1;
        v8 = sub_40839c(v1);
      }
      else {
        v9 = *(int *)(a2 + 8);
        v10 = *(int *)a2 - v9;
        *(int *)((int)auStack_res4 + 4) = v10;
        *(int *)a2 = v9 + 1;
        *(int *)(a2 + 4) = *(int *)(a2 + 24) - 1;
        if (v10 < 1) {
          if (v1 == -1 || v1 == -2) {
            v11 = (int)&byte_4161b0;
          }
          else {
            v11 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_4177c8);
          }
          if ((unsigned __int8)(*(_BYTE *)(v11 + 4) & 0x20) != 0) {
            v12 = sub_408cf0(v1, 0, 0, 2);
            if (((int)v12 & (int)((unsigned __int64)v12 >> 32)) == -1) {
              *(int *)(a2 + 12) |= 32;
              v3 = -1;
              return v3;
            }
          }
          v8 = 0;
        }
        else {
          v8 = sub_40839c(v1);
        }
        *(_BYTE *)*(int *)(a2 + 8) = *(_BYTE *)auStack_res4;
      }
      if (v8 == *(int *)((int)auStack_res4 + 4)) {
        v3 = (unsigned __int8)*(int *)auStack_res4;
        return v3;
      }
      *(int *)(a2 + 12) |= 32;
      v3 = -1;
      return v3;
    }
    v13 = sub_404aab();
    *(int *)(int)v13 = 34;
  }
  else {
    // never ran
    v14 = sub_404aab();
    *(int *)(int)v14 = 9;
  }
  *(int *)(a2 + 12) |= 32;
  return -1;
}


int __cdecl sub_405b1b(int a1, int a2, int a3, int a4)
{
  int v1;

  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(int *)(a3 + 8) != 0) {
    // never ran
    v1 = sub_4099e0(a1, a2, a3);
    if ((unsigned __int16)v1 == 0xffff) {
      *(int *)a4 = -1;
      return a4;
    }
  }
  (*(int *)a4)++;
  return a4;
}


__int64 __stdcall sub_405f00(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
  // the same code as sub_409d90
  return sub_409d90(a1, a2, a3, a4);
}


void __cdecl sub_40615c(void)
{

  sub_4069ec();
  sub_406a49();
  sub_40621a();
}


int __cdecl sub_406187(void)
{

  return sub_4062d0();
}


int __cdecl sub_40621a(void)
{

  return sub_4062d0();
}


void __cdecl sub_4063ea(int a1)
{

  if (*(int *)(a1 + 16) == 0) {
    // never ran
    return;
  }
  sub_409fae(8);
  return;
}


int __cdecl sub_4063ff(void)
{

  return sub_4062d0();
}


int __cdecl sub_4069ec(void)
{
  int v1;
  int v2;

  v1 = sub_406c13(3);
  if (v1 != 1) {
    // never ran
    v2 = sub_406c13(3);
    if (v2 != 0 || dword_4179d0 != 1) {
      return v2;
    }
  }
  sub_406a49();
  return sub_406a49();
}


int __cdecl sub_406a25(int a1)
{
  unsigned int v1;

  for (v1 = 0; v1 < 23; v1++) {
    // never ran
    if (a1 == *(int *)(v1 * 8 + (int)&dword_411580)) {
      return *(int *)(v1 * 8 + (int)&unk_411584);
    }
  }
  return 0;
}


int __cdecl sub_406c13(int a1)
{
  int v1;
  __int64 v2;

  if (a1 >= 0) {
    // never ran
    if (a1 < 3) {
      v1 = dword_418000;
      dword_418000 = a1;
      return v1;
    }
    if (a1 == 3) {
      return dword_418000;
    }
  }
  v2 = sub_404aab();
  *(int *)(int)v2 = 22;
  sub_404a3c();
  return -1;
}


__int64 __cdecl sub_406dda(int a1)
{
  int v1;

  v1 = dword_419524 ^ (*(int *)&byte_416208);
  if (v1 == 0) {
    // never ran
    return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110d8)(0, 0, a1);
  }
  return (*(unsigned __int64 (__fastcall *)(int, int, int))v1)(0, 0, a1);
}


int __fastcall sub_406e8b(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  int var_8;

  var_8 = a1;
  v1 = dword_4161f0;
  if (v1 <= -1) {
    // never ran
    v2 = dword_419594 ^ (*(int *)&byte_416208);
    var_8 = 0;
    if (v2 == 0) {
      v1 = 0;
    }
    else {
      v3 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int))v2)(&var_8, a2,&var_8, 0);
      if (v3 != 122) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
    }
    dword_4161f0 = v1;
  }
  return v1 > 0;
}


__int64 __cdecl sub_407166(int a1)
{

  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_41103c)(0, 0, a1);
}


__int64 __cdecl sub_407174(int a1)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_41114c)(0, 0, a1);
  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411150)(0, 0, v1);
}


__int64 __cdecl sub_407189(int a1)
{

  (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411144)(0, 0, 0);
  return (*(unsigned __int64 (__fastcall *)(int, int, int))dword_411140)(0, 0, a1);
}


void __cdecl sub_408197(void)
{

  dword_419508 = 0;
  return;
}


int __cdecl sub_408248(void)
{

  return (int)&off_416210;
}


int __cdecl sub_408324(int a1)
{
  __int64 v1;

  if (a1 != 0) {
    // never ran
    return *(int *)(a1 + 16);
  }
  v1 = sub_404aab();
  *(int *)(int)v1 = 22;
  sub_404a3c();
  return -1;
}


int __cdecl sub_408348(int a1)
{
  __int64 v1;
  __int64 v2;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4195a4 > (unsigned int)a1) {
      return (int)*(char *)(*(int *)((a1 >> 5) * 4 + (int)&dword_4177c8) + ((a1 & 0x1f) << 6) + 4) & 0x40;
    }
    v1 = sub_404aab();
    *(int *)(int)v1 = 9;
    sub_404a3c();
    return 0;
  }
  v2 = sub_404aab();
  *(int *)(int)v2 = 9;
  return 0;
}


int __cdecl sub_40839c(int a1)
{
  __int64 v1;
  int v2;
  int v3;
  __int64 v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 < 0 || dword_4195a4 <= (unsigned int)a1) {
      v1 = sub_404a77();
      *(int *)(int)v1 = 0;
    }
    else {
      v2 = a1 >> 5;
      v3 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_4177c8) + v3 + 4) & 1) != 0) {
        sub_40af47();
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v2 * 4 + (int)&dword_4177c8) + v3 + 4) & 1) == 0) {
          v4 = sub_404aab();
          *(int *)(int)v4 = 9;
          v5 = sub_404a77();
          *(int *)(int)v5 = 0;
          v6 = -1;
        }
        else {
          v6 = sub_40848b();
        }
        sub_408463(a1);
        return v6;
      }
      v7 = sub_404a77();
      *(int *)(int)v7 = 0;
    }
    v8 = sub_404aab();
    *(int *)(int)v8 = 9;
    sub_404a3c();
  }
  else {
    // never ran
    v9 = sub_404a77();
    *(int *)(int)v9 = 0;
    v10 = sub_404aab();
    *(int *)(int)v10 = 9;
  }
  return -1;
}


__int64 __cdecl sub_408463(int a1)
{

  return sub_40b0c2(a1);
}


__int64 __cdecl sub_408cf0(int a1, int a2, int a3, int a4)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  // right only while nothing it calls raises an exception: what it does then is not written
  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4195a4 > (unsigned int)a1) {
      v1 = a1 >> 5;
      v2 = (a1 & 0x1f) << 6;
      if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_4177c8) + v2 + 4) & 1) != 0) {
        sub_40af47();
        if ((unsigned __int8)(*(_BYTE *)(*(int *)(v1 * 4 + (int)&dword_4177c8) + v2 + 4) & 1) == 0) {
          v3 = sub_404aab();
          *(int *)(int)v3 = 9;
          v4 = sub_404a77();
          *(int *)(int)v4 = 0;
          v5 = -1;
        }
        else {
          v5 = sub_408dec(a1, a1, a2, a3, a4);
        }
        sub_408dc2(a1);
        return v5;
      }
    }
    v6 = sub_404a77();
    *(int *)(int)v6 = 0;
    v7 = sub_404aab();
    *(int *)(int)v7 = 9;
    sub_404a3c();
  }
  else {
    // never ran
    v8 = sub_404a77();
    *(int *)(int)v8 = 0;
    v9 = sub_404aab();
    *(int *)(int)v9 = 9;
  }
  return -1;
}


__int64 __cdecl sub_408dc2(int a1)
{

  return sub_40b0c2(a1);
}


__int64 __cdecl sub_408dec(int a1, int a2, int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    int f_4;
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  int v4;
  __int64 v5;
  LocalFrame frame;

  frame.f_4 = a1;
  frame.f_0 = a1;
  v1 = sub_40b05b(a2);
  if (v1 != -1) {
    // never ran
    v2 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int))dword_4110c0)(&frame, 0, v1, a3, a4,&frame, a5);
    if (v2 != 0) {
      v3 = *(int *)((a2 >> 5) * 4 + (int)&dword_4177c8) + ((a2 & 0x1f) << 6) + 4;
      *(_BYTE *)v3 &= 253;
      return *(__int64 *)&frame;
    }
    v4 = (int)(*(code *)dword_411094)();
    sub_404a8a(v4);
  }
  else {
    // never ran
    v5 = sub_404aab();
    *(int *)(int)v5 = 9;
  }
  return -1;
}


__int64 __cdecl sub_408e5f(int a1)
{
  __int64 v1;
  unsigned int v2;

  dword_418004++;
  v1 = sub_409cf3();
  *(int *)(a1 + 8) = (int)v1;
  if ((int)v1 == 0) {
    // never ran
    *(int *)(a1 + 12) |= 4;
    *(int *)(a1 + 8) = a1 + 20;
    *(int *)(a1 + 24) = 2;
  }
  else {
    // never ran
    *(int *)(a1 + 12) |= 8;
    *(int *)(a1 + 24) = 4096;
  }
  v2 = *(_DWORD *)(a1 + 8);
  *(__int64 *)a1 = v2;
  return CONCAT44((unsigned int)((unsigned __int64)v1 >> 32), v2);
}


void __cdecl sub_408f3a(int a1)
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

  v1 = *(int *)(a1 + 132);
  if (v1 != 0 && v1 != (int)&dword_416d38) {
    // never ran
    v2 = *(int *)(a1 + 120);
    if (v2 != 0 && *(int *)v2 == 0) {
      v3 = *(int *)(a1 + 128);
      if (v3 != 0 && *(int *)v3 == 0) {
        sub_409c73(v3);
        sub_40b15b(*(int *)(a1 + 132));
      }
      v4 = *(int *)(a1 + 124);
      if (v4 != 0 && *(int *)v4 == 0) {
        sub_409c73(v4);
        sub_40b257(*(int *)(a1 + 132));
      }
      sub_409c73(*(int *)(a1 + 120));
      sub_409c73(*(int *)(a1 + 132));
    }
  }
  v5 = *(int *)(a1 + 136);
  if (v5 != 0 && *(int *)v5 == 0) {
    // never ran
    sub_409c73(*(int *)(a1 + 140) - 254);
    sub_409c73(*(int *)(a1 + 148) - 128);
    sub_409c73(*(int *)(a1 + 152) - 128);
    sub_409c73(*(int *)(a1 + 136));
  }
  v6 = *(int *)(a1 + 156);
  if (v6 != (int)&off_4169b8 && *(int *)(v6 + 176) == 0) {
    // never ran
    sub_40b2be(v6);
    sub_409c73(*(int *)(a1 + 156));
  }
  v7 = a1 + 28;
  v8 = a1 + 160;
  for (v9 = 6; v9 != 0; v9--) {
    // never ran
    if (*(int *)(v7 - 8) != (int)&byte_4169b4) {
      v10 = *(int *)v7;
      if (v10 != 0 && *(int *)v10 == 0) {
        sub_409c73(v10);
        sub_409c73(*(int *)v8);
      }
    }
    if (*(int *)(v7 - 12) != 0) {
      v11 = *(int *)(v7 - 4);
      if (v11 != 0 && *(int *)v11 == 0) {
        sub_409c73(v11);
      }
    }
    v7 += 16;
    v8 += 4;
  }
  sub_409c73(a1);
  return;
}


int __cdecl sub_409094(int a1)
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

  if (a1 == 0) {
    // never ran
    return a1;
  }
  _InterlockedExchangeAdd((int *)a1,-1);
  v1 = *(int *)(a1 + 120);
  if (v1 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v1,-1);
  }
  v2 = *(int *)(a1 + 128);
  if (v2 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v2,-1);
  }
  v3 = *(int *)(a1 + 124);
  if (v3 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v3,-1);
  }
  v4 = *(int *)(a1 + 136);
  if (v4 != 0) {
    // never ran
    _InterlockedExchangeAdd((int *)v4,-1);
  }
  v5 = a1 + 28;
  for (v6 = 6; v6 != 0; v6--) {
    // never ran
    if (*(int *)(v5 - 8) != (int)&byte_4169b4) {
      v7 = *(int *)v5;
      if (v7 != 0) {
        _InterlockedExchangeAdd((int *)v7,-1);
      }
    }
    if (*(int *)(v5 - 12) != 0) {
      v8 = *(int *)(v5 - 4);
      if (v8 != 0) {
        _InterlockedExchangeAdd((int *)v8,-1);
      }
    }
    v5 += 16;
  }
  v9 = *(int *)(a1 + 156);
  _InterlockedExchangeAdd((int *)(v9 + 176),-1);
  return a1;
}


int __cdecl sub_409134(void)
{
  int v1;
  int v2;
  int v3;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = sub_405d2b();
  if ((*(int *)(v1 + 112) & dword_416bd8) == 0 || *(int *)(v1 + 108) == 0) {
    // never ran
    sub_409e44();
    v2 = sub_4091b4(v1 + 108, dword_416b1c);
    sub_4091ab();
  }
  else {
    // never ran
    v3 = sub_405d2b();
    v2 = *(int *)(v3 + 108);
  }
  if (v2 != 0) {
    // never ran
    return v2;
  }
  sub_40615c();
  return v2;
}


__int64 __cdecl sub_4091ab(void)
{

  return sub_409fae(12);
}


int __cdecl sub_4091b4(int a1, int a2)
{
  int v1;

  if (a2 == 0 || a1 == 0) {
    // never ran
    return 0;
  }
  v1 = *(int *)a1;
  if (v1 != a2) {
    // never ran
    *(int *)a1 = a2;
    sub_408ea5(a2);
    if (v1 != 0) {
      sub_409094(v1);
      if (*(int *)v1 == 0 && v1 != (int)&byte_416b20) {
        sub_408f3a(v1);
      }
    }
  }
  return a2;
}


int __cdecl sub_40921d(int a1)
{

  if (a1 == 932) {
    // never ran
    return dword_41233c;
  }
  if (a1 == 936) {
    // never ran
    return dword_412340;
  }
  if (a1 == 949) {
    // never ran
    return dword_412344;
  }
  if (a1 == 950) {
    // never ran
    return dword_412348;
  }
  return 0;
}


__int64 __cdecl sub_4092c5(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned __int8 v5;
  int v6;
  int v7;
  unsigned __int8 v8;

  v1 = a1 + 24;
  sub_4024a0(v1, 0, 257);
  *(int *)(a1 + 4) = 0;
  *(int *)(a1 + 8) = 0;
  *(int *)(a1 + 540) = 0;
  *(int *)(a1 + 12) = 0;
  *(int *)(a1 + 16) = 0;
  *(int *)(a1 + 20) = 0;
  v2 = (int)&byte_416698 - a1;
  v3 = 0;
  for (v4 = 257; v4 != 0; v4--) {
    // never ran
    v5 = *(_BYTE *)(v2 + v1);
    *(_BYTE *)v1 = v5;
    v1++;
    v3 = (unsigned int)v3 & 0xffffff00U | (unsigned int)v5;
  }
  v6 = a1 + 281;
  for (v7 = 256; v7 != 0; v7--) {
    // never ran
    v8 = *(_BYTE *)(v6 + v2);
    *(_BYTE *)v6 = v8;
    v6++;
    v3 = (unsigned int)v3 & 0xffffff00U | (unsigned int)v8;
  }
  return CONCAT44((unsigned int)v7,(unsigned int)v3);
}


int __cdecl sub_409929(int a1)
{

  return sub_4098ef(a1, 0);
}


int __cdecl sub_4099cb(void)
{

  return dword_418024 == ((*(int *)&byte_416208) | 1);
}


static int part1_FUN_4099e0(int a1, int a2)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;

  v1 = sub_408324(a1);
  if (v1 != -1) {
    v2 = sub_408324(a1);
    if (v2 != -2) {
      v3 = sub_408324(a1);
      v4 = sub_408324(a1);
      a2 = ((v4 & 0x1f) << 6) + *(int *)((v3 >> 5) * 4 + (int)&dword_4177c8);
      goto LABEL_409a41;
    }
  }
  a2 = (int)&byte_4161b0;
LABEL_409a41:
  return a2;
}


int __cdecl sub_4099e0(int a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int index;
  int v10;
  int v11;
  int v12;
  unsigned __int8 v13;
  int v14;
  int var_14;
  unsigned __int8 var_10_1 [8];

  if ((unsigned __int8)(*(_BYTE *)(a3 + 12) & 0x40) == 0) {
    // never ran
    v1 = part1_FUN_4099e0(a3, v1);
    if ((unsigned __int8)(*(_BYTE *)(v1 + 36) & 0x7f) != 2) {
      v2 = part1_FUN_4099e0(a3, v2);
      if ((unsigned __int8)(*(_BYTE *)(v2 + 36) & 0x7f) != 1) {
        v3 = sub_408324(a3);
        if (v3 == -1) {
          v4 = (int)&byte_4161b0;
        }
        else {
          v5 = sub_408324(a3);
          if (v5 == -2) {
            v4 = (int)&byte_4161b0;
          }
          else {
            v6 = sub_408324(a3);
            v7 = sub_408324(a3);
            v4 = ((v7 & 0x1f) << 6) + *(int *)((v6 >> 5) * 4 + (int)&dword_4177c8);
          }
        }
        if (*(char *)(v4 + 4) <= -1) {
          v8 = sub_40abc0(&var_14, var_10_1, 5, a2);
          if (v8 == 0) {
            if (var_14 >= 1) {
              index = 0;
              do {
                v10 = *(int *)(a3 + 4) - 1;
                *(int *)(a3 + 4) = v10;
                if (v10 < 0) {
                  v11 = sub_404d40((int)(char)var_10_1[index], a3);
                  v8 = v11;
                }
                else {
                  *(_BYTE *)*(int *)a3 = var_10_1[index];
                  v12 = *(int *)a3;
                  v13 = *(_BYTE *)v12;
                  v8 = v12 + 1;
                  *(int *)a3 = v8;
                  v11 = v13;
                }
                if (v11 == -1) {
                  return 0xffff;
                }
                index++;
              } while (index < var_14);
            }
            return (unsigned int)v8 & 0xffff0000U | (unsigned int)(unsigned __int16)a2;
          }
          return 0xffff;
        }
      }
    }
    a1 = a3;
  }
  v14 = *(int *)(a3 + 4) - 2;
  *(int *)(a3 + 4) = v14;
  if (v14 < 0) {
    // never ran
    return sub_40b9de(a1,(unsigned int)(unsigned __int16)a2, a3);
  }
  *(_WORD *)*(int *)a3 = (unsigned __int16)a2;
  *(int *)a3 += 2;
  return a2;
}


int __cdecl sub_409b66(int a1, int a2, unsigned int a3, int a4)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
    unsigned __int8 unknown_d[3];
  } LocalFrame;
  int v1;
  int v2;
  int v3;
  unsigned __int8 v4;
  int v5;
  int v6;
  int v7;
  __int64 v8;
  int v9;
  LocalFrame frame;

  if (a2 != 0 && a3 != 0) {
    // never ran
    if (*(_BYTE *)a2 != 0) {
      sub_404e8f(&frame, 0, a4);
      if (*(int *)(frame.f_0 + 168) != 0) {
        v1 = sub_4098ef((unsigned int)*(_BYTE *)a2,&frame);
        if (v1 != 0) {
          v2 = frame.f_0;
          if (*(int *)(v2 + 116) >= 2) {
            v3 = *(int *)(v2 + 116);
            if ((int)a3 < v3) {
              v4 = a3 < (unsigned int)v3;
              goto LABEL_409c08;
            }
            v5 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int))dword_41104c)(&frame, 0,*(int *)(v2 + 4), 9, a2,*(int *)(v2 + 116), a1,(unsigned int)(a1 != 0));
            v2 = frame.f_0;
            if (v5 != 0) {
              goto LABEL_409c10;
            }
          }
          v4 = a3 < *(_DWORD *)(v2 + 116);
LABEL_409c08:
          if (v4 != 0 || *(_BYTE *)(a2 + 1) == 0) {
            goto LABEL_409c38;
          }
LABEL_409c10:
          v6 = *(int *)(v2 + 116);
          goto LABEL_409c46;
        }
        v7 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int))dword_41104c)(&frame, 0,*(int *)(frame.f_0 + 4), 9, a2, 1, a1,(unsigned int)(a1 != 0));
        if (v7 != 0) {
          v6 = 1;
          goto LABEL_409c46;
        }
LABEL_409c38:
        v8 = sub_404aab();
        *(int *)(int)v8 = 42;
        v6 = -1;
      }
      else {
        if (a1 != 0) {
          *(_WORD *)a1 = *(_BYTE *)a2;
        }
        v6 = 1;
      }
LABEL_409c46:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
        *(int *)v9 &= 0xfffffffdU;
      }
      return v6;
    }
    if (a1 != 0) {
      *(_WORD *)a1 = 0;
    }
  }
  return 0;
}


int __cdecl sub_409c5b(int a1, int a2, int a3)
{

  return sub_409b66(a1, a2, a3, 0);
}


int __cdecl sub_409d3a(int a1, int a2)
{
  unsigned int v1;
  int v2;

  v1 = 0;
  while (true) {
    // never ran
    v2 = sub_40bbd2();
    if (v2 != 0 || (a2 == 0 || dword_418028 == 0)) {
      break;
    }
    sub_407166(v1);
    v1 += 1000;
    if (v1 > (unsigned int)dword_418028) {
      return v2;
    }
    if (v1 == -1) {
      return v2;
    }
  }
  return v2;
}


int __cdecl sub_40a291(int a1)
{
  int v1;
  int v2;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int))dword_411100)(0, 0, dword_418184);
  if (v1 == 0) {
    // never ran
    return 0;
  }
  v2 = (int)(*(code *)v1)(a1);
  if (v2 == 0) {
    // never ran
    return 0;
  }
  return 1;
}


__int64 __cdecl sub_40a500(int a1, int a2, int a3, unsigned int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  __int64 v7;

  // right only while nothing it calls raises an exception: what it does then is not written
  v1 = a2;
  while (true) {
    // never ran
    v2 = *(_DWORD *)(a3 + 8);
    v3 = *(_DWORD *)a2;
    v4 = *(_DWORD *)(a3 + 12);
    if (v4 == -2) {
      break;
    }
    if (a4 != -2 && a4 >= v4) {
      return CONCAT44(a4,(unsigned int)a3);
    }
    v5 = ((int)v2 ^ (int)v3) + (int)v4 * 12;
    *(int *)(a3 + 12) = *(int *)(v5 + 16);
    v1 = a4;
    if (*(int *)(v5 + 20) == 0) {
      v6 = v5 + 24;
      sub_40bfc5(*(int *)v6, a1, 257);
      v7 = sub_40bfe4(*(int *)v6);
      v1 = (int)((unsigned __int64)v7 >> 32);
    }
  }
  return CONCAT44((unsigned int)v1,(unsigned int)a3);
}


__int64 __cdecl sub_40a717(int a1, int a2, int a3)
{
  int v1;
  int v2;
  unsigned __int16 v3;
  unsigned __int8 v4;
  __int64 v5;
  int v6;
  int v7;
  __int64 v8;
  __int64 v9;

  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 != 0) {
      for (v1 = a1; a2 != 0 && *(_WORD *)v1 != 0; v1 += 2) {
        a2--;
      }
      if (a2 != 0) {
        v2 = v1 - a3;
        while (true) {
          v3 = *(_WORD *)a3;
          *(_WORD *)(v2 + a3) = v3;
          a3 += 2;
          if (v3 == 0) {
            break;
          }
          a2--;
          if (a2 == 0) {
            goto LABEL_40a771;
          }
        }
LABEL_40a771:
        if (a2 != 0) {
          v4 = 0;
          return CONCAT44((unsigned int)a3,(unsigned int)v4);
        }
        *(_WORD *)a1 = 0;
        v5 = sub_404aab();
        v6 = 34;
        v7 = (int)v5;
        goto LABEL_40a73d;
      }
    }
    *(_WORD *)a1 = 0;
  }
  v8 = sub_404aab();
  v6 = 22;
  v7 = (int)v8;
LABEL_40a73d:
  *(int *)v7 = v6;
  v9 = sub_404a3c();
  a3 = (int)((unsigned __int64)v9 >> 32);
  v4 = (unsigned __int8)v6;
  return CONCAT44((unsigned int)a3,(unsigned int)v4);
}


__int64 __cdecl sub_40a783(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int8 v3;
  __int64 v4;
  int v5;
  int v6;
  __int64 v7;
  __int64 v8;

  if (a1 != 0 && a2 != 0) {
    // never ran
    if (a3 != 0) {
      v1 = a1 - a3;
      while (a2 != 0) {
        v2 = *(_WORD *)a3;
        *(_WORD *)(v1 + a3) = v2;
        if (v2 == 0) {
          break;
        }
        a3 += 2;
        a2--;
      }
      if (a2 != 0) {
        v3 = 0;
        return CONCAT44((unsigned int)a2,(unsigned int)v3);
      }
      *(_WORD *)a1 = 0;
      v4 = sub_404aab();
      v5 = 34;
      v6 = (int)v4;
      goto LABEL_40a7a8;
    }
    *(_WORD *)a1 = 0;
  }
  v7 = sub_404aab();
  v5 = 22;
  v6 = (int)v7;
LABEL_40a7a8:
  *(int *)v6 = v5;
  v8 = sub_404a3c();
  a2 = (int)((unsigned __int64)v8 >> 32);
  v3 = (unsigned __int8)v5;
  return CONCAT44((unsigned int)a2,(unsigned int)v3);
}


int __cdecl sub_40a7df(int a1)
{
  int v1;

  v1 = a1;
  while (*(_WORD *)v1 != 0) {
    // never ran
    v1 += 2;
  }
  return (v1 + 2 - a1 >> 1) - 1;
}


__int64 __cdecl sub_40a7f8(int a1, int a2, int a3, int a4)
{
  unsigned __int8 v1;
  int v2;
  int v3;
  int v4;
  unsigned __int16 v5;
  int v6;
  unsigned __int16 v7;
  __int64 v8;
  int v9;
  int v10;
  __int64 v11;
  __int64 v12;

  if (a4 != 0) {
    // never ran
    if (a1 == 0) {
      goto LABEL_40a835;
    }
  }
  else {
    // never ran
    if (a1 == 0) {
      if (a2 != a1) {
        goto LABEL_40a835;
      }
      v1 = 0;
      return CONCAT44((unsigned int)a4,(unsigned int)v1);
    }
  }
  if (a2 != 0) {
    // never ran
    if (a4 == 0) {
      *(_WORD *)a1 = 0;
      v1 = 0;
      return CONCAT44((unsigned int)a4,(unsigned int)v1);
    }
    if (a3 != 0) {
      if (a4 != -1) {
        v2 = a3 - a1;
        v3 = a1;
        v4 = a2;
        while (true) {
          v5 = *(_WORD *)(v2 + v3);
          *(_WORD *)v3 = v5;
          v3 += 2;
          if (v5 == 0) {
            break;
          }
          v4--;
          if (v4 == 0) {
            goto LABEL_40a881;
          }
          a4--;
          if (a4 == 0) {
            goto LABEL_40a881;
          }
        }
LABEL_40a881:
        if (a4 == 0) {
          *(_WORD *)v3 = 0;
        }
      }
      else {
        v6 = a1 - a3;
        for (v4 = a2; v4 != 0; v4--) {
          v7 = *(_WORD *)a3;
          *(_WORD *)(v6 + a3) = v7;
          if (v7 == 0) {
            break;
          }
          a3 += 2;
        }
      }
      if (v4 != 0) {
        v1 = 0;
        return CONCAT44((unsigned int)a4,(unsigned int)v1);
      }
      if (a4 != -1) {
        *(_WORD *)a1 = 0;
        v8 = sub_404aab();
        v9 = 34;
        v10 = (int)v8;
        goto LABEL_40a83c;
      }
      *(_WORD *)(a1 + a2 * 2 - 2) = 0;
      a4 = 0;
      v1 = 80;
      return CONCAT44((unsigned int)a4,(unsigned int)v1);
    }
    *(_WORD *)a1 = 0;
  }
LABEL_40a835:
  v11 = sub_404aab();
  v9 = 22;
  v10 = (int)v11;
LABEL_40a83c:
  *(int *)v10 = v9;
  v12 = sub_404a3c();
  a4 = (int)((unsigned __int64)v12 >> 32);
  v1 = (unsigned __int8)v9;
  return CONCAT44((unsigned int)a4,(unsigned int)v1);
}


int __cdecl sub_40aa9c(int a1, int a2, unsigned int a3, int a4, int a5)
{
  typedef struct {
    int f_0;
    unsigned __int8 unknown_4[4];
    int f_8;
    unsigned __int8 f_c;
  } LocalFrame;
  int v1;
  unsigned __int16 v2;
  int v3;
  int v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  LocalFrame frame;
  _BYTE auStack_res8 [16];

  *(int *)auStack_res8 = a2;
  *(_DWORD *)((int)auStack_res8 + 4) = a3;
  *(int *)((int)auStack_res8 + 8) = a4;
  *(int *)((int)auStack_res8 + 0xc) = a5;
  if (a2 != 0 || a3 == 0) {
    // never ran
    if (a1 != 0) {
      *(int *)a1 = -1;
    }
    if (a3 < 0x80000000U) {
      sub_404e8f(&frame, 0,*(int *)((int)auStack_res8 + 0xc));
      v1 = frame.f_0;
      if (*(int *)(v1 + 168) == 0) {
        v2 = *(_WORD *)((int)auStack_res8 + 8);
        if (v2 < 256) {
          if (a2 != 0) {
            if (a3 == 0) {
              goto LABEL_40abac;
            }
            *(_BYTE *)a2 = (unsigned __int8)v2;
          }
          if (a1 == 0) {
            v3 = 0;
            goto LABEL_40ab2f;
          }
          *(int *)a1 = 1;
          v3 = 0;
          goto LABEL_40ab2f;
        }
        if (a2 == 0 || a3 == 0) {
          goto LABEL_40ab1d;
        }
        sub_4024a0(a2, 0, a3);
        goto LABEL_40ab1d;
      }
      *(int *)auStack_res8 = 0;
      v4 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int))dword_411118)((int)auStack_res8 + 8, 0,*(int *)(v1 + 4), 0,(int)auStack_res8 + 8, 1, a2, a3, 0, auStack_res8);
      if (v4 != 0) {
        if (*(int *)auStack_res8 != 0) {
          goto LABEL_40ab1d;
        }
        if (a1 == 0) {
          v3 = 0;
          goto LABEL_40ab2f;
        }
        *(int *)a1 = v4;
        v3 = 0;
        goto LABEL_40ab2f;
      }
      v5 = (int)(*(code *)dword_411094)();
      if (v5 != 122) {
        goto LABEL_40ab1d;
      }
      if (a2 != 0 && a3 != 0) {
        sub_4024a0(a2, 0, a3);
      }
LABEL_40abac:
      v6 = sub_404aab();
      *(int *)(int)v6 = 34;
      sub_404a3c();
      v3 = 34;
      goto LABEL_40ab2f;
LABEL_40ab1d:
      v7 = sub_404aab();
      *(int *)(int)v7 = 42;
      v8 = sub_404aab();
      v3 = *(int *)(int)v8;
LABEL_40ab2f:
      if (frame.f_c != 0) {
        v9 = frame.f_8 + 112;
        *(int *)v9 &= 0xfffffffdU;
      }
    }
    else {
      v10 = sub_404aab();
      *(int *)(int)v10 = 22;
      sub_404a3c();
      v3 = 22;
    }
    return v3;
  }
  if (a1 != 0) {
    // never ran
    *(int *)a1 = 0;
  }
  return 0;
}


int __cdecl sub_40abc0(int a1, int a2, int a3, int a4)
{

  return sub_40aa9c(a1, a2, a3, a4, 0);
}


__int64 __cdecl sub_40abdb(int a1)
{
  int v1;

  v1 = (int)(*(code *)dword_4110f8)();
  dword_4184dc = v1;
  sub_408197();
  sub_407189(a1);
  if (dword_4184dc == 0) {
    // never ran
    sub_408197();
  }
  return sub_407174(-0x3ffffbf7);
}


__int64 __cdecl sub_40afcc(void)
{

  return sub_409fae(10);
}


int __cdecl sub_40b05b(int a1)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (a1 != -2) {
    // never ran
    if (a1 >= 0 && dword_4195a4 > (unsigned int)a1) {
      v1 = (a1 & 0x1f) << 6;
      v2 = *(int *)((a1 >> 5) * 4 + (int)&dword_4177c8);
      if ((unsigned __int8)(*(_BYTE *)(v2 + v1 + 4) & 1) != 0) {
        return *(int *)(v2 + v1);
      }
    }
    v3 = sub_404a77();
    *(int *)(int)v3 = 0;
    v4 = sub_404aab();
    *(int *)(int)v4 = 9;
    sub_404a3c();
    return -1;
  }
  v5 = sub_404a77();
  *(int *)(int)v5 = 0;
  v6 = sub_404aab();
  *(int *)(int)v6 = 9;
  return -1;
}


__int64 __cdecl sub_40b0c2(int a1)
{
  int v1;
  __int64 v2;

  v1 = (a1 & 0x1f) << 6;
  v2 = (*(unsigned __int64 (__fastcall *)(int, int, int))dword_4110cc)(v1 + 12, 0,*(int *)((a1 >> 5) * 4 + (int)&dword_4177c8) + v1 + 12);
  return v2;
}


void __cdecl sub_40b15b(int a1)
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

  if (a1 == 0) {
    // never ran
    return;
  }
  v1 = *(int *)(a1 + 12);
  if (v1 != dword_416d44) {
    // never ran
    sub_409c73(v1);
  }
  v2 = *(int *)(a1 + 16);
  if (v2 != dword_416d48) {
    // never ran
    sub_409c73(v2);
  }
  v3 = *(int *)(a1 + 20);
  if (v3 != dword_416d4c) {
    // never ran
    sub_409c73(v3);
  }
  v4 = *(int *)(a1 + 24);
  if (v4 != dword_416d50) {
    // never ran
    sub_409c73(v4);
  }
  v5 = *(int *)(a1 + 28);
  if (v5 != dword_416d54) {
    // never ran
    sub_409c73(v5);
  }
  v6 = *(int *)(a1 + 32);
  if (v6 != dword_416d58) {
    // never ran
    sub_409c73(v6);
  }
  v7 = *(int *)(a1 + 36);
  if (v7 != dword_416d5c) {
    // never ran
    sub_409c73(v7);
  }
  v8 = *(int *)(a1 + 56);
  if (v8 != dword_416d70) {
    // never ran
    sub_409c73(v8);
  }
  v9 = *(int *)(a1 + 60);
  if (v9 != dword_416d74) {
    // never ran
    sub_409c73(v9);
  }
  v10 = *(int *)(a1 + 64);
  if (v10 != dword_416d78) {
    // never ran
    sub_409c73(v10);
  }
  v11 = *(int *)(a1 + 68);
  if (v11 != dword_416d7c) {
    // never ran
    sub_409c73(v11);
  }
  v12 = *(int *)(a1 + 72);
  if (v12 != dword_416d80) {
    // never ran
    sub_409c73(v12);
  }
  v13 = *(int *)(a1 + 76);
  if (v13 == dword_416d84) {
    // never ran
    return;
  }
  sub_409c73(v13);
  return;
}


void __cdecl sub_40b257(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if (a1 == 0) {
    // never ran
    return;
  }
  v1 = *(int *)a1;
  if (v1 != dword_416d38) {
    // never ran
    sub_409c73(v1);
  }
  v2 = *(int *)(a1 + 4);
  if (v2 != dword_416d3c) {
    // never ran
    sub_409c73(v2);
  }
  v3 = *(int *)(a1 + 8);
  if (v3 != dword_416d40) {
    // never ran
    sub_409c73(v3);
  }
  v4 = *(int *)(a1 + 48);
  if (v4 != dword_416d68) {
    // never ran
    sub_409c73(v4);
  }
  v5 = *(int *)(a1 + 52);
  if (v5 == dword_416d6c) {
    // never ran
    return;
  }
  sub_409c73(v5);
  return;
}


void __cdecl sub_40b2be(int a1)
{

  if (a1 == 0) {
    // never ran
    return;
  }
  sub_409c73(*(int *)(a1 + 4));
  sub_409c73(*(int *)(a1 + 8));
  sub_409c73(*(int *)(a1 + 12));
  sub_409c73(*(int *)(a1 + 16));
  sub_409c73(*(int *)(a1 + 20));
  sub_409c73(*(int *)(a1 + 24));
  sub_409c73(*(int *)a1);
  sub_409c73(*(int *)(a1 + 32));
  sub_409c73(*(int *)(a1 + 36));
  sub_409c73(*(int *)(a1 + 40));
  sub_409c73(*(int *)(a1 + 44));
  sub_409c73(*(int *)(a1 + 48));
  sub_409c73(*(int *)(a1 + 52));
  sub_409c73(*(int *)(a1 + 28));
  sub_409c73(*(int *)(a1 + 56));
  sub_409c73(*(int *)(a1 + 60));
  sub_409c73(*(int *)(a1 + 64));
  sub_409c73(*(int *)(a1 + 68));
  sub_409c73(*(int *)(a1 + 72));
  sub_409c73(*(int *)(a1 + 76));
  sub_409c73(*(int *)(a1 + 80));
  sub_409c73(*(int *)(a1 + 84));
  sub_409c73(*(int *)(a1 + 88));
  sub_409c73(*(int *)(a1 + 92));
  sub_409c73(*(int *)(a1 + 96));
  sub_409c73(*(int *)(a1 + 100));
  sub_409c73(*(int *)(a1 + 104));
  sub_409c73(*(int *)(a1 + 108));
  sub_409c73(*(int *)(a1 + 112));
  sub_409c73(*(int *)(a1 + 116));
  sub_409c73(*(int *)(a1 + 120));
  sub_409c73(*(int *)(a1 + 124));
  sub_409c73(*(int *)(a1 + 128));
  sub_409c73(*(int *)(a1 + 132));
  sub_409c73(*(int *)(a1 + 136));
  sub_409c73(*(int *)(a1 + 140));
  sub_409c73(*(int *)(a1 + 144));
  sub_409c73(*(int *)(a1 + 148));
  sub_409c73(*(int *)(a1 + 152));
  sub_409c73(*(int *)(a1 + 156));
  sub_409c73(*(int *)(a1 + 160));
  sub_409c73(*(int *)(a1 + 164));
  sub_409c73(*(int *)(a1 + 168));
  sub_409c73(*(int *)(a1 + 184));
  sub_409c73(*(int *)(a1 + 188));
  sub_409c73(*(int *)(a1 + 192));
  sub_409c73(*(int *)(a1 + 196));
  sub_409c73(*(int *)(a1 + 200));
  sub_409c73(*(int *)(a1 + 204));
  sub_409c73(*(int *)(a1 + 180));
  sub_409c73(*(int *)(a1 + 212));
  sub_409c73(*(int *)(a1 + 216));
  sub_409c73(*(int *)(a1 + 220));
  sub_409c73(*(int *)(a1 + 224));
  sub_409c73(*(int *)(a1 + 228));
  sub_409c73(*(int *)(a1 + 232));
  sub_409c73(*(int *)(a1 + 208));
  sub_409c73(*(int *)(a1 + 236));
  sub_409c73(*(int *)(a1 + 240));
  sub_409c73(*(int *)(a1 + 244));
  sub_409c73(*(int *)(a1 + 248));
  sub_409c73(*(int *)(a1 + 252));
  sub_409c73(*(int *)(a1 + 256));
  sub_409c73(*(int *)(a1 + 260));
  sub_409c73(*(int *)(a1 + 264));
  sub_409c73(*(int *)(a1 + 268));
  sub_409c73(*(int *)(a1 + 272));
  sub_409c73(*(int *)(a1 + 276));
  sub_409c73(*(int *)(a1 + 280));
  sub_409c73(*(int *)(a1 + 284));
  sub_409c73(*(int *)(a1 + 288));
  sub_409c73(*(int *)(a1 + 292));
  sub_409c73(*(int *)(a1 + 296));
  sub_409c73(*(int *)(a1 + 300));
  sub_409c73(*(int *)(a1 + 304));
  sub_409c73(*(int *)(a1 + 308));
  sub_409c73(*(int *)(a1 + 312));
  sub_409c73(*(int *)(a1 + 316));
  sub_409c73(*(int *)(a1 + 320));
  sub_409c73(*(int *)(a1 + 324));
  sub_409c73(*(int *)(a1 + 328));
  sub_409c73(*(int *)(a1 + 332));
  sub_409c73(*(int *)(a1 + 336));
  sub_409c73(*(int *)(a1 + 340));
  sub_409c73(*(int *)(a1 + 344));
  sub_409c73(*(int *)(a1 + 348));
  sub_409c73(*(int *)(a1 + 352));
  return;
}


int __cdecl sub_40b9de(int a1, unsigned __int16 a2, int a3)
{
  typedef struct {
    unsigned __int16 f_0;
    unsigned __int8 unknown_2[2];
  } LocalFrame;
  int v1;
  unsigned int v2;
  unsigned int v3;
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
  LocalFrame frame;

  *(int *)&frame = a1;
  v1 = sub_408324(a3);
  v2 = *(_DWORD *)(a3 + 12);
  if ((unsigned __int8)(v2 & 0x82) != 0) {
    // never ran
    if ((v2 & 0x40) == 0) {
      if ((v2 & 1) != 0) {
        *(int *)(a3 + 4) = 0;
        if ((v2 & 0x10) == 0) {
          *(int *)(a3 + 12) = v2 | 0x20;
          a2 = 0xffff;
          return a2;
        }
        *(int *)a3 = *(int *)(a3 + 8);
        *(int *)(a3 + 12) = v2 & 0xfffffffeU;
      }
      v3 = *(_DWORD *)(a3 + 12);
      *(int *)(a3 + 4) = 0;
      *(int *)(a3 + 12) = v3 & 0xffffffefU | 2;
      if ((v3 & 0x10c) == 0) {
        v4 = sub_408248();
        if (a3 != v4 + 32) {
          v5 = sub_408248();
          if (a3 != v5 + 64) {
            goto LABEL_40ba77;
          }
        }
        v6 = sub_408348(v1);
        if (v6 != 0) {
          goto LABEL_40ba7e;
        }
LABEL_40ba77:
        sub_408e5f(a3);
      }
LABEL_40ba7e:
      if ((*(int *)(a3 + 12) & 0x108) == 0) {
        frame.f_0 = a2;
        v7 = sub_40839c(v1);
        v8 = 2;
      }
      else {
        v9 = *(int *)(a3 + 8);
        v8 = *(int *)a3 - v9;
        *(int *)a3 = v9 + 2;
        *(int *)(a3 + 4) = *(int *)(a3 + 24) - 2;
        if (v8 < 1) {
          if (v1 == -1 || v1 == -2) {
            v10 = (int)&byte_4161b0;
          }
          else {
            v10 = ((v1 & 0x1f) << 6) + *(int *)((v1 >> 5) * 4 + (int)&dword_4177c8);
          }
          if ((unsigned __int8)(*(_BYTE *)(v10 + 4) & 0x20) != 0) {
            v11 = sub_408cf0(v1, 0, 0, 2);
            if (((int)v11 & (int)((unsigned __int64)v11 >> 32)) == -1) {
              *(int *)(a3 + 12) |= 32;
              a2 = 0xffff;
              return a2;
            }
          }
          v7 = 0;
        }
        else {
          v7 = sub_40839c(v1);
        }
        *(_WORD *)*(int *)(a3 + 8) = a2;
      }
      if (v7 == v8) {
        return a2;
      }
      *(int *)(a3 + 12) |= 32;
      a2 = 0xffff;
      return a2;
    }
    v12 = sub_404aab();
    *(int *)(int)v12 = 34;
  }
  else {
    // never ran
    v13 = sub_404aab();
    *(int *)(int)v13 = 9;
  }
  *(int *)(a3 + 12) |= 32;
  return 0xffff;
}


int __cdecl sub_40bd74(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = 227;
  v2 = 0;
  while (v2 <= v1) {
    // never ran
    v3 = (v1 + v2) / 2;
    v4 = sub_40be38(a1,*(int *)(v3 * 8 + (int)&off_413688), 85);
    if (v4 == 0) {
      return *(int *)(v3 * 8 + (int)&dword_41368c);
    }
    if (v4 > -1) {
      v2 = v3 + 1;
    }
    else {
      v1 = v3 - 1;
    }
  }
  return -1;
}


int __cdecl sub_40bdc2(int a1)
{
  int v1;

  if (a1 == 0) {
    // never ran
    return 0;
  }
  v1 = sub_40bd74(a1);
  if (v1 < 0 || (unsigned int)v1 > 227) {
    // never ran
    return 0;
  }
  return *(int *)(v1 * 8 + (int)&dword_412f68);
}


int __cdecl sub_40be38(int a1, int a2, int a3)
{
  int v1;
  unsigned __int16 v2;
  unsigned __int16 v3;
  unsigned __int16 v4;

  if (a3 == 0) {
    // never ran
    return 0;
  }
  v1 = a1 - a2;
  do {
    // never ran
    v2 = *(_WORD *)(v1 + a2);
    if (v2 >= 65) {
      v3 = *(_WORD *)(v1 + a2);
      if (v3 <= 90) {
        v2 = (unsigned __int16)(v3 + 32);
      }
    }
    v4 = *(_WORD *)a2;
    if (v4 >= 65 && v4 <= 90) {
      v4 += 32;
    }
    a3--;
    a2 += 2;
  } while (a3 != 0 && (v2 != 0 && v2 == v4));
  return (unsigned int)v2 - (unsigned int)v4;
}


void __cdecl sub_40bfc5(int a1, int a2, int a3)
{

  dword_416da8 = a3;
  dword_416da4 = a1;
  dword_416dac = a2;
  return;
}


__int64 __cdecl sub_40bfe4(int a1)
{

  return (*(code *)a1)();
}


int __cdecl sub_40c1ca(void)
{
  int v1;

  v1 = (int)(*(unsigned __int64 (__fastcall *)(int, int, int, int, int, int, int, int, int))dword_4110a0)(0, 0,&byte_414fdc, 0x40000000, 3, 0, 3, 0, 0);
  dword_416db0 = v1;
  return v1;
}

// machine code of Mugatuware.exe: 158 written of 219
//   not written: sub_10c3: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_13de: it jumps to an address that is computed
//   not written: sub_188a: a function that opens the stack and does not come back after its call
//   not written: sub_198f: a call through an address, with a stack whose size is computed
//   not written: sub_1cda: a call through an address, with a stack whose size is computed
//   not written: sub_1f9a: a call through an address, with a stack whose size is computed
//   not written: sub_2093: an address of the stack that was not seen as such: -8
//   not written: sub_225b: a call through an address, with a stack whose size is computed
//   not written: sub_3f80: it jumps to an address that is computed
//   not written: sub_5d43: a value nobody can tell (a register left by a call)
//   not written: sub_6428: a function that opens the stack and does not come back after its call
//   not written: sub_66dc: a value nobody can tell (a register left by a call)
//   not written: sub_6d2f: a value nobody can tell (a register left by a call)
//   not written: sub_6e3a: a call through an address, and nothing says who removes its parameters (at 0x6e44)
//   not written: sub_752b: a call through an address, with a stack whose size is computed
//   not written: sub_819f: it calls a function that is not written: it jumps to an address that is computed
//   not written: sub_9e25: a call through an address, with a stack whose size is computed
//   not written: sub_9e44: a value nobody can tell (a register left by a call)
//   not written: sub_9ecc: it calls a function that is not written: a call through an address that may take ecx or edx
//   not written: sub_a1c4: a call through an address, with a stack whose size is computed
//   not written: sub_b63e: a call through an address, with a stack whose size is computed
//   not written: sub_b8a6: a call through an address, with a stack whose size is computed
//   not written: sub_bb40: it calls a function that is not written: a call through an address that may take ecx or edx
//   not written: sub_bc7d: a call through an address, with a stack whose size is computed
//   not written: sub_bdec: a call through an address that may take ecx or edx
//   not written: sub_10158 (GetAdaptersInfo): only jumps to the import GetAdaptersInfo
//   not written: sub_1015e: it jumps to an address that is computed
//   not written: code at +0x4bc7 to +0x4c5c: it ran, and no function that is listed here reaches it
//   not written: code at +0x4c9f to +0x4ce0: it ran, and no function that is listed here reaches it
//   not written: code at +0x4ce2 to +0x4d40: it ran, and no function that is listed here reaches it
//   not written: code at +0x5fa9 to +0x5fb7: it ran, and no function that is listed here reaches it
//   not written: code at +0x76c4 to +0x772b: it ran, and no function that is listed here reaches it
//   not written: code at +0x774b to +0x7750: it ran, and no function that is listed here reaches it
//   not written: code at +0x777f to +0x7799: it ran, and no function that is listed here reaches it
//   not written: code at +0x78bc to +0x78da: it ran, and no function that is listed here reaches it
//   not written: code at +0x7912 to +0x7944: it ran, and no function that is listed here reaches it
//   not written: code at +0x79df to +0x79ef: it ran, and no function that is listed here reaches it
//   not written: code at +0x79f1 to +0x7a08: it ran, and no function that is listed here reaches it
//   not written: code at +0x7b0b to +0x7b14: it ran, and no function that is listed here reaches it
//   not written: code at +0x7b95 to +0x7bbc: it ran, and no function that is listed here reaches it
//   not written: code at +0x7cf7 to +0x7d00: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d4a to +0x7d5a: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d6b to +0x7d7a: it ran, and no function that is listed here reaches it
//   not written: code at +0x7d7f to +0x7d8e: it ran, and no function that is listed here reaches it
//   not written: code at +0x7da0 to +0x7db9: it ran, and no function that is listed here reaches it
//   not written: code at +0x7dcd to +0x7dd3: it ran, and no function that is listed here reaches it
//   not written: code at +0x7dd9 to +0x7e15: it ran, and no function that is listed here reaches it
//   not written: code at +0x7e1b to +0x7e46: it ran, and no function that is listed here reaches it
//   not written: code at +0x7e5b to +0x7e5f: it ran, and no function that is listed here reaches it
//   not written: code at +0x7e65 to +0x7e96: it ran, and no function that is listed here reaches it
//   not written: code at +0x7e9f to +0x7ea4: it ran, and no function that is listed here reaches it
//   not written: code at +0x7ead to +0x7eb2: it ran, and no function that is listed here reaches it
//   not written: code at +0x7ec3 to +0x7f4e: it ran, and no function that is listed here reaches it
//   not written: code at +0x7fcb to +0x7ff7: it ran, and no function that is listed here reaches it
//   not written: code at +0x8015 to +0x801f: it ran, and no function that is listed here reaches it
//   not written: code at +0x802e to +0x8034: it ran, and no function that is listed here reaches it
//   not written: code at +0x81ae to +0x81c2: it ran, and no function that is listed here reaches it
//   not written: code at +0x81c8 to +0x81e0: it ran, and no function that is listed here reaches it
//   not written: code at +0x81fe to +0x8221: it ran, and no function that is listed here reaches it
//   not written: code at +0xa151 to +0xa174: it ran, and no function that is listed here reaches it
//   not written: code at +0xa179 to +0xa180: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 46
//   not written: 46 modules of Windows: they are not the program: not read
