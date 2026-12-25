// 0x0040cf10 MATCH flags=/O2 size=93
struct F
{
    // STAND-IN: object at G+0xf0, fields before +0x4c, layout unknown
    char pad_0000[0x4c];
    int f4c;
    // STAND-IN: fields between +0x50 and +0x74, layout unknown
    char pad_0050[0x24];
    int f74;
    int f78;
    // STAND-IN: fields between +0x7c and +0x98, layout unknown
    char pad_007c[0x1c];
    int f98;
    int f9c;
    int fa0;
    // STAND-IN: fields between +0xa4 and +0xc8, layout unknown
    char pad_00a4[0x24];
    int fc8;
    int fcc;
    void fn_00407bc0();
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xf0, layout unknown
    char pad_0000[0xf0];
    F* ff0;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1054, layout unknown
    char pad_0000[0x1054];
    int f1054;
    int fn_0040cf10(int p0);
};

int S::fn_0040cf10(int p0)
{
    F* f = g_00430af4->ff0;
    f->f74 = f1054;
    f->f78 = p0;
    int had = f->f9c;
    f->f98 = 0;
    f->fc8 = 1;
    f->fcc = 1;
    f->f4c = 1;
    f->fa0 = 0;
    if (had)
        f->fn_00407bc0();
    return 1;
}
