// 0x0040ee90 MATCH flags=/O2 size=50
struct S
{
    unsigned short f0[1];
    void fn_0040ee90(int p0, int p1, unsigned short p2);
};

void S::fn_0040ee90(int p0, int p1, unsigned short p2)
{
    for (int i = p0; i < p0 + p1; i++)
        f0[i] = p2;
}
