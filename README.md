# flareon-pseudo

Flare-On challenges turned back into C.

**No LLM. The pseudo-code comes out of a pure algorithm:** the program and a recording go in, C comes out. Nothing in it is written or renamed by hand.

## How it works

**1. Tracing.** The program runs once under ProtoTTD, which records every instruction it executes and the memory it reads and writes. One run is enough, even with a wrong password.

**2. Pseudo-code.** ProtoPseudo reads the program and the recording:

- it follows the machine code of each function and turns registers, stack and memory into values;
- it simplifies these values and drops the work nobody uses;
- it finds the loops, conditions, calls and variables again, and writes C;
- functions of known libraries (C runtime, MFC, zlib and others) are recognised by their bytes: they are called by name, their code is not written;
- the recording says where computed jumps and calls really go. A branch that never ran is read from the program file and marked `// never ran`.

**3. Check.** The C is compiled. The state column of the table says how far each text was checked.

## Challenges

Native programs only for now; .NET and programs that hold another language come later. The programs belong to the Flare-On authors.

- **checked by execution**: run against the original machine code on thousands of inputs, no difference.
- **read against the machine code**: a weaker check, done by reading; see the folder for what was read.
- **not verified**: nobody compared it. It may be wrong or incomplete.

| year | challenge | functions written | of known libraries, only called | lines | state |
|---|---|---|---|---|---|
| 2014 | [1 C1](2014-01-C1) | 59 of 69 | 3 | 4176 | not verified |
| 2014 | [5 5get_it](2014-05-5get_it) | 8 of 51 | 27 | 259 | not verified |
| 2014 | [7 (d69650fa)](2014-07-_d69650fa_) | 14 of 36 | 242 | 2695 | not verified |
| 2015 | [1 start](2015-01-start) | 59 of 69 | 3 | 4115 | not verified |
| 2015 | [4 youPecks](2015-04-youPecks) | 7 of 23 | 1 | 577 | not verified |
| 2015 | [5 sender](2015-05-sender) | 6 of 39 | 174 | 2151 | not verified |
| 2015 | [8 gdssagh](2015-08-gdssagh) | 1 of 2 | 0 | 38 | not verified |
| 2015 | [9 you_are_very_good_at_this](2015-09-you_are_very_good_at_this) | 0 of 117 | 0 | 138 | not verified |
| 2015 | [10 loader](2015-10-loader) | 108 of 357 | 21 | 18154 | not verified |
| 2015 | [11 CryptoGraph](2015-11-CryptoGraph) | 15 of 34 | 166 | 3286 | not verified |
| 2016 | [1 challenge1](2016-01-challenge1) | 42 of 77 | 212 | 972 | not verified |
| 2016 | [2 DudeLocker](2016-02-DudeLocker) | 0 of 2 | 0 | 21 | not verified |
| 2016 | [3 unknown](2016-03-unknown) | 23 of 49 | 214 | 1612 | not verified |
| 2016 | [5 smokestack](2016-05-smokestack) | 27 of 37 | 138 | 1415 | not verified |
| 2017 | [2 IgniteMe](2017-02-IgniteMe) | 5 of 5 | 0 | 167 | checked by execution |
| 2017 | [4 notepad](2017-04-notepad) | 2 of 6 | 0 | 50 | not verified |
| 2017 | [6 payload](2017-06-payload) | 17 of 21 | 103 | 342 | not verified |
| 2017 | [7 zsud](2017-07-zsud) | 60 of 137 | 165 | 3744 | not verified |
| 2017 | [11 covfefe](2017-11-covfefe) | 3 of 8 | 0 | 269 | an earlier writing was checked by execution |
| 2017 | [12 coolprogram](2017-12-coolprogram) | 24 of 157 | 0 | 1732 | not verified |
| 2018 | [7 WorldOfWarcraft](2018-07-WorldOfWarcraft) | 23 of 32 | 4 | 1501 | not verified |
| 2018 | [9 leet_editr](2018-09-leet_editr) | 22 of 37 | 27 | 928 | not verified |
| 2018 | [10 golf](2018-10-golf) | 23 of 25 | 2 | 69376 | not verified |
| 2018 | [11 malware_skillz](2018-11-malware_skillz) | 24 of 156 | 0 | 1704 | not verified |
| 2019 | [2 Overlong](2019-02-Overlong) | 3 of 3 | 0 | 104 | an earlier writing was checked by execution |
| 2019 | [9 reloaderd](2019-09-reloaderd) | 0 of 59 | 5 | 179 | not verified |
| 2019 | [10 Mugatuware](2019-10-Mugatuware) | 20 of 64 | 156 | 822 | not verified |
| 2019 | [11 vv_max](2019-11-vv_max) | 40 of 45 | 164 | 1853 | not verified |
| 2020 | [1 fidler](2020-01-fidler) | 91 of 129 | 274 | 6431 | not verified |
| 2020 | [3 wednesday](2020-03-wednesday) | 98 of 150 | 12 | 18881 | not verified |
| 2020 | [6 codeit](2020-06-codeit) | 133 of 540 | 35 | 20174 | not verified |
| 2020 | [8 Aardvark](2020-08-Aardvark) | 23 of 25 | 131 | 1436 | not verified |
| 2020 | [9 crackinstaller](2020-09-crackinstaller) | 100 of 114 | 39 | 6799 | not verified |
| 2021 | [2 known](2021-02-known) | 9 of 9 | 0 | 408 | not verified |
| 2021 | [4 myaquaticlife](2021-04-myaquaticlife) | 0 of 1210 | 7 | 2525 | not verified |
| 2021 | [7 spel](2021-07-spel) | 135 of 178 | 397 | 5098 | not verified |
| 2021 | [9 evil](2021-09-evil) | 0 of 157 | 183 | 319 | not verified |
| 2022 | [2 PixelPoker](2022-02-PixelPoker) | 5 of 19 | 152 | 357 | not verified |
| 2022 | [3 magic8ball](2022-03-magic8ball) | 26 of 65 | 31 | 1317 | not verified |
| 2022 | [4 darn_mice](2022-04-darn_mice) | 30 of 61 | 359 | 627 | not verified |
| 2022 | [5 t8](2022-05-t8) | 35 of 63 | 456 | 4344 | not verified |
| 2022 | [9 encryptor](2022-09-encryptor) | 39 of 40 | 15 | 1951 | an earlier writing was read against the machine code |
| 2023 | [1 X](2023-01-X) | 98 of 108 | 81 | 10155 | not verified |
| 2023 | [3 mypassion](2023-03-mypassion) | 103 of 118 | 34 | 5060 | not verified |
| 2023 | [4 aimbot](2023-04-aimbot) | 36 of 38 | 12 | 5988 | not verified |
| 2023 | [5 AmongRust](2023-05-AmongRust) | 73 of 74 | 105 | 20108 | not verified |
| 2023 | [7 FlareSay](2023-07-FlareSay) | 2 of 3 | 0 | 104 | not verified |
| 2023 | [8 flake](2023-08-flake) | 77 of 97 | 120 | 16918 | not verified |
| 2023 | [9 where_am_i](2023-09-where_am_i) | 7 of 39 | 12 | 190 | not verified |
| 2023 | [10 over_the_rainbow](2023-10-over_the_rainbow) | 438 of 506 | 263 | 31081 | not verified |
| 2023 | [11 hvm](2023-11-hvm) | 25 of 29 | 164 | 754 | not verified |
| 2024 | [1 frog](2024-01-frog) | 109 of 179 | 645 | 8397 | not verified |
| 2024 | [7 fullspeed](2024-07-fullspeed) | 1729 of 1835 | 49 | 120746 | not verified |
| 2024 | [9 serpentine](2024-09-serpentine) | 29 of 35 | 165 | 2736 | not verified |
| 2025 | [1 DrillBabyDrill](2025-01-DrillBabyDrill) | 117 of 160 | 268 | 10254 | not verified |
| 2025 | [5 ntfsm](2025-05-ntfsm) | 126 of 168 | 820 | 1925 | not verified |
| 2025 | [8 FlareAuthenticator](2025-08-FlareAuthenticator) | 1 of 1 | 0 | 80 | not verified |
| 2025 | [9 10000](2025-09-10000) | 143 of 149 | 16 | 10997 | not verified |
| 2026 | [5 catthief](2026-05-catthief) | 472 of 490 | 80 | 46948 | not verified |
| 2026 | [7 FlareCalc](2026-07-FlareCalc) | 774 of 783 | 118 | 35057 | not verified |
