// 0x0040c4a0 MATCH flags=/O2 size=140
struct N
{
    void fn_0040ee80(int p0, int p1);
    void fn_0040eed0(int p0, int p1);
};

struct S
{
    // STAND-IN: S, fields before f10 at +0x10, layout unknown
    char pad_0000[0x10];
    N* f10;
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0014[0x1030];
    int f1044;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c4a0();
};

int S::fn_0040c4a0()
{
    int a;
    int w;
    *(unsigned char*)&a = *f1054++;
    ((unsigned char*)&w)[1] = f1054[0];
    ((unsigned char*)&w)[0] = f1054[1];
    f1054 += 2;
    if (*(short*)&w == 0)
    {
        f10->fn_0040ee80(a & 0xff, 0);
        f1044 = -1;
        return 1;
    }
    f10->fn_0040eed0(a & 0xff, w);
    f1044 = -1;
    return 1;
}
