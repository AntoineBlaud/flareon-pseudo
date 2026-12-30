# flareon-pseudo

Flare-On challenges turned back into C.

**No LLM. The pseudo-code comes out of a pure algorithm:** the same program and the same recording always give the same text. Nothing in it is written or renamed by hand.

## How it works

**1. Tracing.** The program runs once under ProtoTTD, which records every instruction it executes and the memory it reads and writes. One run is enough, even with a wrong password.

**2. Pseudo-code.** ProtoPseudo reads the program and the recording:

- it follows the machine code of each function and turns registers, stack and memory into values;
- it simplifies these values and drops the work nobody uses;
- it finds the loops, conditions, calls and variables again, and writes C;
- the recording says where computed jumps and calls really go. A branch that never ran is read from the program file and marked `// never ran`.

**3. Check.** The C is compiled and compared with the original machine code on thousands of inputs. One difference and it is not published.

## Challenges

| year | challenge | functions right | runs compared | different |
|---|---|---|---|---|
| 2017 | [2, IgniteMe.exe](2017-02-IgniteMe) | 5 of 5 | 21,000 | 0 |

Each folder has the challenge program, the pseudo-code, a solver and how it was checked. The programs belong to the Flare-On authors.
