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

**3. Check.** The C is compiled. The state column of the table says how far each text was checked.

## Challenges

Native programs only for now; .NET and programs that hold another language come later. The programs belong to the Flare-On authors.

- **checked by execution**: run against the original machine code on thousands of inputs, no difference.
- **read against the machine code**: a weaker check, done by reading; see the folder for what was read.
- **not verified**: nobody compared it. It may be wrong or incomplete.

| year | challenge | functions written | lines | state |
|---|---|---|---|---|
| 2014 | [1 C1](2014-01-C1) | 66 of 76 | 5216 | not verified |
| 2014 | [5 5get_it](2014-05-5get_it) | 28 of 78 | 942 | not verified |
| 2014 | [7 (d69650fa)](2014-07-_d69650fa_) | 250 of 277 | 15670 | not verified |
| 2015 | [1 start](2015-01-start) | 65 of 75 | 5576 | not verified |
| 2015 | [4 youPecks](2015-04-youPecks) | 8 of 24 | 650 | not verified |
| 2015 | [5 sender](2015-05-sender) | 179 of 218 | 8800 | not verified |
| 2015 | [8 gdssagh](2015-08-gdssagh) | 1 of 2 | 42 | not verified |
| 2015 | [9 you_are_very_good_at_this](2015-09-you_are_very_good_at_this) | 0 of 117 | 138 | not verified |
| 2015 | [10 loader](2015-10-loader) | 120 of 378 | 21571 | not verified |
| 2015 | [11 CryptoGraph](2015-11-CryptoGraph) | 185 of 208 | 10118 | not verified |
| 2016 | [1 challenge1](2016-01-challenge1) | 268 of 333 | 10539 | not verified |
| 2016 | [2 DudeLocker](2016-02-DudeLocker) | 0 of 2 | 21 | not verified |
| 2016 | [3 unknown](2016-03-unknown) | 236 of 269 | 12571 | not verified |
| 2016 | [5 smokestack](2016-05-smokestack) | 156 of 174 | 6735 | not verified |
| 2017 | [2 IgniteMe](2017-02-IgniteMe) | 5 of 5 | 175 | checked by execution |
| 2017 | [4 notepad](2017-04-notepad) | 2 of 6 | 50 | not verified |
| 2017 | [6 payload](2017-06-payload) | 197 of 203 | 10840 | not verified |
| 2017 | [7 zsud](2017-07-zsud) | 224 of 305 | 15106 | not verified |
| 2017 | [11 covfefe](2017-11-covfefe) | 3 of 8 | 549 | checked by execution |
| 2017 | [12 coolprogram](2017-12-coolprogram) | 24 of 157 | 2578 | not verified |
| 2018 | [7 WorldOfWarcraft](2018-07-WorldOfWarcraft) | 27 of 36 | 1631 | not verified |
| 2018 | [9 leet_editr](2018-09-leet_editr) | 44 of 64 | 1539 | not verified |
| 2018 | [10 golf](2018-10-golf) | 27 of 29 | 71775 | not verified |
| 2018 | [11 malware_skillz](2018-11-malware_skillz) | 24 of 156 | 2487 | not verified |
| 2019 | [2 Overlong](2019-02-Overlong) | 3 of 3 | 106 | checked by execution |
| 2019 | [9 reloaderd](2019-09-reloaderd) | 0 of 64 | 194 | not verified |
| 2019 | [10 Mugatuware](2019-10-Mugatuware) | 158 of 219 | 8998 | not verified |
| 2019 | [11 vv_max](2019-11-vv_max) | 307 of 316 | 18582 | not verified |
| 2020 | [1 fidler](2020-01-fidler) | 480 of 519 | 30994 | not verified |
| 2020 | [3 wednesday](2020-03-wednesday) | 106 of 161 | 18014 | not verified |
| 2020 | [6 codeit](2020-06-codeit) | 157 of 575 | 25924 | not verified |
| 2020 | [8 Aardvark](2020-08-Aardvark) | 238 of 242 | 14781 | not verified |
| 2020 | [9 crackinstaller](2020-09-crackinstaller) | 141 of 154 | 8261 | not verified |
| 2021 | [2 known](2021-02-known) | 9 of 9 | 477 | not verified |
| 2021 | [4 myaquaticlife](2021-04-myaquaticlife) | 0 of 1217 | 2546 | not verified |
| 2021 | [9 evil](2021-09-evil) | 0 of 340 | 862 | not verified |
| 2022 | [2 PixelPoker](2022-02-PixelPoker) | 161 of 179 | 8465 | not verified |
| 2022 | [3 magic8ball](2022-03-magic8ball) | 50 of 96 | 2238 | not verified |
| 2022 | [4 darn_mice](2022-04-darn_mice) | 407 of 444 | 17465 | not verified |
| 2022 | [5 t8](2022-05-t8) | 494 of 549 | 28217 | not verified |
| 2022 | [9 encryptor](2022-09-encryptor) | 52 of 57 | 2342 | read against the machine code |
| 2023 | [1 X](2023-01-X) | 212 of 224 | 14835 | not verified |
| 2023 | [3 mypassion](2023-03-mypassion) | 138 of 153 | 6299 | not verified |
| 2023 | [4 aimbot](2023-04-aimbot) | 46 of 51 | 6355 | not verified |
| 2023 | [5 AmongRust](2023-05-AmongRust) | 149 of 169 | 10379 | not verified |
| 2023 | [7 FlareSay](2023-07-FlareSay) | 2 of 3 | 104 | not verified |
| 2023 | [8 flake](2023-08-flake) | 292 of 315 | 30913 | not verified |
| 2023 | [9 where_am_i](2023-09-where_am_i) | 18 of 51 | 353 | not verified |
| 2023 | [10 over_the_rainbow](2023-10-over_the_rainbow) | 793 of 859 | 71398 | not verified |
| 2023 | [11 hvm](2023-11-hvm) | 287 of 293 | 16537 | not verified |
| 2023 | [12 y0da](2023-12-y0da) | 17 of 19 | 9107 | not verified |
| 2024 | [1 frog](2024-01-frog) | 739 of 820 | 41621 | not verified |
