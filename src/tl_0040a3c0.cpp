// 0x0040a3c0 MATCH flags=/O2 size=107
struct D
{
    // STAND-IN: object at G+0xd8, fields before +0x28, layout unknown
    char pad_0000[0x28];
    int f28;
    // STAND-IN: fields between +0x2c and +0x88, layout unknown
    char pad_002c[0x5c];
    int f88;
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd8, layout unknown
    char pad_0000[0xd8];
    D* fd8;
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
    int fn_0040a3c0();
};

int S::fn_0040a3c0()
{
    int v;
    *(unsigned char*)&v = *f1054++;
    if (*(unsigned char*)&v == 1)
        *(unsigned char*)&v = 3;
    D* d = g_00430af4->fd8;
    d->f88 = v & 0xff;
    if (d->f88)
        d->f28 = 0;
    else
        d->f28 = 1;
    f1044 = -1;
    return 1;
}
