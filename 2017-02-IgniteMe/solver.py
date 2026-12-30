"""Flare-On 2017 #2, IgniteMe: the input that the rebuilt check accepts.

The check xors every input byte with the one after it (the last one with the
low byte of FUN_401000's result) and compares 39 bytes with a table, so the
table is undone from its end.
"""

TABLE = bytes([13, 38, 73, 69, 42, 23, 120, 68, 43, 108, 93, 94, 69, 18, 47, 23,
               43, 68, 111, 110, 86, 9, 95, 69, 71, 115, 38, 10, 13, 19, 23, 72,
               66, 1, 64, 77, 12, 2, 105])
SEED = 4  # (byte)FUN_401000()


def encode(text):
    out, key = bytearray(len(text)), SEED
    for i in range(len(text) - 1, -1, -1):
        out[i], key = text[i] ^ key, text[i]
    return bytes(out)


def solve():
    out, key = bytearray(len(TABLE)), SEED
    for i in range(len(TABLE) - 1, -1, -1):
        key ^= TABLE[i]
        out[i] = key
    return bytes(out)


if __name__ == "__main__":
    flag = solve()
    assert encode(flag) == TABLE
    print(flag.decode("ascii"))
