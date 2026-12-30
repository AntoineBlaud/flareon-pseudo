# Flare-On 4 (2017), challenge 2: IgniteMe.exe, rebuilt as C

- Challenge: Flare-On 4, challenge #2, `IgniteMe.exe` (PE32 console program), author Nhan Huynh
- SHA-256 of the program: `785f13da5d5aca22dc4dc2c3c93c798e05d4eded08c291a3b9cabaf18c682bbe`
- Official solution: <https://services.google.com/fh/files/misc/flare-on-2017-challenge2.pdf>

`IgniteMe.exe` is the challenge, `IgniteMe.c` the pseudo-code, `solver.py` finds the flag. `IgniteMe.c` was produced by ProtoPseudo, an algorithm without any LLM, from the program and a recording of one run of it (with a wrong password). The text below its short header is the output of the tool, not edited.

## What the program does

It prints a prompt and reads up to 260 bytes from standard input, without copying CR and LF. It then xors each byte with the byte that follows it; the last byte is xored with 4, the low byte of what a small function of constants returns. The first 39 bytes of the result are compared with a table in the program. It prints `G00d j0b!` or a failure message and exits.

| address | in `IgniteMe.c` | role |
|---|---|---|
| 0x401000 | `FUN_401000` | the constant that starts the xor chain |
| 0x401020 | `FUN_401020` | string length |
| 0x401050 | `FUN_401050` | the check |
| 0x4010F0 | `FUN_4010f0` | reads the input |
| 0x4011B0 | `FUN_4011b0` | entry point |

These are the five functions of the program that ran. The branch that prints the success message did not run in the recording; it was rebuilt from the program file and is marked `// never ran`.

## How it was checked

`IgniteMe.c` was compiled for x86 and each function was compared with the program's own machine code, both running in the Unicorn CPU emulator, with the Windows calls replaced by the same substitutes on each side. The program itself was not launched for this comparison.

| function | runs | different | compared |
|---|---|---|---|
| `FUN_401000` | 5000 | 0 | returned value (edx:eax), with varying stack contents |
| `FUN_401020` | 5000 | 0 | returned length |
| `FUN_401050` | 5000 | 0 | result, input buffer and encoded buffer |
| `FUN_4010f0` | 5000 | 0 | result, `ReadFile` handle, size and last argument, input and encoded buffers |
| `FUN_4011b0` | 1000 | 0 | the sequence of Windows calls with their values and texts, up to `ExitProcess`, and the program's variables |

The inputs were random strings of 0 to 260 bytes, the flag, the flag with one bit changed, truncated and extended flags, and for the reading function also NUL, CR and LF bytes. 1002 of the 5000 inputs given to the check were accepted, each one in agreement with the model in `solver.py`; 579 of the 1000 whole-program runs printed the success message, as the same model predicts for their input.

To see that the comparison can fail, the loop bound `uVar6 <= 38` was changed to `uVar6 <= 37` in a copy: 491 of the 5000 runs of `FUN_401050` then differed, and 33 of the 1000 runs of the whole program.

## The flag

`solver.py` undoes the chain from the end of the table:

    R_y0u_H0t_3n0ugH_t0_1gn1t3@flare-on.com

It is the flag of the official solution, which describes the same logic: the reverse xor chain starting from 4 and the 39-byte table at 0x403000. The check compares only 39 bytes of the encoded input, so longer inputs can pass too: 203 inputs of 40 bytes that the original check accepts were built this way.

## What is not perfect

- Names are automatic (`FUN_`, `DAT_`, `iVar1`); nothing is renamed.
- The code is for 32-bit only: pointers are carried in `int`. `cl /W3` compiles it with no error and 14 type warnings (C4024, C4047), where a pointer is passed as an `int`.
- `FUN_4010f0` is hard to read: its whole stack frame is one byte array (`auStack_128`) with casts, and the arguments of `ReadFile` are first written into it.
- `FUN_401000` returns `longlong` although the caller only uses the low byte, and the constant is printed as a negative number: it is `0x8007005700700004`.
- The Windows functions are declared from what the calls pass, not with their SDK types.
- "Its end is not proven" in the data means the size of that array is an estimate from its neighbours.
