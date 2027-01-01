#define DeleteCriticalSection DeleteCriticalSection_of_headers
#define EnterCriticalSection EnterCriticalSection_of_headers
#define GetCurrentProcessId GetCurrentProcessId_of_headers
#define GetCurrentThreadId GetCurrentThreadId_of_headers
#define GetLastError GetLastError_of_headers
#define GetProcAddress GetProcAddress_of_headers
#define GetStartupInfoA GetStartupInfoA_of_headers
#define GetSystemTimeAsFileTime GetSystemTimeAsFileTime_of_headers
#define GetTickCount GetTickCount_of_headers
#define InitializeCriticalSection InitializeCriticalSection_of_headers
#define LeaveCriticalSection LeaveCriticalSection_of_headers
#define LoadLibraryA LoadLibraryA_of_headers
#define QueryPerformanceCounter QueryPerformanceCounter_of_headers
#define SHGetFolderPathA SHGetFolderPathA_of_headers
#define SetUnhandledExceptionFilter SetUnhandledExceptionFilter_of_headers
#define Sleep Sleep_of_headers
#define TlsGetValue TlsGetValue_of_headers
#define __getmainargs __getmainargs_of_headers
#define __lconv_init __lconv_init_of_headers
#define __set_app_type __set_app_type_of_headers
#define _amsg_exit _amsg_exit_of_headers
#define _cexit _cexit_of_headers
#define _initterm _initterm_of_headers
#define _onexit _onexit_of_headers
#define _snprintf _snprintf_of_headers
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
#undef GetStartupInfoA
#undef GetSystemTimeAsFileTime
#undef GetTickCount
#undef InitializeCriticalSection
#undef LeaveCriticalSection
#undef LoadLibraryA
#undef QueryPerformanceCounter
#undef SHGetFolderPathA
#undef SetUnhandledExceptionFilter
#undef Sleep
#undef TlsGetValue
#undef __getmainargs
#undef __lconv_init
#undef __set_app_type
#undef _amsg_exit
#undef _cexit
#undef _initterm
#undef _onexit
#undef _snprintf
#undef fprintf
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct struct_2 struct_2;
typedef struct struct_4 struct_4;
typedef struct struct_14 struct_14;
typedef struct struct_15 struct_15;
typedef struct struct_17 struct_17;

#pragma pack(push, 1)
struct struct_2 { // 16 bytes
  __int64 f_0;
  void *f_8;
};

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

struct struct_17 { // 16 bytes
  unsigned __int8 unknown_0[8];
  void *f_8;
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
uint64_t GetStartupInfoA();
uint64_t GetSystemTimeAsFileTime();
uint64_t GetTickCount();
uint64_t InitializeCriticalSection();
uint64_t LeaveCriticalSection();
uint64_t LoadLibraryA();
uint64_t QueryPerformanceCounter();
uint64_t SHGetFolderPathA();
uint64_t SetUnhandledExceptionFilter();
uint64_t Sleep();
uint64_t TlsGetValue();
uint64_t __getmainargs();
uint64_t __lconv_init();
uint64_t __set_app_type();
uint64_t _amsg_exit();
uint64_t _cexit();
uint64_t _initterm();
uint64_t _onexit();
uint64_t _snprintf();
uint64_t fprintf();

// called, and not written here: they stop the program
uint64_t sub_401000() { for (;;) __debugbreak(); }
uint64_t sub_401540() { for (;;) __debugbreak(); }
uint64_t sub_4024b0() { for (;;) __debugbreak(); }
uint64_t sub_4029a0() { for (;;) __debugbreak(); }
uint64_t sub_403030() { for (;;) __debugbreak(); }
uint64_t sub_403120() { for (;;) __debugbreak(); }
uint64_t sub_403720() { for (;;) __debugbreak(); }
uint64_t sub_403aa0() { for (;;) __debugbreak(); }
uint64_t sub_403e28() { for (;;) __debugbreak(); }
uint64_t sub_403e30() { for (;;) __debugbreak(); }

void sub_401010();
__int64 sub_401130();
__int64 sub_401180();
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
__int64 sub_401af6();
void sub_401b46();
__int64 sub_401f10();
__int64 sub_4022a3();
__int64 sub_40239b();
__int64 sub_403310();
void sub_403760();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
int dword_404000 = 10;
unsigned __int8 byte_404020[160] = {1, 0, 1}; // its end is not proven
int dword_4040f0 = 2;
__int64 qword_404110 = (__int64)(void *)sub_403aa0;
unsigned __int64 qword_404150 = 0x2b992ddfa232ULL;
__int64 qword_404160 = -47936899621427LL;
struct data_405000 { // next to each other, as in the program
  unsigned __int8 byte_405000[160]; // its end is not proven
  unsigned __int8 byte_4050a0[192]; // its end is not proven
  unsigned __int16 word_405160[2059];
  char byte_406176[2];
  char byte_406178[374];
  char byte_4062ee[3];
  char byte_4062f1[31]; // its end is not proven
  char byte_406310[32]; // its end is not proven
  char byte_406330[3];
  char byte_406333[11];
  char byte_40633e[34]; // its end is not proven
};
#define byte_405000 data_405000.byte_405000
#define byte_4050a0 data_405000.byte_4050a0
#define word_405160 data_405000.word_405160
#define byte_406176 data_405000.byte_406176
#define byte_406178 data_405000.byte_406178
#define byte_4062ee data_405000.byte_4062ee
#define byte_4062f1 data_405000.byte_4062f1
#define byte_406310 data_405000.byte_406310
#define byte_406330 data_405000.byte_406330
#define byte_406333 data_405000.byte_406333
#define byte_40633e data_405000.byte_40633e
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
  21599, 24399, 17732, 21059, 20569, 11860, 30836, 116},
  {119},
  {126, 42, 126, 42, 126, 42, 32, 84, 104, 101, 32, 70, 76, 65, 82, 69, 45, 79, 78, 32, 69, 110, 99, 114, 121, 112, 116, 111, 114, 32, 126, 42, 
  126, 42, 126, 42, 10, 10, 65, 108, 108, 32, 121, 111, 117, 114, 32, 102, 105, 108, 101, 115, 32, 104, 97, 118, 101, 32, 98, 101, 101, 110, 
  32, 101, 110, 99, 114, 121, 112, 116, 101, 100, 32, 119, 105, 116, 104, 32, 97, 32, 112, 111, 119, 101, 114, 102, 117, 108, 32, 99, 111, 109, 
  98, 105, 110, 97, 116, 105, 111, 110, 32, 111, 102, 10, 115, 121, 109, 109, 101, 116, 114, 105, 99, 32, 97, 110, 100, 32, 97, 115, 121, 109, 
  109, 101, 116, 114, 105, 99, 32, 99, 114, 121, 112, 116, 111, 103, 114, 97, 112, 104, 121, 46, 32, 68, 111, 32, 110, 111, 116, 32, 116, 97, 
  109, 112, 101, 114, 32, 119, 105, 116, 104, 32, 116, 104, 101, 32, 101, 110, 99, 114, 121, 112, 116, 101, 100, 32, 102, 105, 108, 101, 115, 
  46, 10, 73, 116, 32, 105, 115, 32, 111, 102, 32, 110, 111, 32, 117, 115, 101, 32, 97, 110, 100, 32, 119, 105, 108, 108, 32, 111, 110, 108, 
  121, 32, 114, 105, 115, 107, 32, 99, 111, 114, 114, 117, 112, 116, 105, 110, 103, 32, 121, 111, 117, 114, 32, 100, 97, 116, 97, 46, 10, 10, 
  84, 111, 32, 103, 101, 116, 32, 121, 111, 117, 114, 32, 102, 105, 108, 101, 115, 32, 100, 101, 99, 114, 121, 112, 116, 101, 100, 32, 115, 
  101, 110, 100, 32, 108, 111, 116, 115, 32, 111, 102, 32, 99, 114, 121, 112, 116, 111, 99, 117, 114, 114, 101, 110, 99, 121, 32, 111, 118, 
  101, 114, 32, 84, 111, 114, 46, 10, 10, 89, 111, 117, 39, 108, 108, 32, 110, 101, 101, 100, 32, 116, 111, 32, 99, 111, 112, 121, 32, 97, 110, 
  100, 32, 112, 97, 115, 116, 101, 32, 117, 115, 32, 116, 104, 101, 115, 101, 32, 118, 97, 108, 117, 101, 115, 32, 116, 111, 32, 103, 101, 116, 
  32, 121, 111, 117, 114, 32, 107, 101, 121, 46, 10, 10, 60},
  {44, 10},
  {62, 10, 10, 0, 97, 100, 118, 97, 112, 105, 51, 50, 0, 83, 121, 115, 116, 101, 109, 70, 117, 110, 99, 116, 105, 111, 110, 48, 51, 54},
  {117, 115, 97, 103, 101, 58, 32, 102, 108, 97, 114, 101, 111, 110, 32, 112, 97, 116, 104, 32, 91, 112, 97, 116, 104, 32, 46, 46, 46, 93, 10},
  {114, 98},
  ".Encrypted",
  {119, 98, 0, 37, 115, 10, 0, 37, 117, 32, 70, 105, 108, 101, 40, 115, 41, 32, 69, 110, 99, 114, 121, 112, 116, 101, 100, 10},
};
struct data_409004 { // next to each other, as in the program
  int dword_409004[1];
  int dword_409008;
  unsigned int dword_40900c;
  unsigned int dword_409010;
  unsigned __int8 unnamed_409014[4];
  __int64 qword_409018[1]; // its end is not proven
  __int64 qword_409020[1];
  int dword_409028[6]; // its end is not proven
};
#define dword_409004 data_409004.dword_409004
#define dword_409008 data_409004.dword_409008
#define dword_40900c data_409004.dword_40900c
#define dword_409010 data_409004.dword_409010
#define qword_409018 data_409004.qword_409018
#define qword_409020 data_409004.qword_409020
#define dword_409028 data_409004.dword_409028
struct data_409004 data_409004;
__int64 qword_409040;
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
unsigned int dword_409790;
int dword_4097a0;
int dword_4097a4;
__int64 qword_4097a8;
__int64 qword_4097c0;
struct_14 *off_409a60;
int dword_409a68;
struct data_409a80 { // next to each other, as in the program
  unsigned __int8 byte_409a80[80]; // its end is not proven
  volatile __int64 unk_409ad0;
  unsigned __int8 unnamed_409ad8[8];
  void *off_409ae0;
  __int64 qword_409ae8;
  int dword_409af0[2];
  volatile __int64 unk_409af8;
};
#define byte_409a80 data_409a80.byte_409a80
#define unk_409ad0 data_409a80.unk_409ad0
#define off_409ae0 data_409a80.off_409ae0
#define qword_409ae8 data_409a80.qword_409ae8
#define dword_409af0 data_409a80.dword_409af0
#define unk_409af8 data_409a80.unk_409af8
__declspec(align(16)) struct data_409a80 data_409a80;
void *off_40a330 = (void *)0xa682ULL;
__int64 qword_40a358 = 42706LL;
__int64 qword_40a370 = 42740LL;
struct data_40b000 { // next to each other, as in the program
  unsigned __int8 byte_40b000[8]; // its end is not proven
  void *more_40b008[1];
  unsigned __int8 byte_40b010[8];
  unsigned __int8 byte_40b018[8]; // its end is not proven
  void *more_40b020[2];
  unsigned __int8 byte_40b030[16]; // its end is not proven
};
#define byte_40b000 data_40b000.byte_40b000
#define byte_40b010 data_40b000.byte_40b010
#define byte_40b018 data_40b000.byte_40b018
#define byte_40b030 data_40b000.byte_40b030
__declspec(align(16)) struct data_40b000 data_40b000 = {
  {0},
  {(void *)sub_401130},
  {0},
  {0},
  {(void *)sub_401010, (void *)sub_402580},
};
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
  return __getmainargs(&dword_409028,&qword_409020,&qword_409018,(unsigned __int64)dword_4091b0,&dword_409004);
}

// function at 0x1180, read from the machine it runs on

__int64 sub_401180(void)
{
  typedef struct {
    unsigned __int8 unknown_0[14];
    unsigned __int16 f_e;
    __int64 f_10;
    __int64 f_18;
    __int64 f_20;
    struct_2 *f_28;
    __int64 f_30;
    __int64 f_38;
    unsigned __int8 unknown_40[48];
    __int64 f_70;
    __int64 f_78;
    __int64 f_80;
    __int64 f_88;
    __int64 f_90;
    __int64 f_98;
    __int64 f_a0;
    __int64 f_a8;
    unsigned __int16 f_b0;
    unsigned __int8 unknown_b2[102];
  } LocalFrame;
  __int64 *v1;
  void *v2;
  unsigned int v3;
  __int64 *v4;
  __int64 v5;
  __int64 v6;
  unsigned __int8 v7;
  __int64 v8;
  void **v9;
  unsigned __int8 *v10;
  unsigned __int8 v11;
  unsigned __int8 v12;
  unsigned __int8 v13;
  unsigned __int16 v14;
  int v15;
  __int64 v16;
  struct_2 *v17;
  __int64 v18;
  struct_2 *v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 length;
  void *v25;
  int v26;
  struct_2 *v27;
  __int64 module;
  __int64 procedure_address;
  unsigned int v30;
  void **v31;
  char *v32;
  __int64 length2;
  int comparison;
  void *file;
  char *v36;
  void *file2;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  void *v41;
  unsigned int v42;
  LocalFrame frame;

  // how many arguments the function at 0x4029a0 takes could not be read: it is given what the registers hold
  v1 = (__int64 *)&frame.f_70;
  v2 = (void *)((__int64)&frame + 6);
  memset(v1, 0, 104);
  v3 = dword_409790;
  if (v3 == 0) {
    // never ran
    v4 = v1;
  }
  else {
    // never ran
    GetStartupInfoA(v1);
    v4 = (__int64 *)0x0;
    v3 = 0;
  }
  v5 = *(__int64 *)(__readgsqword(48) + 8);
  while (true) {
    v6 = _InterlockedCompareExchange64((__int64 *)&unk_409af8, v5, 0);
    if (v6 == 0) {
      break;
    }
    if (v5 == v6) {
      if (dword_409af0[0] == 1) {
        v7 = 1;
        goto LABEL_401427;
      }
      v7 = 1;
      goto LABEL_401205;
    }
    Sleep(1000);
    v4 = (__int64 *)0x0;
    v3 = 0;
  }
  if (dword_409af0[0] != 1) {
    v7 = 0;
    goto LABEL_401205;
  }
  v7 = 0;
LABEL_401427:
  _amsg_exit(31, v4, 0,(unsigned __int64)v3,*v1, frame.f_78, frame.f_80, frame.f_88, frame.f_90, frame.f_98, frame.f_a0);
  if (dword_409af0[0] != 1) {
    goto LABEL_401224;
  }
  v3 = 0;
  goto LABEL_40143c;
LABEL_401205:
  if (dword_409af0[0] == 0) {
    dword_409af0[0] = 1;
    _initterm(&byte_40b018,&byte_40b030, 0,(unsigned __int64)v3,*v1, frame.f_78, frame.f_80, frame.f_88, frame.f_90, frame.f_98, frame.f_a0);
    v3 = 0;
  }
  else {
    // never ran
    dword_409008 = 1;
  }
  if (dword_409af0[0] != 1) {
    goto LABEL_401224;
  }
LABEL_40143c:
  _initterm(&byte_40b000,&byte_40b010, 0,(unsigned __int64)v3,*v1, frame.f_78, frame.f_80, frame.f_88, frame.f_90, frame.f_98, frame.f_a0);
  dword_409af0[0] = 2;
  if (v7 == 0) {
    goto LABEL_40145d;
  }
  goto LABEL_40122c;
LABEL_401224:
  if (v7 != 0) {
    goto LABEL_40122c;
  }
LABEL_40145d:
  _InterlockedExchange64((__int64 *)&unk_409af8, 0);
LABEL_40122c:
  sub_4027b0(0, 2);
  sub_402bd0();
  v8 = SetUnhandledExceptionFilter(sub_403120);
  qword_4097c0 = v8;
  sub_403030();
  sub_403ad0(sub_401000);
  sub_4029a0();
  qword_409ae8 = 4194304;
  v9 = sub_403ae0();
  v10 = (_BYTE *)*v9;
  if (v10 != (_BYTE *)0x0) {
    v11 = 0;
    while (true) {
      if ((char)*v10 < '!') {
        v12 = *v10;
        if (v12 == 0) {
          break;
        }
        if (v11 != 0) {
          v13 = 1;
          goto LABEL_4012ae;
        }
LABEL_4012d0:
        if (v12 != 0) {
          do {
            if (v10[1] == 0) {
              v10++;
              break;
            }
            v10++;
          } while ((char)*v10 < '!');
        }
        off_409ae0 = (void *)v10;
        goto LABEL_4012f7;
      }
      v13 = (unsigned __int8)(*v10 == '"' ? (char)(v11 == 0) : (char)(v11 != 0));
LABEL_4012ae:
      v10++;
      v11 = (unsigned __int8)(v13 & 1) != 0;
    }
    goto LABEL_4012d0;
  }
LABEL_4012f7:
  if (dword_409790 != 0) {
    // never ran
    if ((unsigned __int8)(*(_BYTE *)((__int64)&frame + 0xac) & 1) == 0) {
      v14 = 10;
    }
    else {
      v14 = frame.f_b0;
    }
    dword_404000 = v14;
  }
  v15 = dword_409028[0];
  v16 = (__int64)(v15 + 1) << 3;
  v17 = (struct_2 *)sub_4039f0(v16);
  v18 = qword_409020[0];
  if (v15 < 1) {
    v19 = v17;
    v20 = 0;
    v21 = (__int64)&dword_409af0;
    v22 = (unsigned int)v15;
  }
  else {
    v23 = 0;
    while (true) {
      length = sub_4039b8((char *)*(void **)(v18 + v23));
      v21 = length + 1;
      v25 = sub_4039f0(v21);
      *(void **)((__int64)v17 + v23) = (void *)v25;
      v22 = v23 + 8;
      sub_4039e0(v25,*(void **)(v18 + v23), v21);
      v23 = v22;
      if ((unsigned __int64)((unsigned int)v15 - 1) * 8 + 8 == v22) {
        v19 = (struct_2 *)((__int64)v17 + v16 - 8);
        v20 = (unsigned __int64)((unsigned int)v15 - 1) * 8 + 8;
        break;
      }
    }
  }
  v19->f_0 = 0;
  qword_409020[0] = (__int64)v17;
  sub_402560(0, 0, 0, 0);
  v26 = dword_409028[0];
  *(__int64 *)off_40a330 = qword_409018[0];
  v27 = (struct_2 *)qword_409020[0];
  frame.f_38 = v20;
  frame.f_30 = (__int64)(v15 + 1) << 3;
  frame.f_28 = v17;
  frame.f_20 = v18;
  frame.f_18 = v21;
  frame.f_10 = v22;
  sub_402560((unsigned __int64)(unsigned int)v26, v27, qword_409018[0], 0);
  memcpy((char *)((__int64)&frame + 6),".EncryptMe", 10);
  module = LoadLibraryA("advapi32");
  if (module != 0) {
    procedure_address = GetProcAddress(module,"SystemFunction036");
    qword_409040 = procedure_address;
    if (procedure_address != 0) {
      if (v26 >= 2) {
        sub_4021d0();
        v30 = 0;
        while (true) {
          v31 = (void **)&v27->f_8;
          v32 = (char *)*v31;
          if (v32 == (char *)0x0) {
            break;
          }
          length2 = (__int64)strlen(v32);
          if ((int)length2 - 10 < 1) {
            // never ran
            v27 = (struct_2 *)v31;
          }
          else {
            comparison = memcmp(v32 + (__int64)((int)length2 - 10), v2, 10);
            if (comparison == 0) {
              file = fopen(v32,(char *)"rb");
              if (file == (void *)0x0) {
                // never ran
                v27 = (struct_2 *)v31;
              }
              else {
                v36 = _strdup((char *)v27->f_8);
                strcpy(v36 + ((int)length2 - 10),(char *)".Encrypted");
                file2 = fopen(v36,(char *)"rb");
                if (file2 == (void *)0x0) {
                  // never ran
                  file2 = fopen(v36,(char *)"wb");
                  if (file2 == (void *)0x0) {
                    goto LABEL_403d61;
                  }
                  sub_4022a3(file2, file);
                  v38 = (__int64)v27->f_8;
                  v39 = (*(code *)qword_404110)(2, 0, v38);
                  fprintf(v39,"%s\n", v38);
                  v30++;
                }
                fclose(file2);
LABEL_403d61:
                fclose(file);
                free(v36);
                v27 = (struct_2 *)&v27->f_8;
              }
            }
            else {
              // never ran
              v27 = (struct_2 *)v31;
            }
          }
        }
        v40 = (*(code *)qword_404110)(2);
        fprintf(v40,"%u File(s) Encrypted\n",(unsigned __int64)v30);
        if (v30 == 0) {
          goto LABEL_403d9e;
        }
        sub_40239b();
        v30 = 0;
        goto LABEL_403d9e;
      }
      v41 = (void *)(*(code *)qword_404110)(2);
      fputs((char *)"usage: flareon path [path ...]\n", v41);
    }
  }
  v30 = 0xffffffffU;
LABEL_403d9e:
  v42 = dword_40900c;
  dword_409010 = v30;
  if (v42 == 0) {
    // never ran
    exit(v30);
  }
  if (dword_409008 != 0) {
    return v30;
  }
  _cexit((unsigned __int64)v42, 0, 0, 0,*v1, frame.f_78, frame.f_80, frame.f_88, frame.f_90, frame.f_98, frame.f_a0, frame.f_a8);
  return dword_409010;
}

// function at 0x14e0, read from the machine it runs on

__int64 sub_4014e0(void)
{

  // it catches exceptions: what it does then (its __except or catch) is NOT written
  (*(int *)&dword_409790) = 0;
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
  __int64 index;
  __int64 v2;
  unsigned int v3;
  __int64 index2;
  unsigned __int16 var_1028 [2068];

LABEL_401cc9:
  while (true) {
    sub_401a70(a1);
    for (index = 1; index * 2 != 4096; index++) {
      v2 = sub_401941(a1,(unsigned __int64)word_405160[index]);
      var_1028[index] = (unsigned __int16)v2;
    }
    v3 = 0;
LABEL_401cf7:
    while (true) {
      for (index2 = 1; index2 * 2 != 4096; index2++) {
        if ((var_1028[index2] + v3) % (unsigned int)word_405160[index2] == 0) {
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
  __int64 process_id;
  __int64 thread_id;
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
    process_id = GetCurrentProcessId();
    thread_id = GetCurrentThreadId();
    v5 = GetTickCount();
    QueryPerformanceCounter(var_38 + 1);
    v6 = (unsigned __int64)(unsigned int)thread_id ^ ((unsigned __int64)(unsigned int)process_id ^ (v2 ^ (unsigned __int64)var_38[1]));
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
  unsigned __int64 length;

  // the parameters after the first 1 are for the way not written: what it reads there could not be told apart
  length = strlen(a1);
  if (length < 9) {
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

__int64 sub_4039b0(char *a1, char *a2, _QWORD length)
{

  return (unsigned int)strncmp(a1, a2, length);
}

// function at 0x39b8, read from the machine it runs on

__int64 sub_4039b8(char *a1)
{

  return strlen(a1);
}

// function at 0x39e0, read from the machine it runs on

void sub_4039e0(void *a1, void *a2, _QWORD size)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  memcpy(a1, a2, size);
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

__int64 sub_403bf0(__int64 a1, struct_17 *a2, _QWORD a3, _QWORD a4)
{
  typedef struct {
    unsigned __int8 unknown_0[14];
    unsigned __int16 f_e;
    unsigned __int8 unknown_10[56];
  } LocalFrame;
  __int64 module;
  __int64 procedure_address;
  unsigned int v3;
  void **v4;
  char *v5;
  __int64 length;
  int comparison;
  void *file;
  char *v9;
  void *file2;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  void *v14;
  LocalFrame frame;

  sub_402560(a1, a2, a3, a4);
  memcpy((char *)((__int64)&frame + 6),".EncryptMe", 10);
  module = LoadLibraryA("advapi32");
  if (module != 0) {
    procedure_address = GetProcAddress(module,"SystemFunction036");
    qword_409040 = procedure_address;
    if (procedure_address != 0) {
      if ((int)a1 >= 2) {
        sub_4021d0();
        v3 = 0;
        while (true) {
          // never ran
          v4 = (void **)&a2->f_8;
          v5 = (char *)*v4;
          if (v5 == (char *)0x0) {
            break;
          }
          length = (__int64)strlen(v5);
          if ((int)length - 10 < 1) {
            a2 = (struct_17 *)v4;
          }
          else {
            comparison = memcmp(v5 + (__int64)((int)length - 10),(void *)((__int64)&frame + 6), 10);
            if (comparison == 0) {
              file = fopen(v5,(char *)"rb");
              if (file == (void *)0x0) {
                a2 = (struct_17 *)v4;
              }
              else {
                v9 = _strdup((char *)a2->f_8);
                strcpy(v9 + ((int)length - 10),(char *)".Encrypted");
                file2 = fopen(v9,(char *)"rb");
                if (file2 == (void *)0x0) {
                  file2 = fopen(v9,(char *)"wb");
                  if (file2 == (void *)0x0) {
                    goto LABEL_403d61;
                  }
                  sub_4022a3(file2, file);
                  v11 = (__int64)a2->f_8;
                  v12 = (*(code *)qword_404110)(2, 0, v11);
                  fprintf(v12,"%s\n", v11);
                  v3++;
                }
                fclose(file2);
LABEL_403d61:
                fclose(file);
                free(v9);
                a2 = (struct_17 *)&a2->f_8;
              }
            }
            else {
              a2 = (struct_17 *)v4;
            }
          }
        }
        v13 = (*(code *)qword_404110)(2);
        fprintf(v13,"%u File(s) Encrypted\n",(unsigned __int64)v3);
        if (v3 == 0) {
          return v3;
        }
        sub_40239b();
        return 0;
      }
      v14 = (void *)(*(code *)qword_404110)(2);
      fputs((char *)"usage: flareon path [path ...]\n", v14);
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

// function at 0x1af6, read from the machine it runs on

__int64 sub_401af6(_QWORD a1, __int64 *a2, _QWORD a3, __int64 a4)
{
  unsigned __int8 v1;
  __int64 v2;
  __int64 v3;

  v1 = 0;
  for (v2 = 0; v2 * 8 != -136; v2--) {
    // never ran
    v3 = a2[v2 + 16];
    if (v1 != 0 || v3 != 0) {
      fprintf(a1,"%016llx", v3, a4);
      a4 = 0;
      v1 = 1;
    }
  }
  return v1;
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

// function at 0x1f10, read from the machine it runs on

__int64 sub_401f10(int *a1, int *a2)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  unsigned int v27;
  int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  unsigned int v39;
  unsigned int v40;
  unsigned int v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  int v45;
  unsigned int v46;
  unsigned int v47;
  int v48;
  unsigned int v49;
  int v50;
  unsigned int v51;
  unsigned int v52;
  unsigned int v53;
  int v54;
  unsigned int v55;
  unsigned int v56;
  int v57;
  unsigned int v58;
  int v59;
  unsigned int v60;
  unsigned int v61;
  unsigned int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  int v66;
  unsigned int v67;
  int v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int v71;
  int v72;
  unsigned int v73;
  unsigned int v74;
  int v75;
  unsigned int v76;
  int v77;
  int v78;
  unsigned int v79;

  rep_movsd(a1, a2, 64);
  v1 = 10;
  while (true) {
    // never ran
    v2 = (unsigned int)a1[4];
    v3 = (unsigned int)*a1 + v2;
    v4 = ((unsigned int)a1[12] ^ v3) << 16 | ((unsigned int)a1[12] ^ v3) >> 16;
    v5 = (unsigned int)a1[8] + v4;
    v6 = (v2 ^ v5) << 12 | (v2 ^ v5) >> 20;
    v7 = v3 + v6;
    v8 = (int)v4 ^ (int)v7;
    v9 = (unsigned int)v8 << 8 | (unsigned int)v8 >> 24;
    v10 = v5 + v9;
    v11 = (v6 ^ v10) << 7 | (v6 ^ v10) >> 25;
    v12 = (unsigned int)a1[5];
    v13 = (unsigned int)a1[1] + v12;
    v14 = ((unsigned int)a1[13] ^ v13) << 16 | ((unsigned int)a1[13] ^ v13) >> 16;
    v15 = (unsigned int)a1[9] + v14;
    v16 = (v12 ^ v15) << 12 | (v12 ^ v15) >> 20;
    v17 = v13 + v16;
    v18 = (int)v14 ^ (int)v17;
    v19 = (unsigned int)v18 << 8 | (unsigned int)v18 >> 24;
    v20 = v15 + v19;
    v21 = (v16 ^ v20) << 7 | (v16 ^ v20) >> 25;
    v22 = (unsigned int)a1[6];
    v23 = (unsigned int)a1[2] + v22;
    v24 = ((unsigned int)a1[14] ^ v23) << 16 | ((unsigned int)a1[14] ^ v23) >> 16;
    v25 = (unsigned int)a1[10] + v24;
    v26 = (v22 ^ v25) << 12 | (v22 ^ v25) >> 20;
    v27 = v23 + v26;
    v28 = (int)v24 ^ (int)v27;
    v29 = (unsigned int)v28 << 8 | (unsigned int)v28 >> 24;
    v30 = v25 + v29;
    v31 = (v26 ^ v30) << 7 | (v26 ^ v30) >> 25;
    v32 = (unsigned int)a1[7];
    v33 = (unsigned int)a1[3] + v32;
    v34 = ((unsigned int)a1[15] ^ v33) << 16 | ((unsigned int)a1[15] ^ v33) >> 16;
    v35 = (unsigned int)a1[11] + v34;
    v36 = (v32 ^ v35) << 12 | (v32 ^ v35) >> 20;
    v37 = v33 + v36;
    v38 = (int)v34 ^ (int)v37;
    v39 = (unsigned int)v38 << 8 | (unsigned int)v38 >> 24;
    v40 = v35 + v39;
    v41 = (v36 ^ v40) << 7 | (v36 ^ v40) >> 25;
    v42 = v7 + v21;
    v43 = (v39 ^ v42) << 16 | (v39 ^ v42) >> 16;
    v44 = v30 + v43;
    v45 = (int)v21 ^ (int)v44;
    v46 = (unsigned int)v45 << 12 | (unsigned int)v45 >> 20;
    v47 = v42 + v46;
    v48 = (int)((v43 ^ v47) << 8 | (v43 ^ v47) >> 24);
    v49 = v44 + (unsigned int)v48;
    v50 = (int)v46 ^ (int)v49;
    *a1 = v47;
    a1[5] = (unsigned int)v50 << 7 | (unsigned int)v50 >> 25;
    a1[10] = v49;
    a1[15] = v48;
    v51 = v17 + v31;
    v52 = (v9 ^ v51) << 16 | (v9 ^ v51) >> 16;
    v53 = v40 + v52;
    v54 = (int)v31 ^ (int)v53;
    v55 = (unsigned int)v54 << 12 | (unsigned int)v54 >> 20;
    v56 = v51 + v55;
    v57 = (int)((v52 ^ v56) << 8 | (v52 ^ v56) >> 24);
    v58 = v53 + (unsigned int)v57;
    v59 = (int)v55 ^ (int)v58;
    a1[1] = v56;
    a1[6] = (unsigned int)v59 << 7 | (unsigned int)v59 >> 25;
    a1[11] = v58;
    a1[12] = v57;
    v60 = v27 + v41;
    v61 = (v19 ^ v60) << 16 | (v19 ^ v60) >> 16;
    v62 = v10 + v61;
    v63 = (int)v41 ^ (int)v62;
    v64 = (unsigned int)v63 << 12 | (unsigned int)v63 >> 20;
    v65 = v60 + v64;
    v66 = (int)((v61 ^ v65) << 8 | (v61 ^ v65) >> 24);
    v67 = v62 + (unsigned int)v66;
    v68 = (int)v64 ^ (int)v67;
    a1[2] = v65;
    a1[7] = (unsigned int)v68 << 7 | (unsigned int)v68 >> 25;
    a1[8] = v67;
    a1[13] = v66;
    v69 = v37 + v11;
    v70 = (v29 ^ v69) << 16 | (v29 ^ v69) >> 16;
    v71 = v20 + v70;
    v72 = (int)v11 ^ (int)v71;
    v73 = (unsigned int)v72 << 12 | (unsigned int)v72 >> 20;
    v74 = v69 + v73;
    v75 = (int)((v70 ^ v74) << 8 | (v70 ^ v74) >> 24);
    v76 = v71 + (unsigned int)v75;
    v77 = (int)v73 ^ (int)v76;
    a1[3] = v74;
    a1[4] = (unsigned int)v77 << 7 | (unsigned int)v77 >> 25;
    a1[9] = v76;
    a1[14] = v75;
    if (v1 == 1) {
      break;
    }
    v1--;
  }
  v78 = 16;
  while (true) {
    // never ran
    v79 = (unsigned int)*a2;
    *a1 += v79;
    if (v78 == 1) {
      break;
    }
    a2++;
    a1++;
    v78--;
  }
  return v79;
}

// function at 0x22a3, read from the machine it runs on

__int64 sub_4022a3(void *a1, void *a2)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  void *v6;
  __int64 v7;
  _BYTE var_268 [616];

  v1 = (__int64)var_268 + 0x40;
  memset((__int64)var_268 + 0x130, 0, 136);
  memset((__int64)var_268 + 0x1b8, 0, 136);
  (*(code *)qword_409040)((__int64 *)((__int64)var_268 + 0x1b8), 32, 0, 0,*(__int64 *)((__int64)var_268 + 0x130),*(__int64 *)((__int64)var_268 + 0x138),*(__int64 *)((__int64)var_268 + 0x140),*(__int64 *)((__int64)var_268 + 0x148),*(__int64 *)((__int64)var_268 + 0x150),*(__int64 *)((__int64)var_268 + 0x158),*(__int64 *)((__int64)var_268 + 0x160),*(__int64 *)((__int64)var_268 + 0x168));
  (*(code *)qword_409040)((__int64)var_268 + 0x1dc, 12, 0, 0,*(__int64 *)((__int64)var_268 + 0x130),*(__int64 *)((__int64)var_268 + 0x138),*(__int64 *)((__int64)var_268 + 0x140),*(__int64 *)((__int64)var_268 + 0x148),*(__int64 *)((__int64)var_268 + 0x150),*(__int64 *)((__int64)var_268 + 0x158),*(__int64 *)((__int64)var_268 + 0x160),*(__int64 *)((__int64)var_268 + 0x168));
  *(void **)((__int64)var_268 + 0x100) = (void *)((__int64)var_268 + 0x130);
  *(void **)((__int64)var_268 + 0xe0) = (void *)a2;
  *(__int64 *)((__int64)var_268 + 0xd8) = (__int64)var_268 + 0x240;
  *(void **)((__int64)var_268 + 0xd0) = (void *)((__int64)var_268 + 0x1b8);
  *(void **)((__int64)var_268 + 0xc8) = (void *)a1;
  memcpy((char *)(__int64)var_268,"expand 32-byte k", 16);
  *(__int64 *)((__int64)var_268 + 0x10) = *(__int64 *)((__int64)var_268 + 0x1b8);
  *(__int64 *)((__int64)var_268 + 0x18) = *(__int64 *)((__int64)var_268 + 0x1c0);
  *(__int64 *)((__int64)var_268 + 0x20) = *(__int64 *)((__int64)var_268 + 0x1c8);
  *(__int64 *)((__int64)var_268 + 0x28) = *(__int64 *)((__int64)var_268 + 0x1d0);
  *(__int64 *)((__int64)var_268 + 0x30) = *(__int64 *)((__int64)var_268 + 0x1d8);
  *(__int64 *)((__int64)var_268 + 0x38) = *(__int64 *)((__int64)var_268 + 0x1e0);
  while (true) {
    // never ran
    v2 = fread((void *)((__int64)var_268 + 0x80), 1, 64, a2);
    if ((int)v2 < 1) {
      break;
    }
    sub_401f10(v1, var_268);
    v3 = 0;
    while (true) {
      v4 = (_BYTE *)(v3 + (__int64)var_268);
      v5 = v4 + 128;
      *v5 ^= v4[64];
      v3++;
      if ((int)v3 >= (int)v2) {
        fwrite((void *)((__int64)var_268 + 0x80), 1,(__int64)(int)v2, a1);
        (*(int *)((__int64)var_268 + 0x30))++;
        break;
      }
    }
  }
  v6 = *(void **)((__int64)var_268 + 0xc8);
  v7 = *(__int64 *)((__int64)var_268 + 0x100);
  sub_4016cc(v7,*(__int64 *)((__int64)var_268 + 0xd0),&byte_404020,&byte_409100);
  sub_401af6(v6,&byte_4050a0, 0, 0);
  putc(10, v6);
  sub_401af6(v6,&byte_409100, 0, 0);
  putc(10, v6);
  sub_401af6(v6,&byte_409060, 0, 0);
  putc(10, v6);
  sub_401af6(v6, v7, 0, 0);
  return (unsigned int)putc(10, v6);
}

// function at 0x239b, read from the machine it runs on

__int64 sub_40239b(void)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  void *file;
  _BYTE var_130 [304];

  v1 = SHGetFolderPathA(0, 0, 0, 0,(__int64)var_130 + 4);
  if ((int)v1 != 0) {
    return v1;
  }
  v2 = _snprintf(0, 0,"%s\\HOW_TO_DECRYPT.txt",(__int64)var_130 + 4,(__int64)var_130 + 4);
  v3 = (int)v2;
  v4 = (_BYTE *)sub_4039f0(v3 + 1);
  v5 = v4 + v3;
  *v5 = 0;
  _snprintf(v4, v3,"%s\\HOW_TO_DECRYPT.txt",(__int64)var_130 + 4,(__int64)var_130 + 4);
  file = fopen((char *)v4,(char *)&byte_406176);
  fputs((char *)"~*~*~* The FLARE-ON Encryptor ~*~*~*\n\nAll your files have been encrypted with a powerful combination of\nsymmetric and asymmetric cryptography. Do not tamper with the encrypted files.\nIt is of no use and will only risk corrupting your data.\n\nTo get your files decrypted send lots of cryptocurrency over Tor.\n\nYou'll need to copy and paste us these values to get your key.\n\n<", file);
  sub_401af6(file,&byte_4050a0, 0, 0);
  fputs((char *)",\n", file);
  sub_401af6(file,&byte_409100, 0, 0);
  fputs((char *)",\n", file);
  sub_401af6(file,&byte_409060, 0, 0);
  fputs((char *)">\n\n", file);
  fclose(file);
  free(v4);
  return 0;
}

// function at 0x3310, read from the machine it runs on

__int64 sub_403310(void)
{
  struct_14 *v1;
  __int64 v2;
  __int64 error_code;

  EnterCriticalSection(&byte_409a80);
  for (v1 = off_409a60; v1 != (struct_14 *)0x0; v1 = v1->f_10) {
    // never ran
    v2 = TlsGetValue((unsigned __int64)(unsigned int)v1->f_0);
    error_code = GetLastError();
    if ((int)error_code == 0 && v2 != 0) {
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

// machine code of flareon.exe: 52 written of 57
//   not written: sub_29a0: an instruction that cannot be said: fninit, at 0x29a0; it came back in the run, and never does here
//   not written: sub_3030: it depends on what nobody knows
//   not written: sub_3720: it reads at a place no argument leads to, at 0x372e; it came back in the run, and never does here
//   not written: sub_37d0: it reads at a place no argument leads to, at 0x37db; it came back in the run, and never does here
//   not written: sub_3960: it depends on a register nobody gives it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffc10b80000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffc10b80000)
// other modules where code ran: 0 written of 14
//   not written: 14 modules of Windows: they are not the program: not read
