// 0x0040a600 MATCH flags=/O2 size=157
struct M { char fn_0040eee0(int); };
struct W { void fn_0040ee00(int, char*); };
struct G { char pad0[0xfc]; W* ffc; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040a600();
};

int S::fn_0040a600()
{
    char buf[0x20];
    int i;
    unsigned char a = *f1054;
    f1054++;
    unsigned char b = *f1054;
    f1054++;
    unsigned char c = *f1054;
    f1054++;
    for (i = 0; i < b; i++)
        buf[i] = f10->fn_0040eee0(c + i);
    buf[i] = 0;
    g_00430af4->ffc->fn_0040ee00(a, buf);
    f1044 = -1;
    return 1;
}
