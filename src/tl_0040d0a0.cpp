// 0x0040d0a0 MATCH flags=/O2 size=103
struct P
{
    void fn_00402530(int p0);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd8, layout unknown
    char pad_0000[0xd8];
    P* fd8;
    P* fdc[5];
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
    int fn_0040d0a0();
};

int S::fn_0040d0a0()
{
    int v;
    *(unsigned char*)&v = *f1054++;
    v &= 0xff;
    for (int i = 0; i < 5; i++)
        g_00430af4->fdc[i]->fn_00402530(v);
    g_00430af4->fd8->fn_00402530(v);
    f1044 = -1;
    return 1;
}
