// 0x0040eef0 MATCH flags=/O2 size=37
struct S
{
    unsigned short f0[1];
    int fn_0040eef0(unsigned short* p0);
};

int S::fn_0040eef0(unsigned short* p0)
{
    if (*p0 & 0x8000)
    {
        *p0 = f0[*p0 & 0x7fff];
        return 1;
    }
    return 0;
}
