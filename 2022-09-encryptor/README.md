# 2022, challenge 9: encryptor (flareon.exe)

This text was written again on 2 January 2027; the check below is of the one before it.

**Read against the machine code, not compared by execution.** The modular multiplication (0x4015be), the Miller-Rabin test (0x401df2) and the key set-up (0x4021d0) were compared with the machine code. main and the file encryption (0x4022a3, ChaCha20) are rebuilt and were read once, not compared instruction by instruction. The other functions were not read. Some ways are marked `UNRECOVERED`, some calls through a pointer show more arguments than they take, and 5 functions are not written.

- [pseudo.c](pseudo.c): written by ProtoPseudo from the program and one recorded run. Nothing is written or renamed by hand.
- 52 of 57 functions written. The text compiles.
- [flareon.exe](flareon.exe): the challenge program, by the Flare-On authors
