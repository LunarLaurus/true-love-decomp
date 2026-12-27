// 0x004054d0 OPEN flags=/O2 /Oy- size=64
// OPEN: first difference: byte 0 (address 0x004054d0) differs.
// Tried: spellings with a result variable and a local mask under /O2; /Oy- came nearer.
// DISTANCE order=13 size=0 slots=3 regs_local=11 regs_eval=2 bytes=58
// /O2. Other forms gave "size differs: 80 bytes, declared 64": b[i] and p2[i] with a local base, and a result local r
// with a break.
struct S
{
    unsigned char* f0;
    int f4;
    int fn_004054d0(int p0, int p1, const unsigned char* p2);
};

int S::fn_004054d0(int p0, int p1, const unsigned char* p2)
{
    for (int i = 0; i < p1; i++)
    {
        if ((f0[p0 + i] & *p2) != *p2)
            return 0;
        p2++;
    }
    return 1;
}
