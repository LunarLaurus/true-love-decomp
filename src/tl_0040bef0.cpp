// 0x0040bef0 MATCH flags=/O2 size=115
struct M
{
    int fn_004054b0(int p0, int p1);
};

struct S
{
    int f0, f4;
    M* f8;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_000c[0x1038];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    void fn_00409d90(int p0);
    int fn_0040bef0();
};

int S::fn_0040bef0()
{
    int a = *f1054++;
    int b = *f1054++;
    int v;
    ((unsigned char*)&v)[1] = f1054[0];
    ((unsigned char*)&v)[0] = f1054[1];
    if (f8->fn_004054b0(a, b))
    {
        fn_00409d90(v & 0xffff);
        f1044 = -1;
        return 0;
    }
    f1044 = -1;
    return 1;
}
