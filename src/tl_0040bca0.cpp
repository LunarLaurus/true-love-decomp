// 0x0040bca0 MATCH flags=/O2 size=106
struct D
{
    // STAND-IN: object at G+0xd0, fields before +0x243c, layout unknown
    char pad_0000[0x243c];
    char f243c;
    // STAND-IN: fields between +0x243d and +0x24d4, layout unknown
    char pad_243d[0x97];
    int f24d4;
    int f24d8;
    int f24dc;
    int f24e0;
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd0, layout unknown
    char pad_0000[0xd0];
    D* fd0;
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
    int fn_0040bca0();
};

int S::fn_0040bca0()
{
    int v;
    *(unsigned char*)&v = *f1054++;
    signed char b = *f1054++;
    signed char c = *f1054++;
    D* d = g_00430af4->fd0;
    d->f24d4 = b;
    d->f24d8 = c;
    d->f24dc = v & 0xff;
    d->f24e0 = 0;
    d->f243c = 0;
    return 1;
}
