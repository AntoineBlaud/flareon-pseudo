#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// 0x1000 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1060 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x10d0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1290 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1680 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1690 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x16a0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x16d6 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1b1c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1b26 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1b6a not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1b9c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1bd5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1c7f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1d09 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1d4e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1d89 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1d9e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1ded not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e38 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e3b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e3f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e45 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e51 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e54 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e75 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e76 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e7c not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1e99 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1ea5 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1eab not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x1fcd not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2010 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2065 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x20c0 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2106 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x213e not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x22d7 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x22e3 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x22ef not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x22fb not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2307 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x230d not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2313 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2319 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x231f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x232b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2331 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2337 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2349 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x234f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2355 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x235b not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x236d not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2373 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x237f not written: code of the program was changed in memory: its addresses cannot be told from numbers

// 0x2390 not written: code of the program was changed in memory: its addresses cannot be told from numbers

// machine code of reloaderd.exe: 0 written of 64
//   not written: sub_1000: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1060: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_10d0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1290: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1680: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1690: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_16a0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_16d6: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1b1c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1b26: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1b6a: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1b9c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1bd5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1c7f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1d09: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1d4e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1d89: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1d9e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1ded: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e38: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e3b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e3f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e45: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e51: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e54: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e75: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e76: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e7c: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1e99: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1ea5: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1eab: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_1fcd: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2010: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2065: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_20c0: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2106: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_213e: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_22d7: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_22e3: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_22ef: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_22fb: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2307: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_230d: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2313: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2319: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_231f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_232b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2331: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2337: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2349: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_234f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2355: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_235b: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_236d: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2373: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_237f: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: sub_2390: code of the program was changed in memory: its addresses cannot be told from numbers
//   not written: code at +0x12d0 to +0x1472: it ran, and no function that is listed here reaches it
//   not written: code at +0x1523 to +0x1533: it ran, and no function that is listed here reaches it
//   not written: code at +0x18e6 to +0x1946: it ran, and no function that is listed here reaches it
//   not written: code at +0x1951 to +0x1982: it ran, and no function that is listed here reaches it
//   not written: code at +0x198a to +0x19a4: it ran, and no function that is listed here reaches it
//   not written: code at +0x2091 to +0x20a1: it ran, and no function that is listed here reaches it
//   not written: code at +0x20ba to +0x20bd: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 7
//   not written: VCRUNTIME140.dll, 62 blocks ran: another module: not read (ProtoPseudo <recording> --module VCRUNTIME140.dll)
//   not written: 6 modules of Windows: they are not the program: not read
