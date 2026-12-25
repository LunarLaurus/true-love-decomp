// 0x0040d410 MATCH flags=/O2 size=124
struct P
{
    // STAND-IN: object in the table at G+0xdc, fields before +0x28, layout unknown
    char pad_0000[0x28];
    int f28;
    int f2c;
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
    int fn_0040d410();
};

int S::fn_0040d410()
{
    int idx;
    int flag;
    unsigned char a = *f1054++;
    *(unsigned char*)&idx = *f1054++;
    *(unsigned char*)&flag = (a == 0);
    P* o = g_00430af4->fdc[idx & 0xff];
    if (o->f2c)
        o->fn_004079b0();
    g_00430af4->fdc[idx & 0xff]->f28 = flag & 0xff;
    f1044 = -1;
    return 1;
}
