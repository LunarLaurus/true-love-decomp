// 0x004053d0 MATCH flags=/O2 size=63
struct S
{
    char* f0;
    int f4;
    void fn_004053d0(int p0, int p1);
};

void S::fn_004053d0(int p0, int p1)
{
    int index = p0 / 8;
    char mask = 1 << (p0 % 8);
    if (p1)
        f0[index] |= mask;
    else
        f0[index] &= ~mask;
}
