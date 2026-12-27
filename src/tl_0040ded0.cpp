// 0x0040ded0 MATCH flags=/O2 size=163
struct M { int fn_0040eee0(int); void fn_0040ee80(int, int); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040ded0();
};

int S::fn_0040ded0()
{
    f1054++;
    unsigned char a = *f1054;
    f1054++;
    unsigned char b = *f1054;
    f1054++;
    unsigned char c = *f1054;
    f1054++;
    for (int i = 0; i < c; i++)
        f10->fn_0040ee80(b + i, f10->fn_0040eee0(a + i));
    f1044 = -1;
    return 1;
}
