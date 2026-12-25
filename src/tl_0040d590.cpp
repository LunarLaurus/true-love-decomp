// 0x0040d590 MATCH flags=/O2 size=73
struct P
{
    // STAND-IN: object in the table at G+0xdc, fields before +0xd0, layout unknown
    char pad_0000[0xd0];
    int fd0;
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xdc, layout unknown
    char pad_0000[0xdc];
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
    int fn_0040d590();
};

int S::fn_0040d590()
{
    unsigned char b = *f1054++;
    int v = b == 0;
    for (int i = 0; i < 5; i++)
        g_00430af4->fdc[i]->fd0 = v;
    f1044 = -1;
    return 1;
}
