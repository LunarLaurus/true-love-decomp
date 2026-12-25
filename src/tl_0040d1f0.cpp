// 0x0040d1f0 MATCH flags=/O2 size=68
struct P
{
    void fn_004079b0();
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xdc, layout unknown
    char pad_0000[0xdc];
    P* fdc[1];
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
    int fn_0040d1f0();
};

int S::fn_0040d1f0()
{
    int v;
    *(unsigned char*)&v = *f1054++;
    g_00430af4->fdc[v & 0xff]->fn_004079b0();
    f1044 = -1;
    return 1;
}
