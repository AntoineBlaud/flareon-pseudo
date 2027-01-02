#define __security_init_cookie __security_init_cookie_of_headers
#define _matherr _matherr_of_headers
#define printf printf_of_headers
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_init_cookie
#undef _matherr
#undef printf
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_14 struct_14;
typedef struct struct_15 struct_15;
typedef struct struct_16 struct_16;
typedef struct struct_18 struct_18;
typedef struct struct_19 struct_19;
typedef struct struct_20 struct_20;
typedef struct struct_21 struct_21;
typedef struct struct_22 struct_22;
typedef struct struct_23 struct_23;
typedef struct struct_24 struct_24;
typedef struct struct_25 struct_25;
typedef struct struct_26 struct_26;
typedef struct struct_27 struct_27;
typedef struct struct_29 struct_29;
typedef struct struct_30 struct_30;
typedef struct struct_31 struct_31;
typedef struct struct_32 struct_32;
typedef struct struct_33 struct_33;
typedef struct struct_34 struct_34;
typedef struct struct_36 struct_36;
typedef struct struct_37 struct_37;
typedef struct struct_38 struct_38;
typedef struct struct_39 struct_39;
typedef struct struct_40 struct_40;
typedef struct struct_41 struct_41;

#pragma pack(push, 1)
struct struct_14 { // 24 bytes
  unsigned __int8 unknown_0[8];
  unsigned __int8 *f_8;
  unsigned __int8 *f_10;
};

struct struct_15 { // 3088 bytes
  unsigned __int8 f_0[3072];
  __int64 f_c00;
  code *f_c08[1];
};

struct struct_16 { // 3272 bytes
  unsigned __int8 unknown_0[3080];
  void *f_c08;
  void *f_c10;
  void *f_c18;
  void *f_c20;
  void *f_c28;
  void *f_c30;
  void *f_c38;
  void *f_c40;
  void *f_c48;
  void *f_c50;
  void *f_c58;
  void *f_c60;
  void *f_c68;
  void *f_c70;
  void *f_c78;
  void *f_c80;
  void *f_c88;
  void *f_c90;
  void *f_c98;
  void *f_ca0;
  void *f_ca8;
  void *f_cb0;
  void *f_cb8;
  void *f_cc0;
};

struct struct_18 { // 3072 bytes
  unsigned __int8 unknown_0[2080];
  __int64 f_820;
  __int64 f_828;
  __int64 f_830;
  __int64 f_838;
  __int64 f_840;
  __int64 f_848;
  __int64 f_850;
  __int64 f_858;
  unsigned __int8 unknown_860[544];
  __int64 f_a80;
  __int64 f_a88;
  __int64 f_a90;
  __int64 f_a98;
  unsigned __int8 unknown_aa0[320];
  __int64 f_be0;
  __int64 f_be8;
  __int64 f_bf0;
  __int64 f_bf8;
};

struct struct_19 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_20 { // 3088 bytes
  unsigned __int8 f_0[3072];
  __int64 f_c00;
  code *f_c08[1];
};

struct struct_21 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_22 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_23 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_24 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_25 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_26 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_27 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_29 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_30 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_31 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_32 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_33 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_34 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_36 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_37 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_38 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_39 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_40 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

struct struct_41 { // 3080 bytes
  unsigned __int8 unknown_0[3072];
  __int64 f_c00;
};

#pragma pack(pop)

#if defined(_M_IX86) || defined(__i386__) // no 64 bit register: the two moves of 8 bytes through memory
static __inline long long low_of_128(__m128i v) { long long r; _mm_storel_epi64((__m128i *)&r, v); return r; }
#define _mm_cvtsi128_si64(v) low_of_128(v)
#define _mm_cvtsi64_si128(x) _mm_set_epi64x(0, (x))
#endif
static __inline uint32_t cpuid_of(uint32_t leaf, uint32_t sub, int k) { int r[4]; __cpuidex(r, (int)leaf, (int)sub); return (uint32_t)r[k]; }
static unsigned long long second_result; // the second value a function gives back, in rdx
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
#ifndef CONCAT11
#define CONCAT11(high, low) ((uint16_t)((uint16_t)(high) << 8 | ((uint8_t)(low))))
#endif
#ifndef CONCAT22
#define CONCAT22(high, low) ((uint32_t)((uint32_t)(high) << 16 | ((uint16_t)(low))))
#endif
#ifndef CONCAT44
#define CONCAT44(high, low) ((uint64_t)((uint64_t)(high) << 32 | ((uint32_t)(low))))
#endif
#ifndef SECOND_GIVEN
#define SECOND_GIVEN() second_result
#endif
#ifndef cpuid_eax
#define cpuid_eax(leaf, sub) cpuid_of(leaf, sub, 0)
#endif
#ifndef cpuid_ebx
#define cpuid_ebx(leaf, sub) cpuid_of(leaf, sub, 1)
#endif
#ifndef cpuid_ecx
#define cpuid_ecx(leaf, sub) cpuid_of(leaf, sub, 2)
#endif
#ifndef pcmpeqb
#define pcmpeqb(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_cmpeq_epi8(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pmaddubsw
#define pmaddubsw(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_maddubs_epi16(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pmaddwd
#define pmaddwd(a, b) ((uint64_t)_mm_cvtsi128_si64(_mm_madd_epi16(_mm_cvtsi64_si128(a), _mm_cvtsi64_si128(b))))
#endif
#ifndef pmovmskb
#define pmovmskb(x) ((uint8_t)_mm_movemask_epi8(_mm_cvtsi64_si128(x)))
#endif
#ifndef pshufb
#define pshufb(low, high, from) ((uint64_t)_mm_cvtsi128_si64(_mm_shuffle_epi8(_mm_set_epi64x(high, low), _mm_cvtsi64_si128(from))))
#endif
#ifndef rep_movsb
#define rep_movsb(to, from, bytes) __movsb((unsigned char *)(to), (const unsigned char *)(from), (bytes))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetProcessHeap();

// of the libraries linked into the program: known by their code, not written here
uint64_t __acrt_initialize_multibyte(), __scrt_common_main_seh(), __scrt_set_unhandled_exception_filter(), __security_init_cookie(), _matherr(), _set_new_mode(), printf();

// called, and not written here: they stop the program
uint64_t sub_1400020d0() { for (;;) __debugbreak(); }
uint64_t sub_140002600() { for (;;) __debugbreak(); }
uint64_t sub_140002860() { for (;;) __debugbreak(); }
uint64_t sub_140002980() { for (;;) __debugbreak(); }

__int64 sub_140001000();
__int64 sub_1400011c0();
__int64 sub_140001220();
void sub_140001390();
void sub_140001610();
void sub_1400017b0();
void sub_140001830();
void sub_140001a70();
void sub_140001cb0();
void sub_140001dd0();
void sub_140001ef0();
void sub_140002010();
void sub_1400021e0();
void sub_140002300();
void sub_140002740();
void sub_140002a90();
void sub_140003030();
__int64 sub_140003150();
__int64 sub_1400033ec();
void sub_1400033fc();
__int64 sub_140003594();
__int64 sub_140003bc8();
__int64 sub_140003bd0();
void sub_140003bd8();
__int64 sub_140003c00();
__int64 sub_140003c08();
void sub_140004a1c();
__int64 sub_140007484();
__int64 sub_14000d8e0();
__int64 sub_14001183c();
__int64 sub_1400015b0();
__int64 sub_140001950();
__int64 sub_140001b90();
__int64 sub_140002420();
__int64 sub_1400024e0();
__int64 sub_140002630();
__int64 sub_140002bb0();
__int64 sub_140002cd0();
__int64 sub_140002df0();
__int64 sub_140002f10();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_140015350[1552] = {0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 3, 21, 17, 17, 17, 17, 17, 17, 17, 17, 17, 19, 26, 27, 27, 27, 26, 
  21, 17, 17, 17, 17, 17, 17, 17, 17, 17, 19, 26, 27, 27, 27, 26, 17, 4, 16, 16, 1, 2, 4, 8, 4, 8, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 1, 
  2, 4, 8, 4, 8, 16, 16, 16, 16, 16, 16, 16, 16, 17, 5, 0, 16, 19, 4, 191, 191, 185, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 19, 4, 191, 191, 185, 
  185, 0, 0, 0, 0, 0, 0, 0, 0, 17, 6, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 47, 
  47, 47, 47, 47, 47, 47, 17, 10, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 1, 64, 
  1, 17, 11, 0, 16, 1, 0, 0, 16, 1, 0, 0, 16, 1, 0, 0, 16, 1, 0, 0, 16, 1, 0, 0, 16, 1, 0, 0, 16, 1, 0, 0, 16, 1, 0, 17, 12, 2, 1, 0, 6, 5, 4, 
  10, 9, 8, 14, 13, 12, 255, 255, 255, 255, 2, 1, 0, 6, 5, 4, 10, 9, 8, 14, 13, 12, 255, 255, 255, 255, 17, 13, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 
  0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 6, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 17, 16, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 
  255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 17, 17, 25, 205, 224, 91, 171, 
  217, 131, 31, 140, 104, 5, 155, 127, 82, 14, 81, 58, 245, 79, 165, 114, 243, 110, 60, 133, 174, 103, 187, 103, 230, 9, 106, 17, 18, 213, 94, 
  28, 171, 164, 130, 63, 146, 241, 17, 241, 89, 91, 194, 86, 57, 165, 219, 181, 233, 207, 251, 192, 181, 145, 68, 55, 113, 152, 47, 138, 66, 
  17, 19, 4, 0, 0, 0, 5, 0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 17, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 21, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 
  0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 17, 22, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 17, 23, 
  3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 17, 24, 4, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 
  4, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 17, 25, 5, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 
  5, 0, 0, 0, 5, 0, 0, 0, 17, 26, 6, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 17, 27, 7, 0, 
  0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 21, 20, 0, 20, 21, 21, 0, 21, 21, 22, 0, 22, 21, 
  23, 0, 23, 21, 24, 0, 24, 21, 25, 0, 25, 21, 26, 0, 26, 21, 27, 0, 27, 18, 7, 1, 4, 3, 28, 20, 21, 3, 28, 28, 22, 3, 28, 28, 23, 3, 28, 28, 
  24, 3, 28, 28, 25, 3, 28, 28, 26, 3, 28, 28, 27, 5, 7, 7, 6, 19, 29, 17, 7, 18, 30, 17, 25, 4, 15, 29, 30, 22, 8, 1, 6, 19, 29, 17, 21, 18, 
  30, 17, 11, 4, 29, 29, 30, 3, 15, 15, 29, 22, 8, 1, 6, 19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 3, 29, 20, 16, 5, 30, 20, 
  18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 20, 15, 0, 7, 7, 8, 7, 3, 29, 20, 28, 21, 17, 29, 19, 20, 7, 5, 7, 19, 29, 17, 7, 18, 30, 17, 25, 4, 
  15, 29, 30, 19, 29, 17, 21, 18, 30, 17, 11, 4, 29, 29, 30, 3, 15, 15, 29, 19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 7, 2, 
  1, 7, 3, 29, 21, 16, 5, 30, 21, 18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 21, 15, 0, 3, 29, 21, 28, 21, 17, 29, 19, 3, 20, 20, 21, 19, 29, 17, 
  7, 18, 30, 17, 25, 4, 15, 29, 30, 19, 29, 17, 21, 18, 30, 17, 11, 4, 29, 29, 30, 3, 15, 15, 29, 19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 
  3, 15, 15, 29, 1, 7, 2, 10, 3, 29, 22, 16, 5, 30, 22, 18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 22, 15, 0, 3, 29, 22, 28, 21, 17, 29, 19, 3, 20, 
  20, 22, 19, 29, 17, 7, 18, 30, 17, 25, 4, 15, 29, 30, 19, 29, 17, 21, 18, 30, 17, 11, 4, 29, 29, 30, 3, 15, 15, 29, 19, 29, 17, 26, 18, 30, 
  17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 2, 2, 7, 11, 3, 29, 23, 16, 5, 30, 23, 18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 23, 15, 0, 3, 29, 23, 28, 
  21, 17, 29, 19, 3, 20, 20, 23, 19, 29, 17, 7, 18, 30, 17, 25, 4, 15, 29, 30, 19, 29, 17, 21, 18, 30, 17, 11, 4, 29, 29, 30, 3, 15, 15, 29, 
  19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 3, 29, 24, 16, 5, 30, 24, 18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 24, 15, 0, 3, 
  29, 24, 28, 21, 17, 29, 19, 3, 20, 20, 24, 19, 29, 17, 7, 18, 30, 17, 25, 4, 15, 29, 30, 19, 29, 17, 21, 18, 30, 17, 11, 4, 29, 29, 30, 3, 
  15, 15, 29, 19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 3, 29, 25, 16, 5, 30, 25, 18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 25, 
  15, 0, 3, 29, 25, 28, 21, 17, 29, 19, 3, 20, 20, 25, 20, 2, 2, 12, 19, 29, 17, 7, 18, 30, 17, 25, 4, 15, 29, 30, 19, 29, 17, 21, 18, 30, 17, 
  11, 4, 29, 29, 30, 3, 15, 15, 29, 19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 3, 29, 26, 16, 5, 30, 26, 18, 3, 29, 29, 30, 
  11, 15, 29, 15, 11, 26, 15, 0, 3, 29, 26, 28, 21, 17, 29, 19, 3, 20, 20, 26, 19, 29, 17, 7, 18, 30, 17, 25, 4, 15, 29, 30, 19, 29, 17, 21, 
  18, 30, 17, 11, 4, 29, 29, 30, 3, 15, 15, 29, 19, 29, 17, 26, 18, 30, 17, 6, 4, 29, 29, 30, 3, 15, 15, 29, 21, 2, 2, 13, 3, 29, 27, 16, 5, 
  30, 27, 18, 3, 29, 29, 30, 11, 15, 29, 15, 11, 27, 15, 0, 3, 29, 27, 28, 21, 17, 29, 19, 3, 20, 20, 27, 17, 19, 255, 255, 255, 255, 255, 255, 
  255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 5, 20, 20, 19, 17, 31, 34, 
  30, 27, 75, 45, 23, 5, 12, 21, 89, 14, 120, 35, 38, 51, 46, 16, 7, 79, 115, 24, 54, 88, 11, 41, 15, 92, 58, 12, 98, 118, 33, 255}; // its end is not proven
__int64 qword_14001f008 = 0x2b992ddfa232LL;
unsigned __int8 byte_14001fa30[16]; // its end is not proven
unsigned __int8 byte_140020010[32]; // its end is not proven
__int64 qword_140020130;
__int64 qword_140020320;
__int64 qword_140020328;
__int64 qword_140020bc0;
struct data_140020c08 { // next to each other, as in the program
  unsigned __int8 byte_140020c08[8]; // its end is not proven
  unsigned __int8 byte_140020c10[8]; // its end is not proven
};
#define byte_140020c08 data_140020c08.byte_140020c08
#define byte_140020c10 data_140020c08.byte_140020c10
struct data_140020c08 data_140020c08;
#pragma pack(pop)

// function at 0x1000, read from the machine it runs on

__int64 sub_140001000(void)
{
  int v1;
  unsigned int v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int64 v5;
  unsigned __int8 v6;

  v1 = (int)cpuid_eax(0, 0);
  if (v1 < 1) {
    return 0;
  }
  v2 = cpuid_ecx(1, 0);
  if ((v2 & 0x10000000) == 0) {
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  if ((v2 & 0x8000000) == 0) {
    v4 = 0;
  }
  else {
    v4 = 1;
  }
  if (v3 == 0) {
    return 0;
  }
  if (v4 == 0) {
    return 0;
  }
  if (v1 < 7) {
    return 0;
  }
  v5 = _xgetbv(0);
  if ((cpuid_ebx(7, 0) & 0x20) != 0 && ((v5 & 2) != 0 && (v5 & 4) != 0)) {
    v6 = 1;
    return v6;
  }
  v6 = 0;
  return v6;
}

// function at 0x11c0, read from the machine it runs on

__int64 sub_1400011c0(__int64 a1)
{
  __int64 v1;

  for (v1 = 0; *(_BYTE *)(a1 + v1) != 0; v1++) {
  }
  return v1;
}

// function at 0x1220, read from the machine it runs on

__int64 sub_140001220(int a1, struct_14 *a2)
{
  __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 v7;
  int v8;
  int v9;
  struct_15 *v10;
  struct_15 *v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  void *var_1478 [655];

  var_1478[650] = (void *)(qword_14001f008 ^ (__int64)var_1478);
  v1 = sub_140001000();
  if ((unsigned __int8)v1 == 0) {
    // never ran
    v2 = (__int64)SECOND_GIVEN();
    printf("Your processor/OS is 'too old'.\n", v2, 0, 0, var_1478[4], var_1478[5], var_1478[6], var_1478[7], var_1478[8], var_1478[9], var_1478[10], var_1478[11]);
    return 0xffffffffLL;
  }
  if (a1 == 3) {
    v3 = sub_1400011c0(a2->f_8);
    var_1478[6] = (void *)v3;
    if (v3 >= 4 && v3 < 33) {
      v4 = sub_1400011c0(a2->f_10);
      var_1478[7] = (void *)v4;
      if (v4 == 32) {
        sub_140001390((__int64 *)(var_1478 + 10));
        v5 = (__int64)var_1478[6];
        v6 = a2->f_10;
        v7 = (__int64)a2->f_8;
        var_1478[3] = (void *)v5;
        var_1478[2] = (void *)v6;
        var_1478[1] = (void *)v7;
        var_1478[0] = (void *)((__int64)var_1478 + 0x50);
        var_1478[394] = (void *)0x0;
        v8 = 0;
        while (var_1478[3] != (void *)0x0) {
          v6 = (_BYTE *)var_1478[1];
          *(_BYTE *)((__int64)var_1478[0] + (__int64)(v8 + 3)) = v6[v8];
          var_1478[3] = (void *)((__int64)var_1478[3] - 1);
          v8++;
        }
        for (v9 = 0; v9 != 32; v9++) {
          v6 = (_BYTE *)var_1478[2];
          *(_BYTE *)((__int64)var_1478[0] + (__int64)(v9 + 37)) = v6[v9];
        }
        while (true) {
          v10 = var_1478[0];
          if (v10->f_0[v10->f_c00] == 255) {
            break;
          }
          v11 = var_1478[0];
          v12 = (__int64)v11->f_c08[(unsigned __int64)v11->f_0[v11->f_c00]];
          (*(code *)v12)(v11, v11, v6, v5, 0x4500000020LL);
          v5 = 0;
          v6 = (_BYTE *)0x0;
        }
        sub_140001610((__int64 *)(var_1478 + 10), a2->f_8, var_1478[6], v5);
        return 0;
      }
      v13 = (__int64)SECOND_GIVEN();
      printf("Nope!", v13, 0, 0, var_1478[4], var_1478[5], var_1478[6], v4, var_1478[8], var_1478[9], var_1478[10], var_1478[11]);
      return 0xffffffffLL;
    }
    printf("Nope!", 0, 0, 0, var_1478[4], var_1478[5], var_1478[6], var_1478[7], var_1478[8], var_1478[9], var_1478[10], var_1478[11]);
    return 0xffffffffLL;
  }
  v14 = (__int64)SECOND_GIVEN();
  printf("Nope!", v14, 0, 0, var_1478[4], var_1478[5], var_1478[6], var_1478[7], var_1478[8], var_1478[9], var_1478[10], var_1478[11]);
  return 0xffffffffLL;
}

// function at 0x1390, read from the machine it runs on

void sub_140001390(struct_16 *a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  rep_movsb(a1,(__int64)&byte_140015350, 1531);
  memset((__int64)a1 + 0x5fb, 0, 517);
  a1->f_c08 = sub_1400017b0;
  a1->f_c10 = sub_140002300;
  a1->f_c18 = sub_1400021e0;
  a1->f_c20 = sub_140003030;
  a1->f_c28 = sub_140002740;
  a1->f_c30 = sub_140001dd0;
  a1->f_c38 = sub_140002630;
  a1->f_c40 = sub_140001cb0;
  a1->f_c48 = sub_140002f10;
  a1->f_c50 = sub_140001950;
  a1->f_c58 = sub_140002bb0;
  a1->f_c60 = sub_140001a70;
  a1->f_c68 = sub_140002cd0;
  a1->f_c70 = sub_140001b90;
  a1->f_c78 = sub_140002df0;
  a1->f_c80 = sub_1400024e0;
  a1->f_c88 = sub_140002420;
  a1->f_c90 = sub_140002010;
  a1->f_c98 = sub_140002980;
  a1->f_ca0 = sub_1400020d0;
  a1->f_ca8 = sub_140002a90;
  a1->f_cb0 = sub_140002860;
  a1->f_cb8 = sub_140001ef0;
  a1->f_cc0 = sub_140002600;
  memset((__int64)a1 + 0xcc8, 0, 1848);
  return;
}

// function at 0x1610, read from the machine it runs on

void sub_140001610(struct_18 *a1, _QWORD a2, __int64 a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  _BYTE var_F8 [248];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // it gives the function at 0x1400031b0 as many arguments as the text before them asks for, the way printf counts them
  *(__int64 *)((__int64)var_F8 + 0xc0) = qword_14001f008 ^ (__int64)var_F8;
  v1 = (__int64)pcmpeqb(a1->f_840, a1->f_a80);
  v2 = (__int64)pcmpeqb(a1->f_848, a1->f_a88);
  v3 = (__int64)pcmpeqb(a1->f_850, a1->f_a90);
  v4 = (__int64)pcmpeqb(a1->f_858, a1->f_a98);
  *(__int64 *)((__int64)var_F8 + 0x70) = v1;
  *(__int64 *)((__int64)var_F8 + 0x78) = v2;
  *(__int64 *)((__int64)var_F8 + 0x80) = v3;
  *(__int64 *)((__int64)var_F8 + 0x88) = v4;
  *(__int64 *)((__int64)var_F8 + 0x50) = v1;
  *(__int64 *)((__int64)var_F8 + 0x58) = v2;
  *(__int64 *)((__int64)var_F8 + 0x60) = v3;
  *(__int64 *)((__int64)var_F8 + 0x68) = v4;
  v5 = (unsigned int)pmovmskb(v1) | (unsigned int)pmovmskb(v2) << 8;
  v6 = (int)v5 | (int)pmovmskb(v3) << 16 | (int)pmovmskb(v4) << 24;
  *(int *)((__int64)var_F8 + 0x34) = v6;
  if (v6 == -1) {
    // never ran
    printf("That is correct!\n", a1, a1, a4,*(__int64 *)((__int64)var_F8 + 0x20),*(__int64 *)((__int64)var_F8 + 0x28),*(__int64 *)((__int64)var_F8 + 0x30),*(__int64 *)((__int64)var_F8 + 0x38),*(__int64 *)((__int64)var_F8 + 0x40),*(__int64 *)((__int64)var_F8 + 0x48), v1, v2);
    memcpy((__int64)var_F8 + 0xb0,(__int64)"FLARE2019", 10);
    if (a3 == 9) {
      v7 = sub_1400015b0(a1, a2,(__int64)var_F8 + 0xb0, 9);
      if ((int)v7 == 0) {
        v8 = a1->f_820 ^ a1->f_be0;
        v9 = a1->f_828 ^ a1->f_be8;
        v10 = a1->f_830 ^ a1->f_bf0;
        v11 = a1->f_838 ^ a1->f_bf8;
        *(__int64 *)((__int64)var_F8 + 0x90) = v8;
        *(__int64 *)((__int64)var_F8 + 0x98) = v9;
        *(__int64 *)((__int64)var_F8 + 0xa0) = v10;
        *(__int64 *)((__int64)var_F8 + 0xa8) = v11;
        *(__int64 *)((__int64)var_F8 + 0x50) = v8;
        *(__int64 *)((__int64)var_F8 + 0x58) = v9;
        *(__int64 *)((__int64)var_F8 + 0x60) = v10;
        *(__int64 *)((__int64)var_F8 + 0x68) = v11;
        printf("Flag: ", a1,(__int64)var_F8 + 0xb0, 9,*(__int64 *)((__int64)var_F8 + 0x20),*(__int64 *)((__int64)var_F8 + 0x28),*(__int64 *)((__int64)var_F8 + 0x30),*(__int64 *)((__int64)var_F8 + 0x38),*(__int64 *)((__int64)var_F8 + 0x40),*(__int64 *)((__int64)var_F8 + 0x48), v8, v9);
        *(int *)((__int64)var_F8 + 0x30) = 0;
        while (true) {
          if (*(int *)((__int64)var_F8 + 0x30) >= 32) {
            printf("@flare-on.com\n", 0, 0, 0,*(__int64 *)((__int64)var_F8 + 0x20),*(__int64 *)((__int64)var_F8 + 0x28),*(__int64 *)((__int64)var_F8 + 0x30),*(__int64 *)((__int64)var_F8 + 0x38),*(__int64 *)((__int64)var_F8 + 0x40),*(__int64 *)((__int64)var_F8 + 0x48),*(__int64 *)((__int64)var_F8 + 0x50),*(__int64 *)((__int64)var_F8 + 0x58));
            break;
          }
          printf("%c",(unsigned __int64)*(_BYTE *)(*(int *)((__int64)var_F8 + 0x30) + (__int64)var_F8 + 80));
          (*(int *)((__int64)var_F8 + 0x30))++;
        }
      }
    }
    return;
  }
  printf("Nope!", a1, a1, a4,*(__int64 *)((__int64)var_F8 + 0x20),*(__int64 *)((__int64)var_F8 + 0x28),*(__int64 *)((__int64)var_F8 + 0x30),*(__int64 *)((__int64)var_F8 + 0x38),*(__int64 *)((__int64)var_F8 + 0x40),*(__int64 *)((__int64)var_F8 + 0x48), v1, v2);
  return;
}

// function at 0x17b0, read from the machine it runs on

void sub_1400017b0(struct_19 *a1)
{
  unsigned __int64 v1;
  unsigned __int8 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_c00++;
  for (v1 = 0; v1 < 32; v1++) {
    v2 = (_BYTE *)((__int64)a1 + v1 * 32);
    *(__int64 *)(v2 + 2048) = 0;
    *(__int64 *)(v2 + 2056) = 0;
    *(__int64 *)(v2 + 2064) = 0;
    *(__int64 *)(v2 + 2072) = 0;
  }
  return;
}

// function at 0x1830, read from the machine it runs on

void sub_140001830(struct_20 *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int64 a4)
{
  unsigned __int8 *v1;
  unsigned __int64 v2;
  int v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  a1->f_c00 = 0;
  v1 = a3;
  for (v2 = 0; a4 > v2; v2++) {
    a1->f_0[(__int64)((int)v2 + 3)] = a2[(int)v2];
    v1 = a2;
  }
  for (v3 = 0; v3 != 32; v3++) {
    a1->f_0[(__int64)(v3 + 37)] = a3[v3];
    v1 = a3;
  }
  while (a1->f_0[a1->f_c00] != 255) {
    a1->f_c08[(unsigned __int64)a1->f_0[a1->f_c00]](a1, a1, v1, a4, 0x4500000020LL);
    v1 = (_BYTE *)0x0;
    a4 = 0;
  }
  return;
}

// function at 0x1a70, read from the machine it runs on

void sub_140001a70(struct_22 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  int v13;
  int v14;
  __int64 v15;
  int v16;
  int v17;
  __int64 v18;
  int v19;
  int v20;
  __int64 v21;
  int v22;
  int v23;
  unsigned __int8 *v24;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = *(__int64 *)(v11 + 2048);
  v13 = (int)((unsigned __int64)v7 >> 32) + (int)((unsigned __int64)v12 >> 32);
  v14 = (int)v7 + (int)v12;
  v15 = *(__int64 *)(v11 + 2056);
  v16 = (int)((unsigned __int64)v8 >> 32) + (int)((unsigned __int64)v15 >> 32);
  v17 = (int)v8 + (int)v15;
  v18 = *(__int64 *)(v11 + 2064);
  v19 = (int)((unsigned __int64)v9 >> 32) + (int)((unsigned __int64)v18 >> 32);
  v20 = (int)v9 + (int)v18;
  v21 = *(__int64 *)(v11 + 2072);
  v22 = (int)((unsigned __int64)v10 >> 32) + (int)((unsigned __int64)v21 >> 32);
  v23 = (int)v10 + (int)v21;
  v24 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v24 + 2048) = CONCAT44((unsigned int)v13,(unsigned int)v14);
  *(__int64 *)(v24 + 2056) = CONCAT44((unsigned int)v16,(unsigned int)v17);
  *(__int64 *)(v24 + 2064) = CONCAT44((unsigned int)v19,(unsigned int)v20);
  *(__int64 *)(v24 + 2072) = CONCAT44((unsigned int)v22,(unsigned int)v23);
  return;
}

// function at 0x1cb0, read from the machine it runs on

static unsigned __int8 part1_FUN_140001cb0(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 *a4)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 v9;

  v1 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 56) + (unsigned __int8)((unsigned __int64)a2 >> 56));
  v2 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 48) + (unsigned __int8)((unsigned __int64)a2 >> 48));
  v3 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 40) + (unsigned __int8)((unsigned __int64)a2 >> 40));
  v4 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 32) + (unsigned __int8)((unsigned __int64)a2 >> 32));
  v5 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 24) + (unsigned __int8)((unsigned __int64)a2 >> 24));
  v6 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 16) + (unsigned __int8)((unsigned __int64)a2 >> 16));
  v7 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 8) + (unsigned __int8)((unsigned __int64)a2 >> 8));
  v8 = (unsigned __int8)((unsigned __int8)a1 + (unsigned __int8)a2);
  v9 = ((__int64)(((unsigned int)CONCAT11(v1, v2) << 8 | (unsigned int)v3) << 8 | (unsigned int)v4) << 8 | (__int64)v5) << 8 | (__int64)v6;
  *a3 = v8;
  *a4 = v9;
  return v7;
}


void sub_140001cb0(struct_24 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int8 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 v17;
  unsigned __int8 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int8 v21;
  unsigned __int8 v22;
  __int64 v23;
  __int64 v24;
  unsigned __int8 v25;
  unsigned __int8 v26;
  __int64 v27;
  unsigned __int8 *v28;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = *(__int64 *)(v11 + 2048);
  v13 = part1_FUN_140001cb0(v7, v12,&v14,&v15);
  v16 = *(__int64 *)(v11 + 2056);
  v17 = part1_FUN_140001cb0(v8, v16,&v18,&v19);
  v20 = *(__int64 *)(v11 + 2064);
  v21 = part1_FUN_140001cb0(v9, v20,&v22,&v23);
  v24 = *(__int64 *)(v11 + 2072);
  v25 = part1_FUN_140001cb0(v10, v24,&v26,&v27);
  v28 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v28 + 2048) = (v15 << 8 | (unsigned __int64)v13) << 8 | (unsigned __int64)v14;
  *(__int64 *)(v28 + 2056) = (v19 << 8 | (unsigned __int64)v17) << 8 | (unsigned __int64)v18;
  *(__int64 *)(v28 + 2064) = (v23 << 8 | (unsigned __int64)v21) << 8 | (unsigned __int64)v22;
  *(__int64 *)(v28 + 2072) = (v27 << 8 | (unsigned __int64)v25) << 8 | (unsigned __int64)v26;
  return;
}

// function at 0x1dd0, read from the machine it runs on

void sub_140001dd0(struct_25 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = *(__int64 *)(v6 + 2048) & *(__int64 *)(v7 + 2048);
  v9 = *(__int64 *)(v6 + 2056) & *(__int64 *)(v7 + 2056);
  v10 = *(__int64 *)(v6 + 2064) & *(__int64 *)(v7 + 2064);
  v11 = *(__int64 *)(v6 + 2072) & *(__int64 *)(v7 + 2072);
  v12 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v12 + 2048) = v8;
  *(__int64 *)(v12 + 2056) = v9;
  *(__int64 *)(v12 + 2064) = v10;
  *(__int64 *)(v12 + 2072) = v11;
  return;
}

// function at 0x1ef0, read from the machine it runs on

void sub_140001ef0(struct_26 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = (__int64)pcmpeqb(*(__int64 *)(v6 + 2048),*(__int64 *)(v7 + 2048));
  v9 = (__int64)pcmpeqb(*(__int64 *)(v6 + 2056),*(__int64 *)(v7 + 2056));
  v10 = (__int64)pcmpeqb(*(__int64 *)(v6 + 2064),*(__int64 *)(v7 + 2064));
  v11 = (__int64)pcmpeqb(*(__int64 *)(v6 + 2072),*(__int64 *)(v7 + 2072));
  v12 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v12 + 2048) = v8;
  *(__int64 *)(v12 + 2056) = v9;
  *(__int64 *)(v12 + 2064) = v10;
  *(__int64 *)(v12 + 2072) = v11;
  return;
}

// function at 0x2010, read from the machine it runs on

void sub_140002010(struct_27 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int8 *v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = *(__int64 *)(v2 + 10);
  v5 = *(__int64 *)(v2 + 18);
  v6 = *(__int64 *)(v2 + 26);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v7 + 2048) = *(__int64 *)(v2 + 2);
  *(__int64 *)(v7 + 2056) = v4;
  *(__int64 *)(v7 + 2064) = v5;
  *(__int64 *)(v7 + 2072) = v6;
  a1->f_c00 += 32;
  return;
}

// function at 0x20d0, read from the machine it runs on
// a way not written: it depends on an instruction that cannot be said: vpslld
// UNRECOVERED
// function at 0x21e0, read from the machine it runs on

void sub_1400021e0(struct_29 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = (__int64)pmaddwd(*(__int64 *)(v6 + 2048),*(__int64 *)(v7 + 2048));
  v9 = (__int64)pmaddwd(*(__int64 *)(v6 + 2056),*(__int64 *)(v7 + 2056));
  v10 = (__int64)pmaddwd(*(__int64 *)(v6 + 2064),*(__int64 *)(v7 + 2064));
  v11 = (__int64)pmaddwd(*(__int64 *)(v6 + 2072),*(__int64 *)(v7 + 2072));
  v12 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v12 + 2048) = v8;
  *(__int64 *)(v12 + 2056) = v9;
  *(__int64 *)(v12 + 2064) = v10;
  *(__int64 *)(v12 + 2072) = v11;
  return;
}

// function at 0x2300, read from the machine it runs on

void sub_140002300(struct_30 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = (__int64)pmaddubsw(*(__int64 *)(v6 + 2048),*(__int64 *)(v7 + 2048));
  v9 = (__int64)pmaddubsw(*(__int64 *)(v6 + 2056),*(__int64 *)(v7 + 2056));
  v10 = (__int64)pmaddubsw(*(__int64 *)(v6 + 2064),*(__int64 *)(v7 + 2064));
  v11 = (__int64)pmaddubsw(*(__int64 *)(v6 + 2072),*(__int64 *)(v7 + 2072));
  v12 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v12 + 2048) = v8;
  *(__int64 *)(v12 + 2056) = v9;
  *(__int64 *)(v12 + 2064) = v10;
  *(__int64 *)(v12 + 2072) = v11;
  return;
}

// function at 0x2740, read from the machine it runs on

void sub_140002740(struct_34 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = *(__int64 *)(v6 + 2048) | *(__int64 *)(v7 + 2048);
  v9 = *(__int64 *)(v6 + 2056) | *(__int64 *)(v7 + 2056);
  v10 = *(__int64 *)(v6 + 2064) | *(__int64 *)(v7 + 2064);
  v11 = *(__int64 *)(v6 + 2072) | *(__int64 *)(v7 + 2072);
  v12 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v12 + 2048) = v8;
  *(__int64 *)(v12 + 2056) = v9;
  *(__int64 *)(v12 + 2064) = v10;
  *(__int64 *)(v12 + 2072) = v11;
  return;
}

// function at 0x2860, read from the machine it runs on
// a way not written: an instruction that cannot be said: vpermd, at 0x294a
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x2980, read from the machine it runs on
// a way not written: it depends on an instruction that cannot be said: vpsrld
// UNRECOVERED
// function at 0x2a90, read from the machine it runs on

void sub_140002a90(struct_36 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  unsigned __int8 *v16;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = (__int64)pshufb(v7, v8,*(__int64 *)(v11 + 2048));
  v13 = (__int64)pshufb(v7, v8,*(__int64 *)(v11 + 2056));
  v14 = (__int64)pshufb(v9, v10,*(__int64 *)(v11 + 2064));
  v15 = (__int64)pshufb(v9, v10,*(__int64 *)(v11 + 2072));
  v16 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v16 + 2048) = v12;
  *(__int64 *)(v16 + 2056) = v13;
  *(__int64 *)(v16 + 2064) = v14;
  *(__int64 *)(v16 + 2072) = v15;
  return;
}

// function at 0x3030, read from the machine it runs on

void sub_140003030(struct_41 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int8 *v12;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = *(__int64 *)(v6 + 2048) ^ *(__int64 *)(v7 + 2048);
  v9 = *(__int64 *)(v6 + 2056) ^ *(__int64 *)(v7 + 2056);
  v10 = *(__int64 *)(v6 + 2064) ^ *(__int64 *)(v7 + 2064);
  v11 = *(__int64 *)(v6 + 2072) ^ *(__int64 *)(v7 + 2072);
  v12 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v12 + 2048) = v8;
  *(__int64 *)(v12 + 2056) = v9;
  *(__int64 *)(v12 + 2064) = v10;
  *(__int64 *)(v12 + 2072) = v11;
  return;
}

// function at 0x3150, read from the machine it runs on

__int64 sub_140003150(void)
{

  return (__int64)&byte_14001fa30;
}

// function at 0x33ec, read from the machine it runs on

__int64 sub_1400033ec(void)
{

  sub_140003bd8();
  return 0;
}

// function at 0x33fc, read from the machine it runs on

void sub_1400033fc(void)
{
  int v1;

  __scrt_set_unhandled_exception_filter();
  v1 = _matherr();
  _set_new_mode(v1);
  return;
}

// function at 0x3594, read from the machine it runs on

__int64 sub_140003594(void)
{

  // how many arguments the function at 0x140003418 takes could not be read: it is given what the registers hold
  __security_init_cookie();
  return __scrt_common_main_seh();
}

// function at 0x3bc8, read from the machine it runs on

__int64 sub_140003bc8(void)
{

  return 1;
}

// function at 0x3bd0, read from the machine it runs on

__int64 sub_140003bd0(void)
{

  return (__int64)&byte_140020010;
}

// function at 0x3bd8, read from the machine it runs on

void sub_140003bd8(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_140003150();
  *v1 |= 4;
  v2 = sub_140003bd0();
  *v2 |= 2;
  return;
}

// function at 0x3c00, read from the machine it runs on

__int64 sub_140003c00(void)
{

  return (__int64)&byte_140020c10;
}

// function at 0x3c08, read from the machine it runs on

__int64 sub_140003c08(void)
{

  return (__int64)&byte_140020c08;
}

// function at 0x4a1c, read from the machine it runs on

void sub_140004a1c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  qword_140020130 = qword_14001f008;
  return;
}

// function at 0x7484, read from the machine it runs on

__int64 sub_140007484(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_140020320 = v1;
  v2 = GetCommandLineW();
  qword_140020328 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0xd8e0, read from the machine it runs on

__int64 sub_14000d8e0(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_140020bc0 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x1183c, read from the machine it runs on

__int64 sub_14001183c(void)
{

  return __acrt_initialize_multibyte() == 0;
}

// function at 0x13f10, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x15b0, read from the machine it runs on

__int64 sub_1400015b0(_QWORD a1, unsigned __int8 *a2, unsigned __int8 *a3, int a4)
{
  int v1;

  for (v1 = 0; v1 < a4; v1++) {
    // never ran
    if (a2[v1] != a3[v1]) {
      return 0xffffffffLL;
    }
  }
  return 0;
}

// function at 0x1950, read from the machine it runs on

__int64 sub_140001950(struct_21 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  unsigned __int16 v13;
  unsigned __int16 v14;
  unsigned __int16 v15;
  unsigned __int16 v16;
  __int64 v17;
  unsigned __int16 v18;
  unsigned __int16 v19;
  unsigned __int16 v20;
  unsigned __int16 v21;
  __int64 v22;
  unsigned __int16 v23;
  unsigned __int16 v24;
  unsigned __int16 v25;
  unsigned __int16 v26;
  __int64 v27;
  unsigned __int16 v28;
  unsigned __int16 v29;
  unsigned __int16 v30;
  unsigned __int16 v31;
  __int64 v32;
  unsigned __int8 *v33;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = *(__int64 *)(v11 + 2048);
  v13 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v7 >> 48) + (unsigned __int16)((unsigned __int64)v12 >> 48));
  v14 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v7 >> 32) + (unsigned __int16)((unsigned __int64)v12 >> 32));
  v15 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v7 >> 16) + (unsigned __int16)((unsigned __int64)v12 >> 16));
  v16 = (unsigned __int16)((unsigned __int16)v7 + (unsigned __int16)v12);
  v17 = *(__int64 *)(v11 + 2056);
  v18 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v8 >> 48) + (unsigned __int16)((unsigned __int64)v17 >> 48));
  v19 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v8 >> 32) + (unsigned __int16)((unsigned __int64)v17 >> 32));
  v20 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v8 >> 16) + (unsigned __int16)((unsigned __int64)v17 >> 16));
  v21 = (unsigned __int16)((unsigned __int16)v8 + (unsigned __int16)v17);
  v22 = *(__int64 *)(v11 + 2064);
  v23 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v9 >> 48) + (unsigned __int16)((unsigned __int64)v22 >> 48));
  v24 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v9 >> 32) + (unsigned __int16)((unsigned __int64)v22 >> 32));
  v25 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v9 >> 16) + (unsigned __int16)((unsigned __int64)v22 >> 16));
  v26 = (unsigned __int16)((unsigned __int16)v9 + (unsigned __int16)v22);
  v27 = *(__int64 *)(v11 + 2072);
  v28 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v10 >> 48) + (unsigned __int16)((unsigned __int64)v27 >> 48));
  v29 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v10 >> 32) + (unsigned __int16)((unsigned __int64)v27 >> 32));
  v30 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v10 >> 16) + (unsigned __int16)((unsigned __int64)v27 >> 16));
  v31 = (unsigned __int16)((unsigned __int16)v10 + (unsigned __int16)v27);
  v32 = (__int64)v3 * 32;
  v33 = (_BYTE *)((__int64)a1 + v32);
  *(__int64 *)(v33 + 2048) = ((unsigned __int64)CONCAT22(v13, v14) << 16 | (unsigned __int64)v15) << 16 | (unsigned __int64)v16;
  *(__int64 *)(v33 + 2056) = ((unsigned __int64)CONCAT22(v18, v19) << 16 | (unsigned __int64)v20) << 16 | (unsigned __int64)v21;
  *(__int64 *)(v33 + 2064) = ((unsigned __int64)CONCAT22(v23, v24) << 16 | (unsigned __int64)v25) << 16 | (unsigned __int64)v26;
  *(__int64 *)(v33 + 2072) = ((unsigned __int64)CONCAT22(v28, v29) << 16 | (unsigned __int64)v30) << 16 | (unsigned __int64)v31;
  return v32;
}

// function at 0x1b90, read from the machine it runs on

__int64 sub_140001b90(struct_23 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int8 *v13;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = *(__int64 *)(v6 + 2048) + *(__int64 *)(v7 + 2048);
  v9 = *(__int64 *)(v6 + 2056) + *(__int64 *)(v7 + 2056);
  v10 = *(__int64 *)(v6 + 2064) + *(__int64 *)(v7 + 2064);
  v11 = *(__int64 *)(v6 + 2072) + *(__int64 *)(v7 + 2072);
  v12 = (__int64)v3 * 32;
  v13 = (_BYTE *)((__int64)a1 + v12);
  *(__int64 *)(v13 + 2048) = v8;
  *(__int64 *)(v13 + 2056) = v9;
  *(__int64 *)(v13 + 2064) = v10;
  *(__int64 *)(v13 + 2072) = v11;
  return v12;
}

// function at 0x2420, read from the machine it runs on

__int64 sub_140002420(struct_31 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  __int64 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int8 *v10;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = (__int64)v4 * 32;
  v6 = (_BYTE *)((__int64)a1 + v5);
  v7 = *(__int64 *)(v6 + 2056);
  v8 = *(__int64 *)(v6 + 2064);
  v9 = *(__int64 *)(v6 + 2072);
  v10 = (_BYTE *)((__int64)a1 + (unsigned __int64)v3 * 32);
  *(__int64 *)(v10 + 2048) = *(__int64 *)(v6 + 2048);
  *(__int64 *)(v10 + 2056) = v7;
  *(__int64 *)(v10 + 2064) = v8;
  *(__int64 *)(v10 + 2072) = v9;
  return v5;
}

// function at 0x24e0, read from the machine it runs on

__int64 sub_1400024e0(struct_32 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 *v17;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = (int)*(__int64 *)(v6 + 2048);
  v9 = (int)*(__int64 *)(v7 + 2048);
  v10 = (int)*(__int64 *)(v6 + 2056);
  v11 = (int)*(__int64 *)(v7 + 2056);
  v12 = (int)*(__int64 *)(v6 + 2064);
  v13 = (int)*(__int64 *)(v7 + 2064);
  v14 = (int)*(__int64 *)(v6 + 2072);
  v15 = (int)*(__int64 *)(v7 + 2072);
  v16 = (__int64)v3 * 32;
  v17 = (_BYTE *)((__int64)a1 + v16);
  *(__int64 *)(v17 + 2048) = v8 * v9;
  *(__int64 *)(v17 + 2056) = v10 * v11;
  *(__int64 *)(v17 + 2064) = v12 * v13;
  *(__int64 *)(v17 + 2072) = v14 * v15;
  return v16;
}

// function at 0x2630, read from the machine it runs on

__int64 sub_140002630(struct_33 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 *v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  unsigned __int8 *v10;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v6 = *(_QWORD *)(v5 + 2056);
  v7 = *(_QWORD *)(v5 + 2064);
  v8 = *(_QWORD *)(v5 + 2072);
  v9 = (__int64)v3 * 32;
  v10 = (_BYTE *)((__int64)a1 + v9);
  *(__int64 *)(v10 + 2048) = ~*(__int64 *)(v5 + 2048);
  *(__int64 *)(v10 + 2056) = ~v6;
  *(__int64 *)(v10 + 2064) = ~v7;
  *(__int64 *)(v10 + 2072) = ~v8;
  return v9;
}

// function at 0x2bb0, read from the machine it runs on

__int64 sub_140002bb0(struct_37 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  unsigned __int16 v13;
  unsigned __int16 v14;
  unsigned __int16 v15;
  unsigned __int16 v16;
  __int64 v17;
  unsigned __int16 v18;
  unsigned __int16 v19;
  unsigned __int16 v20;
  unsigned __int16 v21;
  __int64 v22;
  unsigned __int16 v23;
  unsigned __int16 v24;
  unsigned __int16 v25;
  unsigned __int16 v26;
  __int64 v27;
  unsigned __int16 v28;
  unsigned __int16 v29;
  unsigned __int16 v30;
  unsigned __int16 v31;
  __int64 v32;
  unsigned __int8 *v33;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = *(__int64 *)(v11 + 2048);
  v13 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v7 >> 48) - (unsigned __int16)((unsigned __int64)v12 >> 48));
  v14 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v7 >> 32) - (unsigned __int16)((unsigned __int64)v12 >> 32));
  v15 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v7 >> 16) - (unsigned __int16)((unsigned __int64)v12 >> 16));
  v16 = (unsigned __int16)((unsigned __int16)v7 - (unsigned __int16)v12);
  v17 = *(__int64 *)(v11 + 2056);
  v18 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v8 >> 48) - (unsigned __int16)((unsigned __int64)v17 >> 48));
  v19 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v8 >> 32) - (unsigned __int16)((unsigned __int64)v17 >> 32));
  v20 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v8 >> 16) - (unsigned __int16)((unsigned __int64)v17 >> 16));
  v21 = (unsigned __int16)((unsigned __int16)v8 - (unsigned __int16)v17);
  v22 = *(__int64 *)(v11 + 2064);
  v23 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v9 >> 48) - (unsigned __int16)((unsigned __int64)v22 >> 48));
  v24 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v9 >> 32) - (unsigned __int16)((unsigned __int64)v22 >> 32));
  v25 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v9 >> 16) - (unsigned __int16)((unsigned __int64)v22 >> 16));
  v26 = (unsigned __int16)((unsigned __int16)v9 - (unsigned __int16)v22);
  v27 = *(__int64 *)(v11 + 2072);
  v28 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v10 >> 48) - (unsigned __int16)((unsigned __int64)v27 >> 48));
  v29 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v10 >> 32) - (unsigned __int16)((unsigned __int64)v27 >> 32));
  v30 = (unsigned __int16)((unsigned __int16)((unsigned __int64)v10 >> 16) - (unsigned __int16)((unsigned __int64)v27 >> 16));
  v31 = (unsigned __int16)((unsigned __int16)v10 - (unsigned __int16)v27);
  v32 = (__int64)v3 * 32;
  v33 = (_BYTE *)((__int64)a1 + v32);
  *(__int64 *)(v33 + 2048) = ((unsigned __int64)CONCAT22(v13, v14) << 16 | (unsigned __int64)v15) << 16 | (unsigned __int64)v16;
  *(__int64 *)(v33 + 2056) = ((unsigned __int64)CONCAT22(v18, v19) << 16 | (unsigned __int64)v20) << 16 | (unsigned __int64)v21;
  *(__int64 *)(v33 + 2064) = ((unsigned __int64)CONCAT22(v23, v24) << 16 | (unsigned __int64)v25) << 16 | (unsigned __int64)v26;
  *(__int64 *)(v33 + 2072) = ((unsigned __int64)CONCAT22(v28, v29) << 16 | (unsigned __int64)v30) << 16 | (unsigned __int64)v31;
  return v32;
}

// function at 0x2cd0, read from the machine it runs on

__int64 sub_140002cd0(struct_38 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  int v13;
  int v14;
  __int64 v15;
  int v16;
  int v17;
  __int64 v18;
  int v19;
  int v20;
  __int64 v21;
  int v22;
  int v23;
  __int64 v24;
  unsigned __int8 *v25;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = *(__int64 *)(v11 + 2048);
  v13 = (int)((unsigned __int64)v7 >> 32) - (int)((unsigned __int64)v12 >> 32);
  v14 = (int)v7 - (int)v12;
  v15 = *(__int64 *)(v11 + 2056);
  v16 = (int)((unsigned __int64)v8 >> 32) - (int)((unsigned __int64)v15 >> 32);
  v17 = (int)v8 - (int)v15;
  v18 = *(__int64 *)(v11 + 2064);
  v19 = (int)((unsigned __int64)v9 >> 32) - (int)((unsigned __int64)v18 >> 32);
  v20 = (int)v9 - (int)v18;
  v21 = *(__int64 *)(v11 + 2072);
  v22 = (int)((unsigned __int64)v10 >> 32) - (int)((unsigned __int64)v21 >> 32);
  v23 = (int)v10 - (int)v21;
  v24 = (__int64)v3 * 32;
  v25 = (_BYTE *)((__int64)a1 + v24);
  *(__int64 *)(v25 + 2048) = CONCAT44((unsigned int)v13,(unsigned int)v14);
  *(__int64 *)(v25 + 2056) = CONCAT44((unsigned int)v16,(unsigned int)v17);
  *(__int64 *)(v25 + 2064) = CONCAT44((unsigned int)v19,(unsigned int)v20);
  *(__int64 *)(v25 + 2072) = CONCAT44((unsigned int)v22,(unsigned int)v23);
  return v24;
}

// function at 0x2df0, read from the machine it runs on

__int64 sub_140002df0(struct_39 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  unsigned __int8 *v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int8 *v13;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v8 = *(__int64 *)(v6 + 2048) - *(__int64 *)(v7 + 2048);
  v9 = *(__int64 *)(v6 + 2056) - *(__int64 *)(v7 + 2056);
  v10 = *(__int64 *)(v6 + 2064) - *(__int64 *)(v7 + 2064);
  v11 = *(__int64 *)(v6 + 2072) - *(__int64 *)(v7 + 2072);
  v12 = (__int64)v3 * 32;
  v13 = (_BYTE *)((__int64)a1 + v12);
  *(__int64 *)(v13 + 2048) = v8;
  *(__int64 *)(v13 + 2056) = v9;
  *(__int64 *)(v13 + 2064) = v10;
  *(__int64 *)(v13 + 2072) = v11;
  return v12;
}

// function at 0x2f10, read from the machine it runs on

static unsigned __int8 part1_FUN_140002f10(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 *a4)
{
  unsigned __int8 v1;
  unsigned __int8 v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 v6;
  unsigned __int8 v7;
  unsigned __int8 v8;
  __int64 v9;

  v1 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 56) - (unsigned __int8)((unsigned __int64)a2 >> 56));
  v2 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 48) - (unsigned __int8)((unsigned __int64)a2 >> 48));
  v3 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 40) - (unsigned __int8)((unsigned __int64)a2 >> 40));
  v4 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 32) - (unsigned __int8)((unsigned __int64)a2 >> 32));
  v5 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 24) - (unsigned __int8)((unsigned __int64)a2 >> 24));
  v6 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 16) - (unsigned __int8)((unsigned __int64)a2 >> 16));
  v7 = (unsigned __int8)((unsigned __int8)((unsigned __int64)a1 >> 8) - (unsigned __int8)((unsigned __int64)a2 >> 8));
  v8 = (unsigned __int8)((unsigned __int8)a1 - (unsigned __int8)a2);
  v9 = ((__int64)(((unsigned int)CONCAT11(v1, v2) << 8 | (unsigned int)v3) << 8 | (unsigned int)v4) << 8 | (__int64)v5) << 8 | (__int64)v6;
  *a3 = v8;
  *a4 = v9;
  return v7;
}


__int64 sub_140002f10(struct_40 *a1)
{
  __int64 v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  unsigned __int8 v4;
  unsigned __int8 v5;
  unsigned __int8 *v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int8 *v11;
  __int64 v12;
  unsigned __int8 v13;
  unsigned __int8 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 v17;
  unsigned __int8 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int8 v21;
  unsigned __int8 v22;
  __int64 v23;
  __int64 v24;
  unsigned __int8 v25;
  unsigned __int8 v26;
  __int64 v27;
  __int64 v28;
  unsigned __int8 *v29;

  // nobody knows which one it gives back, what it leaves in rax or in xmm0
  v1 = a1->f_c00;
  a1->f_c00 = v1 + 1;
  v2 = (_BYTE *)((__int64)a1 + v1);
  v3 = v2[1];
  a1->f_c00 = v1 + 2;
  v4 = v2[2];
  a1->f_c00 = v1 + 3;
  v5 = v2[3];
  a1->f_c00 = v1 + 4;
  v6 = (_BYTE *)((__int64)a1 + (unsigned __int64)v4 * 32);
  v7 = *(__int64 *)(v6 + 2048);
  v8 = *(__int64 *)(v6 + 2056);
  v9 = *(__int64 *)(v6 + 2064);
  v10 = *(__int64 *)(v6 + 2072);
  v11 = (_BYTE *)((__int64)a1 + (unsigned __int64)v5 * 32);
  v12 = *(__int64 *)(v11 + 2048);
  v13 = part1_FUN_140002f10(v7, v12,&v14,&v15);
  v16 = *(__int64 *)(v11 + 2056);
  v17 = part1_FUN_140002f10(v8, v16,&v18,&v19);
  v20 = *(__int64 *)(v11 + 2064);
  v21 = part1_FUN_140002f10(v9, v20,&v22,&v23);
  v24 = *(__int64 *)(v11 + 2072);
  v25 = part1_FUN_140002f10(v10, v24,&v26,&v27);
  v28 = (__int64)v3 * 32;
  v29 = (_BYTE *)((__int64)a1 + v28);
  *(__int64 *)(v29 + 2048) = (v15 << 8 | (unsigned __int64)v13) << 8 | (unsigned __int64)v14;
  *(__int64 *)(v29 + 2056) = (v19 << 8 | (unsigned __int64)v17) << 8 | (unsigned __int64)v18;
  *(__int64 *)(v29 + 2064) = (v23 << 8 | (unsigned __int64)v21) << 8 | (unsigned __int64)v22;
  *(__int64 *)(v29 + 2072) = (v27 << 8 | (unsigned __int64)v25) << 8 | (unsigned __int64)v26;
  return v28;
}

// machine code of vv_max.exe, besides 164 functions of libraries: 40 written of 45
//   not written: sub_20d0: it depends on an instruction that cannot be said: vpslld
//   not written: sub_2860: an instruction that cannot be said: vpermd, at 0x294a; it came back in the run, and never does here
//   not written: sub_2980: it depends on an instruction that cannot be said: vpsrld
//   not written: sub_13f10: it depends on a register nobody gives it
//   not written: code at +0x7a0c to +0x7a1d: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ff823f20000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ff823f20000)
// other modules where code ran: 0 written of 5
//   not written: 5 modules of Windows: they are not the program: not read
