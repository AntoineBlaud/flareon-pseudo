# 2022, challenge 9: encryptor (flareon.exe)

**Read against the machine code, not compared by execution.** The modular multiplication (0x4015be), the Miller-Rabin test (0x401df2), the key set-up (0x4021d0) and the function at 0x403bf0 were compared with the machine code. The other functions were not. **Incomplete:** the encryption loop of main is not rebuilt (`UNRECOVERED`, at `repne scasb`), and 6 functions are not written.

- [pseudo.c](pseudo.c): written by ProtoPseudo from the program and one recorded run. Nothing is written or renamed by hand.
- 48 of 54 functions written. The text compiles.
