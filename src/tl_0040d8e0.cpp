// 0x0040d8e0 MATCH flags=/O2 size=128
extern int fn_00415483();

struct M
{
    void fn_004052a0(int p0, int p1);
};

struct N
{
    void fn_0040ee80(int p0, int p1);
};

struct S
{
    // STAND-IN: S, fields before fc at +0xc, layout unknown
    char pad_0000[0xc];
    M* fc;
    N* f10;
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0014[0x1030];
    int f1044;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040d8e0();
};

int S::fn_0040d8e0()
{
    unsigned char a = *f1054++;
    int b = *f1054++;
    int v;
    *(unsigned char*)&v = *f1054++;
    int r = fn_00415483() % ((v & 0xff) + 1);
    if (a == 0)
    {
        fc->fn_004052a0(b, r);
        f1044 = -1;
        return 1;
    }
    f10->fn_0040ee80(b, r);
    f1044 = -1;
    return 1;
}
