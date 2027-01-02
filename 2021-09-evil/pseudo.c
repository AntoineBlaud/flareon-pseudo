#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef calloc
#define calloc calloc_of_program
#undef free
#define free free_of_program
#undef malloc
#define malloc malloc_of_program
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

// 0xb600 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xccf0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xe620 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0xe9a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x107c0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x127a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x128a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x13700 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x20e80 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24820 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x249a8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x24feb not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25410 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x25413 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26057 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x263da not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2649c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x264e6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x26bd8 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27282 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x272ca not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27608 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2760e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2763b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27641 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2765e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x27676 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2aec2 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2af5c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2afa5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b130 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b196 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b3a7 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2b8fc not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x30f41 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31383 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x319a5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31e59 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31e80 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x31fa5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3372b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x351f4 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3544e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3afc4 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x3beac not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x42741 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x43380 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// machine code of evil.exe, besides 183 functions of libraries: 0 written of 157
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
//   not written: sub_b600: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_ccf0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_e620: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_e9a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_107c0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_127a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_128a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_13700: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_20e80: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24820: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_249a8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_24feb: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25410: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_25413: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26057: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_263da: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2649c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_264e6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_26bd8: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27282: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_272ca: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27608: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2760e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2763b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27641: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2765e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_27676: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2aec2: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2af5c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2afa5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b130: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b196: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b3a7: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2b8fc: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_30f41: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31383: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_319a5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31e59: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31e80: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_31fa5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3372b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_351f4: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3544e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3afc4: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_3beac: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_42741: code of the program was changed in memory: its addresses cannot be told from numbers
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
