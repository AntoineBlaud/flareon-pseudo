#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known


// 0x10a1 not written: some of its ways are not known

// 0x10db not written: some of its ways are not known

// 0x1c48 not written: it does not leave the stack as it found it

// machine code of game.exe: 0 written of 117
//   not written: sub_10a1: some of its ways are not known
//   not written: sub_10db: some of its ways are not known
//   not written: sub_1c48: it does not leave the stack as it found it
//   not written: code at +0x1091 to +0x1095: it ran, and no function that is listed here reaches it
//   not written: code at +0x1096 to +0x109a: it ran, and no function that is listed here reaches it
//   not written: code at +0x10a3 to +0x10a8: it ran, and no function that is listed here reaches it
//   not written: code at +0x10c9 to +0x10ce: it ran, and no function that is listed here reaches it
//   not written: code at +0x10d3 to +0x10db: it ran, and no function that is listed here reaches it
//   not written: code at +0x10dd to +0x10ec: it ran, and no function that is listed here reaches it
//   not written: code at +0x10f2 to +0x10f7: it ran, and no function that is listed here reaches it
//   not written: code at +0x1108 to +0x110c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1133 to +0x1134: it ran, and no function that is listed here reaches it
//   not written: code at +0x116d to +0x117b: it ran, and no function that is listed here reaches it
//   not written: code at +0x119d to +0x11e9: it ran, and no function that is listed here reaches it
//   not written: code at +0x11eb to +0x1224: it ran, and no function that is listed here reaches it
//   not written: code at +0x1225 to +0x12af: it ran, and no function that is listed here reaches it
//   not written: code at +0x12b0 to +0x12e1: it ran, and no function that is listed here reaches it
//   not written: code at +0x12e2 to +0x1315: it ran, and no function that is listed here reaches it
//   not written: code at +0x1316 to +0x134f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1350 to +0x138e: it ran, and no function that is listed here reaches it
//   not written: code at +0x138f to +0x13c3: it ran, and no function that is listed here reaches it
//   not written: code at +0x13c5 to +0x1433: it ran, and no function that is listed here reaches it
//   not written: code at +0x1434 to +0x1471: it ran, and no function that is listed here reaches it
//   not written: code at +0x1472 to +0x147f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1572 to +0x15ba: it ran, and no function that is listed here reaches it
//   not written: code at +0x15be to +0x15d4: it ran, and no function that is listed here reaches it
//   not written: code at +0x15d6 to +0x15ec: it ran, and no function that is listed here reaches it
//   not written: code at +0x15ed to +0x1635: it ran, and no function that is listed here reaches it
//   not written: code at +0x1636 to +0x1641: it ran, and no function that is listed here reaches it
//   not written: code at +0x1643 to +0x1664: it ran, and no function that is listed here reaches it
//   not written: code at +0x1665 to +0x1691: it ran, and no function that is listed here reaches it
//   not written: code at +0x1693 to +0x16bd: it ran, and no function that is listed here reaches it
//   not written: code at +0x16be to +0x16c0: it ran, and no function that is listed here reaches it
//   not written: code at +0x16c2 to +0x16c4: it ran, and no function that is listed here reaches it
//   not written: code at +0x16c7 to +0x16d0: it ran, and no function that is listed here reaches it
//   not written: code at +0x16d4 to +0x16f3: it ran, and no function that is listed here reaches it
//   not written: code at +0x16f4 to +0x1713: it ran, and no function that is listed here reaches it
//   not written: code at +0x1714 to +0x172d: it ran, and no function that is listed here reaches it
//   not written: code at +0x1736 to +0x173a: it ran, and no function that is listed here reaches it
//   not written: code at +0x173b to +0x1741: it ran, and no function that is listed here reaches it
//   not written: code at +0x1742 to +0x1756: it ran, and no function that is listed here reaches it
//   not written: code at +0x1758 to +0x1764: it ran, and no function that is listed here reaches it
//   not written: code at +0x1766 to +0x17ca: it ran, and no function that is listed here reaches it
//   not written: code at +0x17cc to +0x17db: it ran, and no function that is listed here reaches it
//   not written: code at +0x17dc to +0x17e8: it ran, and no function that is listed here reaches it
//   not written: code at +0x17e9 to +0x17fb: it ran, and no function that is listed here reaches it
//   not written: code at +0x17fc to +0x180a: it ran, and no function that is listed here reaches it
//   not written: code at +0x180b to +0x1819: it ran, and no function that is listed here reaches it
//   not written: code at +0x181a to +0x182c: it ran, and no function that is listed here reaches it
//   not written: code at +0x182e to +0x183c: it ran, and no function that is listed here reaches it
//   not written: code at +0x183e to +0x184c: it ran, and no function that is listed here reaches it
//   not written: code at +0x184d to +0x185f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1860 to +0x186c: it ran, and no function that is listed here reaches it
//   not written: code at +0x186d to +0x1879: it ran, and no function that is listed here reaches it
//   not written: code at +0x187a to +0x188c: it ran, and no function that is listed here reaches it
//   not written: code at +0x188d to +0x1899: it ran, and no function that is listed here reaches it
//   not written: code at +0x189a to +0x18a6: it ran, and no function that is listed here reaches it
//   not written: code at +0x18a9 to +0x18b8: it ran, and no function that is listed here reaches it
//   not written: code at +0x18b9 to +0x18c4: it ran, and no function that is listed here reaches it
//   not written: code at +0x18c5 to +0x18ce: it ran, and no function that is listed here reaches it
//   not written: code at +0x18cf to +0x18da: it ran, and no function that is listed here reaches it
//   not written: code at +0x18db to +0x18e4: it ran, and no function that is listed here reaches it
//   not written: code at +0x18e5 to +0x18f4: it ran, and no function that is listed here reaches it
//   not written: code at +0x18f6 to +0x18ff: it ran, and no function that is listed here reaches it
//   not written: code at +0x1900 to +0x1909: it ran, and no function that is listed here reaches it
//   not written: code at +0x190a to +0x1919: it ran, and no function that is listed here reaches it
//   not written: code at +0x191a to +0x192a: it ran, and no function that is listed here reaches it
//   not written: code at +0x192b to +0x1934: it ran, and no function that is listed here reaches it
//   not written: code at +0x1938 to +0x1941: it ran, and no function that is listed here reaches it
//   not written: code at +0x1942 to +0x194d: it ran, and no function that is listed here reaches it
//   not written: code at +0x194e to +0x195d: it ran, and no function that is listed here reaches it
//   not written: code at +0x195e to +0x1967: it ran, and no function that is listed here reaches it
//   not written: code at +0x1968 to +0x1977: it ran, and no function that is listed here reaches it
//   not written: code at +0x1978 to +0x1987: it ran, and no function that is listed here reaches it
//   not written: code at +0x1989 to +0x1992: it ran, and no function that is listed here reaches it
//   not written: code at +0x1995 to +0x19a4: it ran, and no function that is listed here reaches it
//   not written: code at +0x19a5 to +0x19b0: it ran, and no function that is listed here reaches it
//   not written: code at +0x19b1 to +0x19c0: it ran, and no function that is listed here reaches it
//   not written: code at +0x19c1 to +0x19ca: it ran, and no function that is listed here reaches it
//   not written: code at +0x19cd to +0x19d6: it ran, and no function that is listed here reaches it
//   not written: code at +0x19d7 to +0x19e0: it ran, and no function that is listed here reaches it
//   not written: code at +0x19e1 to +0x19f0: it ran, and no function that is listed here reaches it
//   not written: code at +0x19f1 to +0x1a01: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a02 to +0x1a11: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a12 to +0x1a1b: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a1d to +0x1a26: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a29 to +0x1a32: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a33 to +0x1a42: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a43 to +0x1a4d: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a4e to +0x1a52: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a53 to +0x1a5c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a5d to +0x1a5f: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a61 to +0x1a69: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a6a to +0x1a72: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a74 to +0x1a82: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a83 to +0x1a91: it ran, and no function that is listed here reaches it
//   not written: code at +0x1a92 to +0x1aa3: it ran, and no function that is listed here reaches it
//   not written: code at +0x1aa4 to +0x1af3: it ran, and no function that is listed here reaches it
//   not written: code at +0x1af4 to +0x1b06: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b09 to +0x1b1c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b20 to +0x1b2c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b2d to +0x1b3c: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b3d to +0x1b44: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b46 to +0x1b4d: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b4f to +0x1b71: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b7b to +0x1b86: it ran, and no function that is listed here reaches it
//   not written: code at +0x1b87 to +0x1bac: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bad to +0x1bba: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bbd to +0x1bcc: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bcd to +0x1bce: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bd3 to +0x1bdc: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bdd to +0x1be3: it ran, and no function that is listed here reaches it
//   not written: code at +0x1be4 to +0x1bef: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bf3 to +0x1bfe: it ran, and no function that is listed here reaches it
//   not written: code at +0x1bff to +0x1c07: it ran, and no function that is listed here reaches it
//   not written: code at +0x1c08 to +0x1c14: it ran, and no function that is listed here reaches it
//   not written: code at +0x1c17 to +0x1c19: it ran, and no function that is listed here reaches it
// other modules where code ran: 0 written of 4
//   not written: 4 modules of Windows: they are not the program: not read
