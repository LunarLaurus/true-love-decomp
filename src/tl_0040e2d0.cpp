// 0x0040e2d0 MATCH flags=/O2 size=96
struct N
{
    void fn_00404520(int p0, int p1);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd8, layout unknown
    char pad_0000[0xd8];
    N* fd8;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1054, layout unknown
    char pad_0000[0x1054];
    unsigned char* f1054;
    // STAND-IN: fields between +0x1058 and +0x1090, layout unknown
    char pad_1058[0x38];
    int f1090;
    int fn_0040e2d0();
};

int S::fn_0040e2d0()
{
    int v1;
    int v2;
    f1090 = 0;
    ((unsigned char*)&v1)[1] = f1054[0];
    ((unsigned char*)&v1)[0] = f1054[1];
    f1054 += 2;
    ((unsigned char*)&v2)[1] = f1054[0];
    ((unsigned char*)&v2)[0] = f1054[1];
    f1054 += 2;
    g_00430af4->fd8->fn_00404520(v1, v2);
    return 0;
}
