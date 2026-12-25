// 0x0040d060 MATCH flags=/O2 size=64
struct F
{
    // STAND-IN: fields before +0x9c, layout unknown
    char pad_0000[0x9c];
    int f9c;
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
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040d060();
};

int S::fn_0040d060()
{
    int v;
    *(unsigned char*)&v = *f1054++;
    g_00430af4->ff0->f9c = v & 0xff;
    f1044 = -1;
    return 1;
}
