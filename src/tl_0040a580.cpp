// 0x0040a580 MATCH flags=/O2 size=123
struct D
{
    // STAND-IN: object at G+0xd8, fields before +0x7c, layout unknown
    char pad_0000[0x7c];
    int f7c;
    int f80;
    int f84;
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
    int fn_0040a580();
};

int S::fn_0040a580()
{
    int v1;
    int v2;
    int v3;
    *(unsigned char*)&v1 = *f1054++;
    *(unsigned char*)&v2 = *f1054++;
    *(unsigned char*)&v3 = *f1054++;
    D* d = g_00430af4->fd8;
    d->f7c = v1 & 0xff;
    d->f80 = v2 & 0xff;
    d->f84 = v3 & 0xff;
    f1044 = -1;
    return 1;
}
