// 0x0040c2d0 MATCH flags=/O2 size=60
struct M
{
    void fn_00405410(int p0, int p1, int p2);
};

struct S
{
    int f0;
    int f4;
    M* f8;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_000c[0x1038];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c2d0();
};

int S::fn_0040c2d0()
{
    int a = *f1054++;
    int b = *f1054++;
    f8->fn_00405410(a, b, 1);
    f1044 = -1;
    return 1;
}
