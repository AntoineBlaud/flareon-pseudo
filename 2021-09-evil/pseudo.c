#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// 0x23d0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2ed0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2f10 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3060 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x33f0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3620 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x37b0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x5220 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x5350 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x54b0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x5690 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x58a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x5ab0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x5b90 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x5d50 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x6050 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x6450 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x6970 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x6a90 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x6ac0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x7710 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x7dd0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x83c0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x8c30 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x9fc0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xb600 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xccf0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xe620 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xe9a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x107c0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x127a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x128a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x13700 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x20e80 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x245ce not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x245fb not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24653 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x246b4 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24778 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x247ee not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24820 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24920 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2496b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24985 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x249a8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24a35 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24feb not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25287 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25410 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25413 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25c48 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25fbf not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26057 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26262 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x263da not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2649c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x264e6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x265bc not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26630 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26662 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2669b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x267b6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x267fb not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26828 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2687c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x268f1 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26bd8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26be2 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26fff not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27014 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27025 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27059 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x270c7 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x270d0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27282 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x272ca not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27334 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27504 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27510 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x275bd not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27608 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2760e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2761a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2763b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27641 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2765e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2766a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27670 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27676 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x281d0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x28750 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x28cd0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x29d4a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x29eaf not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2ac8c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2ae57 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2aec2 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2af5c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2afa5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b056 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b094 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b130 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b196 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b24c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b3a7 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b47b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b486 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b4f5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b588 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b831 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b8fc not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b9de not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2ba3a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e0ed not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e705 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e74d not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e764 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e77b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e7ca not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e7d6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e93a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2e9d5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2ea0d not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2ea90 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2eab5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2f9a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x30a6d not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x30c0b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x30f41 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3117e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31383 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31538 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x316af not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x316fe not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31788 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x319a5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x319b9 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31a19 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31a68 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31a74 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31c77 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31cba not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31ce3 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31e11 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31e59 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31e80 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31ed6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31f1b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31f49 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31f9f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31fa5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31fab not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31fe1 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31ff0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x32031 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x32125 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3218f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x32558 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x325ba not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x325e9 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x329af not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x329f0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x32a73 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x32c0e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x336fc not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3372b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x33e06 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x33e65 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x347f2 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34838 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34904 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34952 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3495e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34ae5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34b30 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34bed not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34c87 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34d82 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34ddf not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34e19 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x34ec6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x350d6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x350f0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3510a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x35124 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3513e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x35158 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x35172 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3518c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x351a6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x351c0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x351f4 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x352bb not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3537e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3544e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x354cc not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3550b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x355c8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3568a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x35723 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x358a6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3595c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x35a67 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x35a9c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x36eac not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x36f15 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x370b8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x37198 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x37447 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3754a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x37734 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3afc4 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3b1e6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3ba53 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3bb60 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3bc27 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3bcc8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3bd09 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3bd15 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3bdd6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3beac not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c02d not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c146 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c1c5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c1e6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c241 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c434 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c48b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c4a3 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c4da not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c8c6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c94e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3c9e7 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3cb32 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3cbe2 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3cc77 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3da9a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3db17 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3dc5f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3dc88 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3dcb9 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3dce2 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3dd63 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3ddc3 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3dde4 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3f20b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x42741 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x42750 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x42860 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x4327b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x432c0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x43380 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// machine code of evil.exe: 0 written of 340
//   not written: sub_23d0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2ed0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2f10: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3060: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_33f0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3620: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_37b0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_5220: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_5350: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_54b0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_5690: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_58a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_5ab0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_5b90: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_5d50: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_6050: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_6450: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_6970: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_6a90: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_6ac0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_7710: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_7dd0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_83c0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_8c30: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_9fc0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_b600: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_ccf0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_e620: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_e9a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_107c0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_127a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_128a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_13700: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_20e80: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_245ce: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_245fb: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24653: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_246b4: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24778: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_247ee: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24820: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24920: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2496b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24985: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_249a8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24a35: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24feb: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25287: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25410: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25413: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25c48: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25fbf: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26057: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26262: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_263da: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2649c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_264e6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_265bc: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26630: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26662: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2669b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_267b6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_267fb: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26828: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2687c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_268f1: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26bd8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26be2: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26fff: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27014: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27025: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27059: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_270c7: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_270d0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27282: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_272ca: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27334: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27504: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27510: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_275bd: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27608: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2760e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2761a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2763b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27641: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2765e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2766a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27670: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27676: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_281d0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_28750: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_28cd0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_29d4a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_29eaf: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2ac8c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2ae57: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2aec2: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2af5c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2afa5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b056: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b094: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b130: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b196: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b24c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b3a7: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b47b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b486: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b4f5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b588: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b831: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b8fc: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b9de: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2ba3a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e0ed: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e705: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e74d: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e764: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e77b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e7ca: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e7d6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e93a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2e9d5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2ea0d: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2ea90: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2eab5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2f9a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_30a6d: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_30c0b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_30f41: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3117e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31383: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31538: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_316af: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_316fe: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31788: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_319a5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_319b9: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31a19: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31a68: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31a74: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31c77: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31cba: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31ce3: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31e11: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31e59: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31e80: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31ed6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31f1b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31f49: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31f9f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31fa5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31fab: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31fe1: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31ff0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_32031: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_32125: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3218f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_32558: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_325ba: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_325e9: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_329af: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_329f0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_32a73: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_32c0e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_336fc: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3372b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_33e06: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_33e65: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_347f2: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34838: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34904: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34952: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3495e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34ae5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34b30: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34bed: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34c87: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34d82: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34ddf: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34e19: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_34ec6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_350d6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_350f0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3510a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_35124: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3513e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_35158: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_35172: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3518c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_351a6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_351c0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_351f4: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_352bb: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3537e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3544e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_354cc: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3550b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_355c8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3568a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_35723: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_358a6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3595c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_35a67: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_35a9c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_36eac: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_36f15: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_370b8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_37198: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_37447: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3754a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_37734: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3afc4: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3b1e6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3ba53: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3bb60: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3bc27: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3bcc8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3bd09: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3bd15: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3bdd6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3beac: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c02d: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c146: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c1c5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c1e6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c241: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c434: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c48b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c4a3: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c4da: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c8c6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c94e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3c9e7: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3cb32: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3cbe2: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3cc77: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3da9a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3db17: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3dc5f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3dc88: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3dcb9: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3dce2: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3dd63: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3ddc3: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3dde4: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3f20b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_42741: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_42750: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_42860: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_4327b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_432c0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_43380: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: code at +0x1000 to +0x10f9: it ran, and no function that is listed here reaches it
//   not written: code at +0x1100 to +0x18f6: it ran, and no function that is listed here reaches it
//   not written: code at +0x1900 to +0x1a56: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a60 to +0x1d08: it ran, and no function that is listed here reaches it
//   not written: code at +0x1d34 to +0x1d4e: it ran, and no function that is listed here reaches it
//   not written: code at +0x1d7a to +0x1d94: it ran, and no function that is listed here reaches it
//   not written: code at +0x1dc0 to +0x1dda: it ran, and no function that is listed here reaches it
//   not written: code at +0x1e06 to +0x1e20: it ran, and no function that is listed here reaches it
//   not written: code at +0x1e4f to +0x1e72: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ea1 to +0x1ec7: it ran, and no function that is listed here reaches it
//   not written: code at +0x1ef2 to +0x1f18: it ran, and no function that is listed here reaches it
//   not written: code at +0x1f43 to +0x1f5e: it ran, and no function that is listed here reaches it
//   not written: code at +0x1f70 to +0x1f98: it ran, and no function that is listed here reaches it
//   not written: code at +0x1fa0 to +0x1fc8: it ran, and no function that is listed here reaches it
//   not written: code at +0x1fd0 to +0x20c5: it ran, and no function that is listed here reaches it
//   not written: code at +0x20d0 to +0x20e8: it ran, and no function that is listed here reaches it
//   not written: code at +0x20f0 to +0x2125: it ran, and no function that is listed here reaches it
//   not written: code at +0x2130 to +0x2145: it ran, and no function that is listed here reaches it
//   not written: code at +0x2150 to +0x215e: it ran, and no function that is listed here reaches it
//   not written: code at +0x2160 to +0x2235: it ran, and no function that is listed here reaches it
//   not written: code at +0x2464 to +0x2469: it ran, and no function that is listed here reaches it
//   not written: code at +0x24bc to +0x24ea: it ran, and no function that is listed here reaches it
//   not written: code at +0x256b to +0x25b6: it ran, and no function that is listed here reaches it
//   not written: code at +0x27d0 to +0x27ec: it ran, and no function that is listed here reaches it
//   not written: code at +0x280a to +0x2815: it ran, and no function that is listed here reaches it
//   not written: code at +0x2820 to +0x2863: it ran, and no function that is listed here reaches it
//   not written: code at +0x2864 to +0x2881: it ran, and no function that is listed here reaches it
//   not written: code at +0x289f to +0x28aa: it ran, and no function that is listed here reaches it
//   not written: code at +0x28b0 to +0x28cc: it ran, and no function that is listed here reaches it
//   not written: code at +0x28ea to +0x28f5: it ran, and no function that is listed here reaches it
//   not written: code at +0x2900 to +0x2a6b: it ran, and no function that is listed here reaches it
//   not written: code at +0x2a6c to +0x2ade: it ran, and no function that is listed here reaches it
//   not written: code at +0x2adf to +0x2ba8: it ran, and no function that is listed here reaches it
//   not written: code at +0x2f15 to +0x2f97: it ran, and no function that is listed here reaches it
//   not written: code at +0x2f9f to +0x2fb7: it ran, and no function that is listed here reaches it
//   not written: code at +0x2fbc to +0x3027: it ran, and no function that is listed here reaches it
//   not written: code at +0x3035 to +0x3059: it ran, and no function that is listed here reaches it
//   not written: code at +0x30a7 to +0x30b2: it ran, and no function that is listed here reaches it
//   not written: code at +0x30c8 to +0x30d3: it ran, and no function that is listed here reaches it
//   not written: code at +0x30e9 to +0x30f3: it ran, and no function that is listed here reaches it
//   not written: code at +0x3110 to +0x3116: it ran, and no function that is listed here reaches it
//   not written: code at +0x321d to +0x32d7: it ran, and no function that is listed here reaches it
//   not written: code at +0x32d8 to +0x32de: it ran, and no function that is listed here reaches it
//   not written: code at +0x32fe to +0x330d: it ran, and no function that is listed here reaches it
//   not written: code at +0x3310 to +0x3316: it ran, and no function that is listed here reaches it
//   not written: code at +0x3328 to +0x3331: it ran, and no function that is listed here reaches it
//   not written: code at +0x337d to +0x3385: it ran, and no function that is listed here reaches it
//   not written: code at +0x339b to +0x33a3: it ran, and no function that is listed here reaches it
//   not written: code at +0x33b9 to +0x33c1: it ran, and no function that is listed here reaches it
//   not written: code at +0x33d7 to +0x33dd: it ran, and no function that is listed here reaches it
//   not written: code at +0x3456 to +0x346d: it ran, and no function that is listed here reaches it
//   not written: code at +0x3476 to +0x3481: it ran, and no function that is listed here reaches it
//   not written: code at +0x51d0 to +0x51db: it ran, and no function that is listed here reaches it
//   not written: code at +0x5203 to +0x5217: it ran, and no function that is listed here reaches it
//   not written: code at +0x6ad0 to +0x6beb: it ran, and no function that is listed here reaches it
//   not written: code at +0x9a90 to +0x9aa1: it ran, and no function that is listed here reaches it
//   not written: code at +0x9fb0 to +0x9fb5: it ran, and no function that is listed here reaches it
//   not written: code at +0xc1e0 to +0xc1e7: it ran, and no function that is listed here reaches it
//   not written: code at +0x12907 to +0x12910: it ran, and no function that is listed here reaches it
//   not written: code at +0x12c40 to +0x12cb2: it ran, and no function that is listed here reaches it
//   not written: code at +0x2507a to +0x25093: it ran, and no function that is listed here reaches it
//   not written: code at +0x250a2 to +0x250ac: it ran, and no function that is listed here reaches it
//   not written: code at +0x250bb to +0x250c5: it ran, and no function that is listed here reaches it
//   not written: code at +0x250ce to +0x250d3: it ran, and no function that is listed here reaches it
//   not written: code at +0x25c7b to +0x25f35: it ran, and no function that is listed here reaches it
//   not written: code at +0x263b3 to +0x263d2: it ran, and no function that is listed here reaches it
//   not written: code at +0x26991 to +0x269f1: it ran, and no function that is listed here reaches it
//   not written: code at +0x269fc to +0x26a34: it ran, and no function that is listed here reaches it
//   not written: code at +0x26a3c to +0x26a56: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b916 to +0x2b92a: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b930 to +0x2b955: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b980 to +0x2b9c6: it ran, and no function that is listed here reaches it
//   not written: code at +0x2b9cd to +0x2b9de: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e6c4 to +0x2e6f8: it ran, and no function that is listed here reaches it
//   not written: code at +0x2e702 to +0x2e705: it ran, and no function that is listed here reaches it
//   not written: code at +0x31d16 to +0x31d3d: it ran, and no function that is listed here reaches it
//   not written: code at +0x31d45 to +0x31d73: it ran, and no function that is listed here reaches it
//   not written: code at +0x31f86 to +0x31f9f: it ran, and no function that is listed here reaches it
//   not written: code at +0x34d3c to +0x34d50: it ran, and no function that is listed here reaches it
//   not written: code at +0x34d53 to +0x34d5c: it ran, and no function that is listed here reaches it
//   not written: code at +0x34d65 to +0x34d68: it ran, and no function that is listed here reaches it
//   not written: code at +0x3575a to +0x35785: it ran, and no function that is listed here reaches it
//   not written: code at +0x35a10 to +0x35a64: it ran, and no function that is listed here reaches it
//   not written: code at +0x36de7 to +0x36df7: it ran, and no function that is listed here reaches it
//   not written: code at +0x3b3df to +0x3b40a: it ran, and no function that is listed here reaches it
//   not written: code at +0x3c933 to +0x3c944: it ran, and no function that is listed here reaches it
//   not written: code at +0x41764 to +0x41773: it ran, and no function that is listed here reaches it
//   not written: code at +0x43148 to +0x43211: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x73ba0000, 1 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x73ba0000)
// other modules where code ran: 0 written of 38
//   not written: MpOav.dll, 1709 blocks ran: another module: not read (ProtoPseudo <recording> --module MpOav.dll)
//   not written: 37 modules of Windows: they are not the program: not read
