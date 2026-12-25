// 0x0040e190 MATCH flags=/O2 size=72
struct F
{
    // STAND-IN: object at G+0xf4, fields before +0x70, layout unknown
    char pad_0000[0x70];
    int f70;
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xf4, layout unknown
    char pad_0000[0xf4];
    F* ff4;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e190();
};

int S::fn_0040e190()
{
    unsigned char b = *f1054++;
    if (b)
        g_00430af4->ff4->f70 = 1;
    else
        g_00430af4->ff4->f70 = 0;
    f1044 = -1;
    return 1;
}
