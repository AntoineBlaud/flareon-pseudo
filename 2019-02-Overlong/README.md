# 2019, challenge 2: Overlong.exe

This text was written again on 2 January 2027; the check below is of the one before it.

**Compared by execution.** `pseudo.c` was compiled for x86, and it and the program's own machine code both ran in the Unicorn CPU emulator, with the same substitutes for the Windows and C calls. The program itself was not launched.

| function | runs | different |
|---|---|---|
| `sub_401000`, decode one character | 20000 | 0 |
| `sub_401160`, decode a text | 5000 | 0 |
| `sub_4011c0`, the whole program: the message box shown | 1 | 0 |

The inputs were random bytes. The program takes no input, so its whole run is a single case. To see that the comparison can fail, one number of the text was changed in a copy (`<< 6` to `<< 5`): 2852 of the 20000 and 3387 of the 5000 runs then differed, and the message box too.

- [pseudo.c](pseudo.c): written by ProtoPseudo from the program and one recorded run. Nothing is written or renamed by hand.
- 3 of 3 functions written.
- [Overlong.exe](Overlong.exe): the challenge program, by the Flare-On authors
