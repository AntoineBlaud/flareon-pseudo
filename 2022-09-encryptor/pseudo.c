#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetLastError GetLastError_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define GetTickCount GetTickCount_of_headers
#define InitializeCriticalSection InitializeCriticalSection_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryA LoadLibraryA_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define __getmainargs __getmainargs_of_headers
#define __iob_func __iob_func_of_headers
#define __lconv_init __lconv_init_of_headers
#define __set_app_type __set_app_type_of_headers
#define _initterm _initterm_of_headers
#define _onexit _onexit_of_headers
#define fprintf fprintf_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef DeleteCriticalSection
#undef EnterCriticalSection
#undef GetCurrentProcessId
#undef GetCurrentThreadId
#undef GetLastError
#undef GetProcAddress
#undef GetSystemTimeAsFileTime
#undef GetTickCount
#undef InitializeCriticalSection
#undef LeaveCriticalSection
#undef LoadLibraryA
#undef QueryPerformanceCounter
#undef TlsGetValue
#undef __getmainargs
#undef __iob_func
#undef __lconv_init
#undef __set_app_type
#undef _initterm
#undef _onexit
#undef fprintf
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_4 struct_4;
typedef struct struct_14 struct_14;
typedef struct struct_15 struct_15;
typedef struct struct_16 struct_16;

#pragma pack(push, 1)
struct struct_4 { // 136 bytes
  unsigned __int8 unknown_0[128];
  __int64 f_80;
};

struct struct_14 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[4];
  code *f_8;
  struct_14 *f_10;
};

struct struct_15 { // 64 bytes
  unsigned __int8 unknown_0[60];
  int f_3c;
};

struct struct_16 { // 16 bytes
  unsigned __int8 unknown_0[8];
  __int64 f_8;
};

#pragma pack(pop)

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
#ifndef rep_movsq
#define rep_movsq(to, from, bytes) __movsq((unsigned long long *)(to), (const unsigned long long *)(from), (bytes) / 8)
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t DeleteCriticalSection();
uint64_t EnterCriticalSection();
uint64_t GetCurrentProcessId();
uint64_t GetCurrentThreadId();
uint64_t GetLastError();
uint64_t GetProcAddress();
uint64_t GetSystemTimeAsFileTime();
uint64_t GetTickCount();
uint64_t InitializeCriticalSection();
uint64_t LeaveCriticalSection();
uint64_t LoadLibraryA();
uint64_t QueryPerformanceCounter();
uint64_t TlsGetValue();
uint64_t __getmainargs();
uint64_t __iob_func();
uint64_t __lconv_init();
uint64_t __set_app_type();
uint64_t _initterm();
uint64_t _onexit();
uint64_t fprintf();

// called, and not written here: they stop the program
uint64_t sub_401180() { for (;;) __debugbreak(); }
uint64_t sub_401540() { for (;;) __debugbreak(); }
uint64_t sub_4024b0() { for (;;) __debugbreak(); }
uint64_t sub_4029a0() { for (;;) __debugbreak(); }
uint64_t sub_403720() { for (;;) __debugbreak(); }
uint64_t sub_403e28() { for (;;) __debugbreak(); }
uint64_t sub_403e30() { for (;;) __debugbreak(); }

void sub_401010();
__int64 sub_401130();
__int64 sub_4014e0();
void sub_401510();
void sub_401530();
__int64 sub_4015be();
void sub_4016cc();
void sub_4018a0();
__int64 sub_401941();
void sub_401992();
void sub_4019b8();
__int64 sub_4019de();
__int64 sub_401a0a();
__int64 sub_401a2d();
__int64 sub_401a70();
void sub_401caf();
void sub_401d4b();
__int64 sub_401df2();
void sub_4021d0();
void sub_4024f0();
void sub_402560();
__int64 sub_402580();
__int64 sub_402590();
void sub_4025a0();
__int64 sub_402780();
__int64 sub_4027b0();
__int64 sub_402bd0();
__int64 sub_4034a0();
__int64 sub_403580();
__int64 sub_403610();
__int64 sub_4039b0();
__int64 sub_4039b8();
void sub_4039e0();
__int64 sub_4039f0();
__int64 sub_403a50();
void sub_403a58();
void sub_403a78();
void sub_403a88();
void sub_403ad0();
__int64 sub_403ae0();
__int64 sub_403af0();
__int64 sub_403bf0();
void sub_403e20();
__int64 sub_401550();
void sub_401b46();
__int64 sub_403310();
void sub_403760();
__int64 sub_403aa0();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
unsigned __int8 byte_404020[160] = {1, 0, 1}; // its end is not proven
int dword_4040f0 = 2;
__int64 qword_404110 = (__int64)(void *)sub_403aa0;
unsigned __int64 qword_404150 = 0x2b992ddfa232ULL;
__int64 qword_404160 = -47936899621427LL;
struct data_405000 { // next to each other, as in the program
  unsigned __int8 byte_405000[160]; // its end is not proven
  unsigned __int8 byte_4050a0[192]; // its end is not proven
  unsigned __int16 word_405160[2264]; // its end is not proven
  char byte_406310[80]; // its end is not proven
};
#define byte_405000 data_405000.byte_405000
#define byte_4050a0 data_405000.byte_4050a0
#define word_405160 data_405000.word_405160
#define byte_406310 data_405000.byte_406310
__declspec(align(16)) struct data_405000 data_405000 = {
  {1, 0, 1},
  {161, 130, 47, 186, 186, 34, 110, 144, 185, 1, 252, 161, 128, 127, 132, 133, 78, 112, 242, 58, 241, 194, 147, 213, 184, 84, 21, 177, 194, 128, 
  118, 133, 46, 190, 100, 129, 78, 39, 248, 168, 24, 194, 25, 48, 164, 8, 204, 253, 65, 122, 215, 177, 1, 33, 132, 221, 85, 108, 22, 84, 107, 
  49, 163, 255, 182, 197, 93, 35, 94, 251, 18, 87, 42, 226, 92, 233, 133, 205, 179, 253, 29, 37, 136, 25, 221, 224, 66, 201, 136, 88, 82, 83, 
  200, 131, 10, 23, 113, 13, 77, 160, 173, 239, 9, 70, 82, 251, 10, 1, 121, 90, 123, 190, 156, 216, 6, 151, 37, 36, 234, 181, 53, 136, 231, 
  211, 107, 119, 24, 159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 48, 49, 54, 108, 
  108, 120},
  {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97, 101, 103, 107, 109, 113, 127, 131, 137, 139, 
  149, 151, 157, 163, 167, 173, 179, 181, 191, 193, 197, 199, 211, 223, 227, 229, 233, 239, 241, 251, 257, 263, 269, 271, 277, 281, 283, 293, 
  307, 311, 313, 317, 331, 337, 347, 349, 353, 359, 367, 373, 379, 383, 389, 397, 401, 409, 419, 421, 431, 433, 439, 443, 449, 457, 461, 463, 
  467, 479, 487, 491, 499, 503, 509, 521, 523, 541, 547, 557, 563, 569, 571, 577, 587, 593, 599, 601, 607, 613, 617, 619, 631, 641, 643, 647, 
  653, 659, 661, 673, 677, 683, 691, 701, 709, 719, 727, 733, 739, 743, 751, 757, 761, 769, 773, 787, 797, 809, 811, 821, 823, 827, 829, 839, 
  853, 857, 859, 863, 877, 881, 883, 887, 907, 911, 919, 929, 937, 941, 947, 953, 967, 971, 977, 983, 991, 997, 1009, 1013, 1019, 1021, 1031, 
  1033, 1039, 1049, 1051, 1061, 1063, 1069, 1087, 1091, 1093, 1097, 1103, 1109, 1117, 1123, 1129, 1151, 1153, 1163, 1171, 1181, 1187, 1193, 
  1201, 1213, 1217, 1223, 1229, 1231, 1237, 1249, 1259, 1277, 1279, 1283, 1289, 1291, 1297, 1301, 1303, 1307, 1319, 1321, 1327, 1361, 1367, 
  1373, 1381, 1399, 1409, 1423, 1427, 1429, 1433, 1439, 1447, 1451, 1453, 1459, 1471, 1481, 1483, 1487, 1489, 1493, 1499, 1511, 1523, 1531, 
  1543, 1549, 1553, 1559, 1567, 1571, 1579, 1583, 1597, 1601, 1607, 1609, 1613, 1619, 1621, 1627, 1637, 1657, 1663, 1667, 1669, 1693, 1697, 
  1699, 1709, 1721, 1723, 1733, 1741, 1747, 1753, 1759, 1777, 1783, 1787, 1789, 1801, 1811, 1823, 1831, 1847, 1861, 1867, 1871, 1873, 1877, 
  1879, 1889, 1901, 1907, 1913, 1931, 1933, 1949, 1951, 1973, 1979, 1987, 1993, 1997, 1999, 2003, 2011, 2017, 2027, 2029, 2039, 2053, 2063, 
  2069, 2081, 2083, 2087, 2089, 2099, 2111, 2113, 2129, 2131, 2137, 2141, 2143, 2153, 2161, 2179, 2203, 2207, 2213, 2221, 2237, 2239, 2243, 
  2251, 2267, 2269, 2273, 2281, 2287, 2293, 2297, 2309, 2311, 2333, 2339, 2341, 2347, 2351, 2357, 2371, 2377, 2381, 2383, 2389, 2393, 2399, 
  2411, 2417, 2423, 2437, 2441, 2447, 2459, 2467, 2473, 2477, 2503, 2521, 2531, 2539, 2543, 2549, 2551, 2557, 2579, 2591, 2593, 2609, 2617, 
  2621, 2633, 2647, 2657, 2659, 2663, 2671, 2677, 2683, 2687, 2689, 2693, 2699, 2707, 2711, 2713, 2719, 2729, 2731, 2741, 2749, 2753, 2767, 
  2777, 2789, 2791, 2797, 2801, 2803, 2819, 2833, 2837, 2843, 2851, 2857, 2861, 2879, 2887, 2897, 2903, 2909, 2917, 2927, 2939, 2953, 2957, 
  2963, 2969, 2971, 2999, 3001, 3011, 3019, 3023, 3037, 3041, 3049, 3061, 3067, 3079, 3083, 3089, 3109, 3119, 3121, 3137, 3163, 3167, 3169, 
  3181, 3187, 3191, 3203, 3209, 3217, 3221, 3229, 3251, 3253, 3257, 3259, 3271, 3299, 3301, 3307, 3313, 3319, 3323, 3329, 3331, 3343, 3347, 
  3359, 3361, 3371, 3373, 3389, 3391, 3407, 3413, 3433, 3449, 3457, 3461, 3463, 3467, 3469, 3491, 3499, 3511, 3517, 3527, 3529, 3533, 3539, 
  3541, 3547, 3557, 3559, 3571, 3581, 3583, 3593, 3607, 3613, 3617, 3623, 3631, 3637, 3643, 3659, 3671, 3673, 3677, 3691, 3697, 3701, 3709, 
  3719, 3727, 3733, 3739, 3761, 3767, 3769, 3779, 3793, 3797, 3803, 3821, 3823, 3833, 3847, 3851, 3853, 3863, 3877, 3881, 3889, 3907, 3911, 
  3917, 3919, 3923, 3929, 3931, 3943, 3947, 3967, 3989, 4001, 4003, 4007, 4013, 4019, 4021, 4027, 4049, 4051, 4057, 4073, 4079, 4091, 4093, 
  4099, 4111, 4127, 4129, 4133, 4139, 4153, 4157, 4159, 4177, 4201, 4211, 4217, 4219, 4229, 4231, 4241, 4243, 4253, 4259, 4261, 4271, 4273, 
  4283, 4289, 4297, 4327, 4337, 4339, 4349, 4357, 4363, 4373, 4391, 4397, 4409, 4421, 4423, 4441, 4447, 4451, 4457, 4463, 4481, 4483, 4493, 
  4507, 4513, 4517, 4519, 4523, 4547, 4549, 4561, 4567, 4583, 4591, 4597, 4603, 4621, 4637, 4639, 4643, 4649, 4651, 4657, 4663, 4673, 4679, 
  4691, 4703, 4721, 4723, 4729, 4733, 4751, 4759, 4783, 4787, 4789, 4793, 4799, 4801, 4813, 4817, 4831, 4861, 4871, 4877, 4889, 4903, 4909, 
  4919, 4931, 4933, 4937, 4943, 4951, 4957, 4967, 4969, 4973, 4987, 4993, 4999, 5003, 5009, 5011, 5021, 5023, 5039, 5051, 5059, 5077, 5081, 
  5087, 5099, 5101, 5107, 5113, 5119, 5147, 5153, 5167, 5171, 5179, 5189, 5197, 5209, 5227, 5231, 5233, 5237, 5261, 5273, 5279, 5281, 5297, 
  5303, 5309, 5323, 5333, 5347, 5351, 5381, 5387, 5393, 5399, 5407, 5413, 5417, 5419, 5431, 5437, 5441, 5443, 5449, 5471, 5477, 5479, 5483, 
  5501, 5503, 5507, 5519, 5521, 5527, 5531, 5557, 5563, 5569, 5573, 5581, 5591, 5623, 5639, 5641, 5647, 5651, 5653, 5657, 5659, 5669, 5683, 
  5689, 5693, 5701, 5711, 5717, 5737, 5741, 5743, 5749, 5779, 5783, 5791, 5801, 5807, 5813, 5821, 5827, 5839, 5843, 5849, 5851, 5857, 5861, 
  5867, 5869, 5879, 5881, 5897, 5903, 5923, 5927, 5939, 5953, 5981, 5987, 6007, 6011, 6029, 6037, 6043, 6047, 6053, 6067, 6073, 6079, 6089, 
  6091, 6101, 6113, 6121, 6131, 6133, 6143, 6151, 6163, 6173, 6197, 6199, 6203, 6211, 6217, 6221, 6229, 6247, 6257, 6263, 6269, 6271, 6277, 
  6287, 6299, 6301, 6311, 6317, 6323, 6329, 6337, 6343, 6353, 6359, 6361, 6367, 6373, 6379, 6389, 6397, 6421, 6427, 6449, 6451, 6469, 6473, 
  6481, 6491, 6521, 6529, 6547, 6551, 6553, 6563, 6569, 6571, 6577, 6581, 6599, 6607, 6619, 6637, 6653, 6659, 6661, 6673, 6679, 6689, 6691, 
  6701, 6703, 6709, 6719, 6733, 6737, 6761, 6763, 6779, 6781, 6791, 6793, 6803, 6823, 6827, 6829, 6833, 6841, 6857, 6863, 6869, 6871, 6883, 
  6899, 6907, 6911, 6917, 6947, 6949, 6959, 6961, 6967, 6971, 6977, 6983, 6991, 6997, 7001, 7013, 7019, 7027, 7039, 7043, 7057, 7069, 7079, 
  7103, 7109, 7121, 7127, 7129, 7151, 7159, 7177, 7187, 7193, 7207, 7211, 7213, 7219, 7229, 7237, 7243, 7247, 7253, 7283, 7297, 7307, 7309, 
  7321, 7331, 7333, 7349, 7351, 7369, 7393, 7411, 7417, 7433, 7451, 7457, 7459, 7477, 7481, 7487, 7489, 7499, 7507, 7517, 7523, 7529, 7537, 
  7541, 7547, 7549, 7559, 7561, 7573, 7577, 7583, 7589, 7591, 7603, 7607, 7621, 7639, 7643, 7649, 7669, 7673, 7681, 7687, 7691, 7699, 7703, 
  7717, 7723, 7727, 7741, 7753, 7757, 7759, 7789, 7793, 7817, 7823, 7829, 7841, 7853, 7867, 7873, 7877, 7879, 7883, 7901, 7907, 7919, 7927, 
  7933, 7937, 7949, 7951, 7963, 7993, 8009, 8011, 8017, 8039, 8053, 8059, 8069, 8081, 8087, 8089, 8093, 8101, 8111, 8117, 8123, 8147, 8161, 
  8167, 8171, 8179, 8191, 8209, 8219, 8221, 8231, 8233, 8237, 8243, 8263, 8269, 8273, 8287, 8291, 8293, 8297, 8311, 8317, 8329, 8353, 8363, 
  8369, 8377, 8387, 8389, 8419, 8423, 8429, 8431, 8443, 8447, 8461, 8467, 8501, 8513, 8521, 8527, 8537, 8539, 8543, 8563, 8573, 8581, 8597, 
  8599, 8609, 8623, 8627, 8629, 8641, 8647, 8663, 8669, 8677, 8681, 8689, 8693, 8699, 8707, 8713, 8719, 8731, 8737, 8741, 8747, 8753, 8761, 
  8779, 8783, 8803, 8807, 8819, 8821, 8831, 8837, 8839, 8849, 8861, 8863, 8867, 8887, 8893, 8923, 8929, 8933, 8941, 8951, 8963, 8969, 8971, 
  8999, 9001, 9007, 9011, 9013, 9029, 9041, 9043, 9049, 9059, 9067, 9091, 9103, 9109, 9127, 9133, 9137, 9151, 9157, 9161, 9173, 9181, 9187, 
  9199, 9203, 9209, 9221, 9227, 9239, 9241, 9257, 9277, 9281, 9283, 9293, 9311, 9319, 9323, 9337, 9341, 9343, 9349, 9371, 9377, 9391, 9397, 
  9403, 9413, 9419, 9421, 9431, 9433, 9437, 9439, 9461, 9463, 9467, 9473, 9479, 9491, 9497, 9511, 9521, 9533, 9539, 9547, 9551, 9587, 9601, 
  9613, 9619, 9623, 9629, 9631, 9643, 9649, 9661, 9677, 9679, 9689, 9697, 9719, 9721, 9733, 9739, 9743, 9749, 9767, 9769, 9781, 9787, 9791, 
  9803, 9811, 9817, 9829, 9833, 9839, 9851, 9857, 9859, 9871, 9883, 9887, 9901, 9907, 9923, 9929, 9931, 9941, 9949, 9967, 9973, 10007, 10009, 
  10037, 10039, 10061, 10067, 10069, 10079, 10091, 10093, 10099, 10103, 10111, 10133, 10139, 10141, 10151, 10159, 10163, 10169, 10177, 10181, 
  10193, 10211, 10223, 10243, 10247, 10253, 10259, 10267, 10271, 10273, 10289, 10301, 10303, 10313, 10321, 10331, 10333, 10337, 10343, 10357, 
  10369, 10391, 10399, 10427, 10429, 10433, 10453, 10457, 10459, 10463, 10477, 10487, 10499, 10501, 10513, 10529, 10531, 10559, 10567, 10589, 
  10597, 10601, 10607, 10613, 10627, 10631, 10639, 10651, 10657, 10663, 10667, 10687, 10691, 10709, 10711, 10723, 10729, 10733, 10739, 10753, 
  10771, 10781, 10789, 10799, 10831, 10837, 10847, 10853, 10859, 10861, 10867, 10883, 10889, 10891, 10903, 10909, 10937, 10939, 10949, 10957, 
  10973, 10979, 10987, 10993, 11003, 11027, 11047, 11057, 11059, 11069, 11071, 11083, 11087, 11093, 11113, 11117, 11119, 11131, 11149, 11159, 
  11161, 11171, 11173, 11177, 11197, 11213, 11239, 11243, 11251, 11257, 11261, 11273, 11279, 11287, 11299, 11311, 11317, 11321, 11329, 11351, 
  11353, 11369, 11383, 11393, 11399, 11411, 11423, 11437, 11443, 11447, 11467, 11471, 11483, 11489, 11491, 11497, 11503, 11519, 11527, 11549, 
  11551, 11579, 11587, 11593, 11597, 11617, 11621, 11633, 11657, 11677, 11681, 11689, 11699, 11701, 11717, 11719, 11731, 11743, 11777, 11779, 
  11783, 11789, 11801, 11807, 11813, 11821, 11827, 11831, 11833, 11839, 11863, 11867, 11887, 11897, 11903, 11909, 11923, 11927, 11933, 11939, 
  11941, 11953, 11959, 11969, 11971, 11981, 11987, 12007, 12011, 12037, 12041, 12043, 12049, 12071, 12073, 12097, 12101, 12107, 12109, 12113, 
  12119, 12143, 12149, 12157, 12161, 12163, 12197, 12203, 12211, 12227, 12239, 12241, 12251, 12253, 12263, 12269, 12277, 12281, 12289, 12301, 
  12323, 12329, 12343, 12347, 12373, 12377, 12379, 12391, 12401, 12409, 12413, 12421, 12433, 12437, 12451, 12457, 12473, 12479, 12487, 12491, 
  12497, 12503, 12511, 12517, 12527, 12539, 12541, 12547, 12553, 12569, 12577, 12583, 12589, 12601, 12611, 12613, 12619, 12637, 12641, 12647, 
  12653, 12659, 12671, 12689, 12697, 12703, 12713, 12721, 12739, 12743, 12757, 12763, 12781, 12791, 12799, 12809, 12821, 12823, 12829, 12841, 
  12853, 12889, 12893, 12899, 12907, 12911, 12917, 12919, 12923, 12941, 12953, 12959, 12967, 12973, 12979, 12983, 13001, 13003, 13007, 13009, 
  13033, 13037, 13043, 13049, 13063, 13093, 13099, 13103, 13109, 13121, 13127, 13147, 13151, 13159, 13163, 13171, 13177, 13183, 13187, 13217, 
  13219, 13229, 13241, 13249, 13259, 13267, 13291, 13297, 13309, 13313, 13327, 13331, 13337, 13339, 13367, 13381, 13397, 13399, 13411, 13417, 
  13421, 13441, 13451, 13457, 13463, 13469, 13477, 13487, 13499, 13513, 13523, 13537, 13553, 13567, 13577, 13591, 13597, 13613, 13619, 13627, 
  13633, 13649, 13669, 13679, 13681, 13687, 13691, 13693, 13697, 13709, 13711, 13721, 13723, 13729, 13751, 13757, 13759, 13763, 13781, 13789, 
  13799, 13807, 13829, 13831, 13841, 13859, 13873, 13877, 13879, 13883, 13901, 13903, 13907, 13913, 13921, 13931, 13933, 13963, 13967, 13997, 
  13999, 14009, 14011, 14029, 14033, 14051, 14057, 14071, 14081, 14083, 14087, 14107, 14143, 14149, 14153, 14159, 14173, 14177, 14197, 14207, 
  14221, 14243, 14249, 14251, 14281, 14293, 14303, 14321, 14323, 14327, 14341, 14347, 14369, 14387, 14389, 14401, 14407, 14411, 14419, 14423, 
  14431, 14437, 14447, 14449, 14461, 14479, 14489, 14503, 14519, 14533, 14537, 14543, 14549, 14551, 14557, 14561, 14563, 14591, 14593, 14621, 
  14627, 14629, 14633, 14639, 14653, 14657, 14669, 14683, 14699, 14713, 14717, 14723, 14731, 14737, 14741, 14747, 14753, 14759, 14767, 14771, 
  14779, 14783, 14797, 14813, 14821, 14827, 14831, 14843, 14851, 14867, 14869, 14879, 14887, 14891, 14897, 14923, 14929, 14939, 14947, 14951, 
  14957, 14969, 14983, 15013, 15017, 15031, 15053, 15061, 15073, 15077, 15083, 15091, 15101, 15107, 15121, 15131, 15137, 15139, 15149, 15161, 
  15173, 15187, 15193, 15199, 15217, 15227, 15233, 15241, 15259, 15263, 15269, 15271, 15277, 15287, 15289, 15299, 15307, 15313, 15319, 15329, 
  15331, 15349, 15359, 15361, 15373, 15377, 15383, 15391, 15401, 15413, 15427, 15439, 15443, 15451, 15461, 15467, 15473, 15493, 15497, 15511, 
  15527, 15541, 15551, 15559, 15569, 15581, 15583, 15601, 15607, 15619, 15629, 15641, 15643, 15647, 15649, 15661, 15667, 15671, 15679, 15683, 
  15727, 15731, 15733, 15737, 15739, 15749, 15761, 15767, 15773, 15787, 15791, 15797, 15803, 15809, 15817, 15823, 15859, 15877, 15881, 15887, 
  15889, 15901, 15907, 15913, 15919, 15923, 15937, 15959, 15971, 15973, 15991, 16001, 16007, 16033, 16057, 16061, 16063, 16067, 16069, 16073, 
  16087, 16091, 16097, 16103, 16111, 16127, 16139, 16141, 16183, 16187, 16189, 16193, 16217, 16223, 16229, 16231, 16249, 16253, 16267, 16273, 
  16301, 16319, 16333, 16339, 16349, 16361, 16363, 16369, 16381, 16411, 16417, 16421, 16427, 16433, 16447, 16451, 16453, 16477, 16481, 16487, 
  16493, 16519, 16529, 16547, 16553, 16561, 16567, 16573, 16603, 16607, 16619, 16631, 16633, 16649, 16651, 16657, 16661, 16673, 16691, 16693, 
  16699, 16703, 16729, 16741, 16747, 16759, 16763, 16787, 16811, 16823, 16829, 16831, 16843, 16871, 16879, 16883, 16889, 16901, 16903, 16921, 
  16927, 16931, 16937, 16943, 16963, 16979, 16981, 16987, 16993, 17011, 17021, 17027, 17029, 17033, 17041, 17047, 17053, 17077, 17093, 17099, 
  17107, 17117, 17123, 17137, 17159, 17167, 17183, 17189, 17191, 17203, 17207, 17209, 17231, 17239, 17257, 17291, 17293, 17299, 17317, 17321, 
  17327, 17333, 17341, 17351, 17359, 17377, 17383, 17387, 17389, 17393, 17401, 17417, 17419, 17431, 17443, 17449, 17467, 17471, 17477, 17483, 
  17489, 17491, 17497, 17509, 17519, 17539, 17551, 17569, 17573, 17579, 17581, 17597, 17599, 17609, 17623, 17627, 17657, 17659, 17669, 17681, 
  17683, 17707, 17713, 17729, 17737, 17747, 17749, 17761, 17783, 17789, 17791, 17807, 17827, 17837, 17839, 17851, 17863, 29477, 18524, 22351, 
  21599, 24399, 17732, 21059, 20569, 11860, 30836, 116, 119, 10878, 10878, 10878, 21536, 25960, 17952, 16716, 17746, 20269, 8270, 28229, 29283, 
  28793, 28532, 8306, 10878, 10878, 10878, 2570, 27713, 8300, 28537, 29301, 26144, 27753, 29541, 26656, 30305, 8293, 25954, 28261, 25888, 
  25454, 31090, 29808, 25701, 30496, 29801, 8296, 8289, 28528, 25975, 26226, 27765, 25376, 28015, 26978, 24942, 26996, 28271, 28448, 2662, 
  31091, 28013, 29797, 26994, 8291, 28257, 8292, 29537, 28025, 25965, 29300, 25449, 25376, 31090, 29808, 26479, 24946, 26736, 11897, 17440, 
  8303, 28526, 8308, 24948, 28781, 29285, 30496, 29801, 8296, 26740, 8293, 28261, 29283, 28793, 25972, 8292, 26982, 25964, 11891, 18698, 8308, 
  29545, 28448, 8294, 28526, 29984, 25971, 24864, 25710, 30496, 27753, 8300, 28271, 31084, 29216, 29545, 8299, 28515, 29298, 28789, 26996, 
  26478, 31008, 30063, 8306, 24932, 24948, 2606, 21514, 8303, 25959, 8308, 28537, 29301, 26144, 27753, 29541, 25632, 25445, 31090, 29808, 
  25701, 29472, 28261, 8292, 28524, 29556, 28448, 8294, 29283, 28793, 28532, 30051, 29298, 28261, 31075, 28448, 25974, 8306, 28500, 11890, 
  2570, 28505, 10101, 27756, 28192, 25957, 8292, 28532, 25376, 28783, 8313, 28257, 8292, 24944, 29811, 8293, 29557, 29728, 25960, 25971, 30240, 
  27745, 25973, 8307, 28532, 26400, 29797, 31008, 30063, 8306, 25963, 11897, 2570, 60, 2604, 15872, 2570, 24832, 30308, 28769, 13161, 50, 
  31059, 29811, 28005, 30022, 25454, 26996, 28271, 13104, 54},
  {117, 115, 97, 103, 101, 58, 32, 102, 108, 97, 114, 101, 111, 110, 32, 112, 97, 116, 104, 32, 91, 112, 97, 116, 104, 32, 46, 46, 46, 93, 10, 
  0, 114, 98, 0, 46, 69, 110, 99, 114, 121, 112, 116, 101, 100, 0, 119, 98, 0, 37, 115, 10, 0, 37, 117, 32, 70, 105, 108, 101, 40, 115, 41, 32, 
  69, 110, 99, 114, 121, 112, 116, 101, 100, 10},
};
struct data_409004 { // next to each other, as in the program
  int dword_409004[3]; // its end is not proven
  unsigned __int8 unnamed_409010[8];
  unsigned __int8 byte_409018[8]; // its end is not proven
  unsigned __int8 byte_409020[8];
  unsigned __int8 byte_409028[24]; // its end is not proven
  __int64 qword_409040;
};
#define dword_409004 data_409004.dword_409004
#define byte_409018 data_409004.byte_409018
#define byte_409020 data_409004.byte_409020
#define byte_409028 data_409004.byte_409028
#define qword_409040 data_409004.qword_409040
struct data_409004 data_409004;
struct data_409060 { // next to each other, as in the program
  unsigned __int8 byte_409060[160]; // its end is not proven
  unsigned __int8 byte_409100[160]; // its end is not proven
  int dword_4091a0;
  unsigned __int8 unnamed_4091a4[12];
  unsigned int dword_4091b0;
  unsigned __int8 unnamed_4091b4[12];
  int dword_4091c0;
};
#define byte_409060 data_409060.byte_409060
#define byte_409100 data_409060.byte_409100
#define dword_4091a0 data_409060.dword_4091a0
#define dword_4091b0 data_409060.dword_4091b0
#define dword_4091c0 data_409060.dword_4091c0
__declspec(align(16)) struct data_409060 data_409060;
int dword_409760;
int dword_409770;
int dword_409774;
int dword_409778;
int dword_409790;
int dword_4097a0;
int dword_4097a4;
__int64 qword_4097a8;
struct_14 *off_409a60;
int dword_409a68;
struct data_409a80 { // next to each other, as in the program
  unsigned __int8 byte_409a80[80]; // its end is not proven
  volatile __int64 unk_409ad0;
};
#define byte_409a80 data_409a80.byte_409a80
#define unk_409ad0 data_409a80.unk_409ad0
__declspec(align(16)) struct data_409a80 data_409a80;
__int64 qword_40a358 = 42706LL;
__int64 qword_40a370 = 42740LL;
#pragma pack(pop)

// function at 0x1010, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x1051

void sub_401010(double a1, double a2, unsigned __int64 a3, unsigned __int64 a4)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  dword_409778 = 1;
  dword_409774 = 1;
  dword_409770 = 1;
  dword_4091c0 = 1;
  UNRECOVERED();
}

// function at 0x1130, read from the machine it runs on

__int64 sub_401130(void)
{

  dword_409004[0] = dword_409760;
  return __getmainargs(&byte_409028,&byte_409020,&byte_409018,(unsigned __int64)dword_4091b0,&dword_409004);
}

// function at 0x1180, read from the machine it runs on
// a way not written: an instruction that cannot be said: scasb, at 0x3c9b
// a way not written: it keeps an address the computer of the recording gave
// UNRECOVERED
// function at 0x14e0, read from the machine it runs on

__int64 sub_4014e0(void)
{

  // how many arguments the function at 0x401180 takes could not be read: it is given what the registers hold
  // it catches exceptions: what it does then (its __except or catch) is NOT written
  dword_409790 = 0;
  // an exception raised here is caught by this function, and what it does then is not written
  sub_4025a0();
  // an exception raised here is caught by this function, and what it does then is not written
  return sub_401180();
}

// function at 0x1510, read from the machine it runs on

void sub_401510(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _onexit(a1, a2, a3, a4);
  return;
}

// function at 0x1530, read from the machine it runs on

void sub_401530(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_401510(sub_401540, a2, a3, a4);
  return;
}

// function at 0x15be, read from the machine it runs on

static __int64 * part1_FUN_4015be(__int64 *a1, __int64 *a2)
{
  __int64 *v1;
  unsigned __int8 v2;
  int v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;

  v1 = a1;
  v2 = 0;
  v3 = 17;
  while (true) {
    v4 = (unsigned __int64)*v1;
    v5 = (unsigned __int64)*a2 + v4;
    v6 = v5 + v2;
    *v1 = v6;
    if (v3 == 1) {
      break;
    }
    a2++;
    v1++;
    v2 = v5 < v4 || v6 < v5;
    v3--;
  }
  return a2;
}


__int64 sub_4015be(__int64 *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 *v4;
  unsigned __int8 v5;
  int v6;
  unsigned __int64 v7;
  __int64 *v8;
  __int64 *v9;
  __int64 *v10;
  unsigned __int8 v11;
  int v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 *v16;
  __int64 *v17;
  unsigned __int8 v18;
  int v19;
  unsigned __int64 v20;
  __int64 *v21;
  __int64 *v22;
  unsigned __int8 v23;
  int v24;
  unsigned __int64 v25;
  unsigned __int64 v26;
  __int64 *v27;
  __int64 *v28;
  unsigned __int8 v29;
  int v30;
  __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  __int64 var_120 [36];

  v1 = var_120 + 33;
  rep_movsq(var_120, a2, 136);
  rep_movsq((__int64)var_120 + 0x88, a3, 136);
  memset(a1, 0, 136);
  v2 = 0;
  while (true) {
    v3 = 0;
    v4 = v1;
    v5 = 0;
    v6 = 17;
    while (true) {
      v7 = (unsigned __int64)*v4;
      *v4 = v7 >> 1 | (unsigned __int64)v5 << 63;
      if (v6 == 1) {
        break;
      }
      v3 |= v7;
      v4--;
      v5 = (v7 & 1) != 0;
      v6--;
    }
    if ((v3 | v7) == 0) {
      break;
    }
    if ((unsigned __int8)((unsigned __int8)v7 & 1) != 0) {
      v8 = var_120;
      v8 = part1_FUN_4015be(a1, v8);
      v9 = a4;
      v10 = a1;
      v11 = 0;
      v12 = 17;
      while (true) {
        v13 = (unsigned __int64)*v9;
        v14 = (unsigned __int64)*v10;
        v15 = v14 - v13;
        *v10 = v15 - v11;
        if (v12 == 1) {
          break;
        }
        v9++;
        v10++;
        v11 = v14 < v13 || v15 < v11;
        v12--;
      }
      if (v13 > v14 || (unsigned __int64)v11 > v14 - v13) {
        v16 = a4;
        v16 = part1_FUN_4015be(a1, v16);
      }
    }
    v17 = var_120;
    v18 = 0;
    v19 = 17;
    while (true) {
      v20 = (unsigned __int64)*v17;
      *v17 = v20 << 1 | (unsigned __int64)v18;
      if (v19 == 1) {
        break;
      }
      v17++;
      v18 = (unsigned __int8)(v20 >> 63);
      v19--;
    }
    v21 = a4;
    v22 = var_120;
    v23 = 0;
    v24 = 17;
    while (true) {
      v2 = (unsigned __int64)*v21;
      v25 = (unsigned __int64)*v22;
      v26 = v25 - v2;
      *v22 = v26 - v23;
      if (v24 == 1) {
        break;
      }
      v21++;
      v22++;
      v23 = v25 < v2 || v26 < v23;
      v24--;
    }
    if (v2 > v25 || (unsigned __int64)v23 > v25 - v2) {
      v27 = a4;
      v28 = var_120;
      v29 = 0;
      v30 = 17;
      while (true) {
        v31 = *v27;
        v32 = (unsigned __int64)*v28;
        v33 = (unsigned __int64)v31 + v32;
        v34 = v33 + v29;
        *v28 = v34;
        if (v30 == 1) {
          v2 = v31 + v32 + (unsigned __int64)v29;
          break;
        }
        v27++;
        v28++;
        v29 = v33 < v32 || v34 < v33;
        v30--;
      }
    }
  }
  return v2 & 0xffffffffffff00ffULL | (unsigned __int64)(unsigned __int8)((unsigned __int8)v7 & 1 | 0x46) << 8;
}

// function at 0x16cc, read from the machine it runs on

void sub_4016cc(int *a1, __int64 a2, __int64 a3, _QWORD a4)
{
  __int64 *v1;
  unsigned __int64 v2;
  __int64 *v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int64 v6;
  __int64 var_140 [40];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = var_140 + 33;
  rep_movsq(var_140, a2, 136);
  rep_movsq((__int64)var_140 + 0x88, a3, 136);
  memset(a1, 0, 136);
  *a1 = 1;
  while (true) {
    v2 = 0;
    v3 = v1;
    v4 = 0;
    v5 = 17;
    while (true) {
      v6 = (unsigned __int64)*v3;
      *v3 = v6 >> 1 | (unsigned __int64)v4 << 63;
      if (v5 == 1) {
        break;
      }
      v2 |= v6;
      v3--;
      v4 = (v6 & 1) != 0;
      v5--;
    }
    if ((v2 | v6) == 0) {
      break;
    }
    if ((unsigned __int8)((unsigned __int8)v6 & 1) != 0) {
      sub_4015be(a1, a1, var_140, a4);
    }
    sub_4015be(var_140, var_140, var_140, a4);
  }
  return;
}

// function at 0x18a0, read from the machine it runs on

void sub_4018a0(__int64 *a1, __int64 *a2)
{
  unsigned __int8 v1;
  int v2;
  unsigned __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 1;
  v2 = 17;
  while (true) {
    v3 = (unsigned __int64)*a2;
    *a1 = v3 - v1;
    if (v2 == 1) {
      break;
    }
    a2++;
    a1++;
    v1 = v3 < v1;
    v2--;
  }
  return;
}

// function at 0x1941, read from the machine it runs on

__int64 sub_401941(__int64 *a1, unsigned __int64 a2)
{
  __int64 *v1;
  __int64 v2;
  int v3;
  unsigned __int64 v4;
  unsigned __int64 v5;

  v1 = a1 + 16;
  v2 = 0;
  for (v3 = 17; v3 != 1; v3--) {
    v4 = (unsigned __int64)*v1;
    v1--;
    v2 = CONCAT44((unsigned int)((v4 >> 32 | (unsigned __int64)v2 << 32) % a2),(unsigned int)v4) % a2;
  }
  v5 = (unsigned __int64)*v1;
  return (unsigned int)(CONCAT44((unsigned int)((v5 >> 32 | (unsigned __int64)v2 << 32) % a2),(unsigned int)v5) % a2);
}

// function at 0x1992, read from the machine it runs on

void sub_401992(__int64 *a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v1;
  __int64 *v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int64 v5;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (unsigned __int64)*a2 + a3;
  v2 = a2 + 1;
  v3 = v1 < a3;
  v4 = 17;
  while (true) {
    *a1 = v1;
    if (v4 == 1) {
      break;
    }
    v5 = (unsigned __int64)*v2;
    v1 = v5 + v3;
    v2++;
    a1++;
    v3 = v1 < v5;
    v4--;
  }
  return;
}

// function at 0x19b8, read from the machine it runs on

void sub_4019b8(__int64 *a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v1;
  __int64 *v2;
  __int64 v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int64 v6;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (unsigned __int64)*a2;
  v2 = a2 + 1;
  v3 = v1 - a3;
  v4 = v1 < a3;
  v5 = 17;
  while (true) {
    *a1 = v3;
    if (v5 == 1) {
      break;
    }
    v6 = (unsigned __int64)*v2;
    v2++;
    a1++;
    v3 = v6 - v4;
    v4 = v6 < v4;
    v5--;
  }
  return;
}

// function at 0x19de, read from the machine it runs on

__int64 sub_4019de(__int64 *a1, __int64 *a2)
{
  __int64 *v1;
  __int64 *v2;
  int v3;
  __int64 v4;
  __int64 v5;

  v1 = a2 + 16;
  v2 = a1 + 16;
  v3 = 17;
  while (true) {
    v4 = *v2;
    v5 = *v1;
    if (v4 != v5) {
      break;
    }
    if (v3 == 1) {
      return v4 - v5;
    }
    v1--;
    v2--;
    v3--;
  }
  return v4 - v5;
}

// function at 0x1a0a, read from the machine it runs on

__int64 sub_401a0a(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 *v3;
  unsigned __int8 v4;
  int v5;
  unsigned __int64 v6;

  v1 = (unsigned __int64)*a1;
  v2 = (__int64)v1 - (__int64)a2;
  if (v1 != a2) {
    return v2;
  }
  v3 = a1 + 1;
  v4 = v1 < a2;
  for (v5 = 17; v5 != 1; v5--) {
    v6 = (unsigned __int64)*v3;
    v2 = (__int64)v6 - v4;
    if (v6 != v4) {
      return v2;
    }
    v3++;
    v4 = v6 < v4;
  }
  return v2;
}

// function at 0x1a2d, read from the machine it runs on

__int64 sub_401a2d(struct_4 *a1, __int64 a2)
{
  unsigned int v1;
  unsigned __int8 *v2;
  unsigned __int8 v3;
  int v4;
  unsigned __int64 v5;

  rep_movsq(a1, a2, 136);
  v1 = 0;
  while (true) {
    v2 = (_BYTE *)&a1->f_80;
    v3 = 0;
    v4 = 17;
    while (true) {
      v5 = *(_QWORD *)v2;
      *(__int64 *)v2 = v5 >> 1 | (unsigned __int64)v3 << 63;
      if (v4 == 1) {
        break;
      }
      v2 -= 8;
      v3 = (v5 & 1) != 0;
      v4--;
    }
    if ((*(int *)v2 & 1) != 0) {
      break;
    }
    v1++;
  }
  return (unsigned __int64)(v1 + 1);
}

// function at 0x1a70, read from the machine it runs on

__int64 sub_401a70(__int64 *a1)
{

  memset(a1, 0, 136);
  (*(code *)qword_409040)(a1, 64);
  *a1 |= 1;
  a1[7] |= 0xc000000000000000ULL;
  return -0x4000000000000000LL;
}

// function at 0x1caf, read from the machine it runs on

void sub_401caf(__int64 *a1)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  unsigned __int16 var_1028 [2068];

LABEL_401cc9:
  while (true) {
    sub_401a70(a1);
    for (v1 = 1; v1 * 2 != 4096; v1++) {
      v2 = sub_401941(a1,(unsigned __int64)word_405160[v1]);
      var_1028[v1] = (unsigned __int16)v2;
    }
    v3 = 0;
LABEL_401cf7:
    while (true) {
      for (v4 = 1; v4 * 2 != 4096; v4++) {
        if ((var_1028[v4] + v3) % (unsigned int)word_405160[v4] == 0) {
          if (v3 == -17864) {
            goto LABEL_401cc9;
          }
          v3 += 2;
          goto LABEL_401cf7;
        }
      }
      sub_401992(a1, a1,(unsigned __int64)v3);
      if (a1[8] != 0) {
        break;
      }
      return;
    }
  }
  return;
}

// function at 0x1d4b, read from the machine it runs on

void sub_401d4b(__int64 *a1, __int64 *a2)
{
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = 16;
  while (true) {
    if (v1 == -1) {
      return;
    }
    v2 = (unsigned __int64)a2[v1];
    if (v2 != 0) {
      break;
    }
    v1--;
  }
  v3 = 0x8000000000000000ULL;
  v4 = 64;
  while ((v2 & v3) == 0) {
    // never ran
    v3 >>= 1;
    if (v4 == 1) {
      goto LABEL_401d97;
    }
    v4--;
  }
LABEL_401d97:
  for (v5 = (__int64)((int)v1 + 1); (int)v5 != 17; v5++) {
    a1[v5] = 0;
  }
  v6 = v3;
  do {
    (*(code *)qword_409040)(a1,(unsigned __int64)((unsigned int)v1 * 8 + 8), v6, v5);
    a1[v1] &= v3 - 1 | v3;
    v7 = sub_4019de(a1, a2);
    v6 = 0;
    v5 = 0;
  } while (v7 >= 0);
  return;
}

// function at 0x1df2, read from the machine it runs on

__int64 sub_401df2(__int64 a1)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  _BYTE var_2F0 [752];

  sub_4018a0(var_2F0, a1);
  sub_4019b8((__int64)var_2F0 + 0x88, a1, 3);
  v1 = sub_401a2d((__int64)var_2F0 + 0x110, var_2F0);
  v2 = 5;
  while (true) {
    sub_401d4b((__int64)var_2F0 + 0x198,(__int64)var_2F0 + 0x88);
    sub_401992((__int64)var_2F0 + 0x198,(__int64)var_2F0 + 0x198, 2);
    sub_4016cc((__int64)var_2F0 + 0x220,(__int64)var_2F0 + 0x198,(__int64)var_2F0 + 0x110, a1);
    v3 = sub_401a0a((__int64)var_2F0 + 0x220, 1);
    if (v3 != 0) {
      v4 = sub_4019de((__int64)var_2F0 + 0x220, var_2F0);
      if (v4 != 0) {
        v5 = 0;
        while (true) {
          sub_4015be((__int64)var_2F0 + 0x220,(__int64)var_2F0 + 0x220,(__int64)var_2F0 + 0x220, a1);
          v6 = sub_4019de((__int64)var_2F0 + 0x220, a1 - 8);
          if (v6 == 0) {
            break;
          }
          if (v5 + 1 >= (unsigned int)v1 - 1) {
            return 0;
          }
          v5++;
        }
      }
    }
    if (v2 == 1) {
      break;
    }
    v2--;
  }
  return 1;
}

// function at 0x21d0, read from the machine it runs on

void sub_4021d0(void)
{
  __int64 v1;
  __int64 v2;
  _BYTE var_348 [840];

  do {
    sub_401caf(var_348);
    v1 = sub_401df2(var_348);
  } while ((int)v1 == 0);
  do {
    // never ran
    sub_401caf((__int64)var_348 + 0x88);
    v2 = sub_401df2((__int64)var_348 + 0x88);
  } while ((int)v2 == 0);
  sub_401550(&byte_409100, var_348,(__int64)var_348 + 0x88);
  sub_4018a0((__int64)var_348 + 0x110, var_348);
  sub_4018a0((__int64)var_348 + 0x198,(__int64)var_348 + 0x88);
  sub_401550((__int64)var_348 + 0x220,(__int64)var_348 + 0x110,(__int64)var_348 + 0x198);
  sub_401b46(&byte_404020,&byte_404020,(__int64)var_348 + 0x220);
  sub_4016cc(&byte_409060,(__int64)var_348 + 0x2a8,&byte_405000,&byte_4050a0);
  return;
}

// function at 0x24f0, read from the machine it runs on

void sub_4024f0(_QWORD a1, _QWORD a2, _QWORD a3, __int64 a4)
{
  unsigned int v1;
  unsigned int v2;
  __int64 *v3;
  __int64 v4;
  __int64 v5;

  for (v1 = 0; *(__int64 *)((unsigned __int64)(v1 + 1) * 8 + (__int64)sub_403e30) != 0; v1++) {
  }
  v2 = v1 + 1;
  if (v1 != 0) {
    v3 = (__int64 *)((unsigned __int64)v1 * 8 + (__int64)sub_403e30);
    v4 = (__int64)sub_403e30;
    v5 = v1 - (unsigned __int64)(v1 - 1);
    while (true) {
      (*(code *)*v3)(v4, v5,(unsigned __int64)v2, a4);
      v3--;
      v4 = 0;
      v5 = 0;
      a4 = 0;
      v2 = 0;
      if ((__int64)v3 == (v1 - (unsigned __int64)(v1 - 1)) * 8 + (__int64)sub_403e28) {
        a4 = 0;
        v2 = 0;
        break;
      }
    }
  }
  sub_401510(sub_4024b0,(unsigned __int64)v2,(unsigned __int64)v2, a4);
  return;
}

// function at 0x2560, read from the machine it runs on

void sub_402560(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  if (dword_4091a0 != 0) {
    return;
  }
  dword_4091a0 = 1;
  sub_4024f0(a1, a2, a3, a4);
  return;
}

// function at 0x2580, read from the machine it runs on

__int64 sub_402580(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return __lconv_init(a1, a2, a3, a4);
}

// function at 0x2590, read from the machine it runs on

__int64 sub_402590(void)
{

  return 0;
}

// function at 0x25a0, read from the machine it runs on

void sub_4025a0(void)
{
  unsigned __int64 v1;
  unsigned __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64 var_38 [7];

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = qword_404150;
  var_38[0] = 0;
  if (v1 == 0x2b992ddfa232LL) {
    GetSystemTimeAsFileTime(var_38);
    v2 = (unsigned __int64)var_38[0];
    v3 = GetCurrentProcessId();
    v4 = GetCurrentThreadId();
    v5 = GetTickCount();
    QueryPerformanceCounter(var_38 + 1);
    v6 = (unsigned __int64)(unsigned int)v4 ^ ((unsigned __int64)(unsigned int)v3 ^ (v2 ^ (unsigned __int64)var_38[1]));
    v7 = ((unsigned int)v5 ^ v6) & 0xffffffffffffULL;
    if (v7 == v1) {
      v7 = 0x2b992ddfa233ULL;
      v8 = -0x2b992ddfa234LL;
    }
    else {
      v8 = ~v7;
    }
    qword_404150 = v7;
    qword_404160 = v8;
    return;
  }
  qword_404160 = ~v1;
  return;
}

// function at 0x2780, read from the machine it runs on

__int64 sub_402780(_QWORD a1, int a2)
{

  if (a2 != 3 && a2 != 0) {
    return 1;
  }
  sub_4034a0(a1, a2);
  return 1;
}

// function at 0x27b0, read from the machine it runs on

__int64 sub_4027b0(_QWORD a1, int a2)
{

  if (dword_4040f0 != 2) {
    // never ran
    dword_4040f0 = 2;
  }
  if (a2 == 2) {
    return 1;
  }
  if (a2 != 1) {
    return 1;
  }
  sub_4034a0(a1, 1);
  return 1;
}

// function at 0x29a0, read from the machine it runs on
// a way not written: an instruction that cannot be said: fninit, at 0x29a0
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x2bd0, read from the machine it runs on

__int64 sub_402bd0(void)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64 v3;

  // how many arguments the function at 0x403720 takes could not be read: it is given what the registers hold
  if (dword_4097a0 != 0) {
    return 0;
  }
  dword_4097a0 = 1;
  v1 = sub_403720();
  v2 = (unsigned __int64)(int)v1 * 40 + 30 & 0xfffffffffffffff0ULL;
  if (v2 >= 4096) {
    // never ran
    do {
      v2 -= 4096;
    } while (v2 >= 4097);
  }
  v3 = (__int64)(unsigned __int64)_alloca((unsigned __int64)(int)v1 * 40 + 30 & 0xfffffffffffffff0ULL);
  dword_4097a4 = 0;
  qword_4097a8 = v3;
  return 0;
}

// function at 0x3030, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x34a0, read from the machine it runs on

__int64 sub_4034a0(_QWORD a1, int a2)
{
  struct_14 *v1;
  struct_14 *v2;

  // how many arguments the function at 0x4029a0 takes could not be read: it is given what the registers hold
  if (a2 == 1) {
    if (dword_409a68 == 0) {
      InitializeCriticalSection(&byte_409a80);
    }
    dword_409a68 = 1;
    return 1;
  }
  if (a2 == 0) {
    // never ran
    if (dword_409a68 != 0) {
      sub_403310();
    }
    if (dword_409a68 != 1) {
      return 1;
    }
    v1 = off_409a60;
    while (v1 != (struct_14 *)0x0) {
      v2 = v1->f_10;
      free(v1);
      v1 = v2;
    }
    off_409a60 = (struct_14 *)0x0;
    dword_409a68 = 0;
    DeleteCriticalSection(&byte_409a80);
    return 1;
  }
  if (a2 == 2) {
    // never ran
    sub_4029a0();
    return 1;
  }
  if (a2 != 3) {
    return 1;
  }
  if (dword_409a68 == 0) {
    return 1;
  }
  sub_403310();
  return 1;
}

// function at 0x3580, read from the machine it runs on

__int64 sub_403580(struct_15 *a1)
{
  int v1;

  v1 = a1->f_3c;
  if (*(int *)((__int64)a1 + v1) == 17744) {
    return *(_WORD *)((__int64)a1 + v1 + 24) == 523;
  }
  return 0;
}

// function at 0x3610, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x362c

__int64 sub_403610(char *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v1;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  v1 = strlen(a1);
  if (v1 < 9) {
    UNRECOVERED();
  }
  return 0;
}

// function at 0x3720, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x372e
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x37d0, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x37db
// a way not written: it came back in the run, and never does here
// UNRECOVERED
// function at 0x3960, read from the machine it runs on
// a way not written: it depends on a register nobody gives it
// UNRECOVERED
// function at 0x39b0, read from the machine it runs on

__int64 sub_4039b0(char *a1, char *a2, _QWORD a3)
{

  return (unsigned int)strncmp(a1, a2, a3);
}

// function at 0x39b8, read from the machine it runs on

__int64 sub_4039b8(char *a1)
{

  return strlen(a1);
}

// function at 0x39e0, read from the machine it runs on

void sub_4039e0(void *a1, void *a2, _QWORD a3)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memcpy(a1, a2, a3);
  return;
}

// function at 0x39f0, read from the machine it runs on

__int64 sub_4039f0(_QWORD a1)
{

  return (__int64)malloc(a1);
}

// function at 0x3a50, read from the machine it runs on

__int64 sub_403a50(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  return _onexit(a1, a2, a3, a4);
}

// function at 0x3a58, read from the machine it runs on

void sub_403a58(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _initterm(a1, a2, a3, a4);
  return;
}

// function at 0x3a78, read from the machine it runs on

void sub_403a78(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  __set_app_type(a1, a2, a3, a4);
  return;
}

// function at 0x3a88, read from the machine it runs on

void sub_403a88(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  __getmainargs(a1, a2, a3, a4);
  return;
}

// function at 0x3ad0, read from the machine it runs on

void sub_403ad0(__int64 a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  _InterlockedExchange64((__int64 *)&unk_409ad0, a1);
  return;
}

// function at 0x3ae0, read from the machine it runs on

__int64 sub_403ae0(void)
{

  return qword_40a358;
}

// function at 0x3af0, read from the machine it runs on

__int64 sub_403af0(void)
{

  return qword_40a370;
}

// function at 0x3bf0, read from the machine it runs on
// a way not written: an instruction that cannot be said: scasb, at 0x3c9b

__int64 sub_403bf0(__int64 a1, struct_16 *a2, _QWORD a3, _QWORD a4)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  void *v4;

  sub_402560(a1, a2, a3, a4);
  v1 = LoadLibraryA("advapi32");
  if (v1 != 0) {
    v2 = GetProcAddress(v1,"SystemFunction036");
    qword_409040 = v2;
    if (v2 != 0) {
      if ((int)a1 >= 2) {
        sub_4021d0();
        if (a2->f_8 != 0) {
          // never ran
          UNRECOVERED();
        }
        v3 = (*(code *)qword_404110)(2);
        fprintf(v3,"%u File(s) Encrypted\n", 0);
        return 0;
      }
      v4 = (void *)(*(code *)qword_404110)(2);
      fputs((char *)"usage: flareon path [path ...]\n", v4);
    }
  }
  return 0xffffffffLL;
}

// function at 0x3e20, read from the machine it runs on

void sub_403e20(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4)
{

  sub_401530(a1, a2, a3, a4);
  return;
}

// function at 0x1550, read from the machine it runs on

__int64 sub_401550(__int64 *a1, __int64 *a2, __int64 *a3)
{
  int v1;
  __int64 *v2;
  __int64 *v3;
  int v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned int v11;
  __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 *v17;
  unsigned __int8 v18;
  int v19;
  unsigned __int64 v20;
  unsigned __int64 v21;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  memset(a1, 0, 136);
  v1 = 17;
  while (true) {
    // never ran
    v2 = a1;
    v3 = a3;
    v4 = 17;
    while (true) {
      v5 = (unsigned __int64)*a2;
      v6 = (unsigned __int64)*v3;
      v7 = __umulh(v5, v6);
      v8 = v5 * v6;
      v9 = (unsigned __int64)*v2;
      v10 = v9 + v8;
      *v2 = v10;
      v11 = (unsigned int)v4 - 1;
      if (v4 == 1) {
        v2++;
      }
      else {
        v12 = v2[1];
        v13 = (unsigned __int64)v12 + v7;
        v14 = v13 + (unsigned __int64)(v10 < v8);
        v15 = v5 * v6;
        v16 = v12 + (__int64)__umulh(v5, v6) + (__int64)(v9 + v15 < v15);
        v2[1] = v16;
        v17 = v2 + 2;
        v18 = v13 < v7 || v14 < v13;
        while (true) {
          if (v18 == 0) {
            v2++;
            break;
          }
          v19 = (int)v11 - 1;
          if (v11 == 1) {
            v2++;
            v11 = v19;
            break;
          }
          v20 = (unsigned __int64)*v17;
          v21 = v20 + v18;
          *v17 = v21;
          v17++;
          v18 = v21 < v20;
          v11 = v19;
        }
      }
      if (v4 == 1) {
        break;
      }
      v3++;
      v4--;
    }
    if (v1 == 1) {
      break;
    }
    a2++;
    a1++;
    v1--;
  }
  return v11;
}

// function at 0x1b46, read from the machine it runs on
// a way not written: an instruction that cannot be said: scasq, at 0x18c9

void sub_401b46(_QWORD a1, __int64 a2, __int64 a3)
{
  __int64 var_378 [111];

  memset(var_378, 0, 136);
  memset((__int64)var_378 + 0x90, 0, 128);
  var_378[17] = 1;
  rep_movsd((__int64)var_378 + 0x110, a3, 136);
  rep_movsd((__int64)var_378 + 0x198, a2, 136);
  UNRECOVERED();
}

// function at 0x3310, read from the machine it runs on

__int64 sub_403310(void)
{
  struct_14 *v1;
  __int64 v2;
  __int64 v3;

  EnterCriticalSection(&byte_409a80);
  for (v1 = off_409a60; v1 != (struct_14 *)0x0; v1 = v1->f_10) {
    // never ran
    v2 = TlsGetValue((unsigned __int64)(unsigned int)v1->f_0);
    v3 = GetLastError();
    if ((int)v3 == 0 && v2 != 0) {
      v1->f_8(v2);
    }
  }
  return LeaveCriticalSection(&byte_409a80);
}

// function at 0x3760, read from the machine it runs on
// a way not written: it reads at a place no argument leads to, at 0x376e

void sub_403760(unsigned __int64 a1)
{

  // the parameters after the first 0 are for the way not written: what it reads there could not be told apart
  UNRECOVERED();
}

// function at 0x3aa0, read from the machine it runs on

__int64 sub_403aa0(__int64 a1)
{

  return __iob_func(a1) + (unsigned __int64)(unsigned int)a1 * 48;
}

// machine code of flareon.exe: 48 written of 54
//   not written: sub_1180: an instruction that cannot be said: scasb, at 0x3c9b; it keeps an address the computer of the recording gave
//   not written: sub_29a0: an instruction that cannot be said: fninit, at 0x29a0; it came back in the run, and never does here
//   not written: sub_3030: it depends on what nobody knows
//   not written: sub_3720: it reads at a place no argument leads to, at 0x372e; it came back in the run, and never does here
//   not written: sub_37d0: it reads at a place no argument leads to, at 0x37db; it came back in the run, and never does here
//   not written: sub_3960: it depends on a register nobody gives it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffc10b80000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffc10b80000)
// other modules where code ran: 0 written of 14
//   not written: 14 modules of Windows: they are not the program: not read
