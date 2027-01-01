# flareon-pseudo

Flare-On challenges turned back into C.

**No LLM. The pseudo-code comes out of a pure algorithm:** the program and a recording go in, C comes out. Nothing in it is written or renamed by hand.

## How it works

**1. Tracing.** The program runs once under ProtoTTD, which records every instruction it executes and the memory it reads and writes. One run is enough, even with a wrong password.

**2. Pseudo-code.** ProtoPseudo reads the program and the recording:

- it follows the machine code of each function and turns registers, stack and memory into values;
- it simplifies these values and drops the work nobody uses;
- it finds the loops, conditions, calls and variables again, and writes C;
- the recording says where computed jumps and calls really go. A branch that never ran is read from the program file and marked `// never ran`.

**3. Check.** The C is compiled. Then it is checked in one of two ways, and each table below says which: run against the original machine code on thousands of inputs, or read against the machine code by a reviewer.

## Compared by execution

| year | challenge | functions right | runs compared | different |
|---|---|---|---|---|
| 2017 | [2, IgniteMe.exe](2017-02-IgniteMe) | 5 of 5 | 21,000 | 0 |

The IgniteMe folder has the challenge program, the pseudo-code, a solver and how it was checked. The programs belong to the Flare-On authors.

## Read against the machine code, not run

This is a weaker check: a mistake can be missed. These folders hold the pseudo-code only.

| year | challenge | functions written | what was read |
|---|---|---|---|
| 2017 | [11, covfefe](2017-11-covfefe) | 3 of 3 of its own | all three |
| 2019 | [2, Overlong](2019-02-Overlong) | 3 of 3 | all three |
| 2022 | [9, encryptor](2022-09-encryptor) | 52 of 57 | three of them closely; main and the file encryption once |
