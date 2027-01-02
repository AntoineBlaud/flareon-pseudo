# 2017, challenge 11: covfefe.exe

This text was written again on 2 January 2027; the check below is of the one before it.

**Compared by execution.** `pseudo.c` was compiled for x86, and it and the program's own machine code both ran in the Unicorn CPU emulator, with the same substitutes for the Windows and C calls. The program itself was not launched.

| function | runs | different |
|---|---|---|
| `sub_401000`, one instruction of the machine | 20000 | 0 |
| `sub_401070`, the machine, on random small programs | 2786 | 0 |
| `sub_401190`, the whole program, random passwords | 40 | 0 |

Compared: returned value, memory, and the calls to `printf` and `scanf` in order. Random programs that never end were left out. The whole-program runs used wrong passwords only. To see that the comparison can fail, one number of the text was changed in a copy (`a3 += 3;` to `a3 += 2;`): 1193 runs of the machine and all 40 whole-program runs then differed.

- [pseudo.c](pseudo.c): written by ProtoPseudo from the program and one recorded run. Nothing is written or renamed by hand.
- 3 of 3 of its own functions written.
- [covfefe.exe](covfefe.exe): the challenge program, by the Flare-On authors
