// 0x0040b9c0 MATCH flags=/O2 size=39
struct M
{
    void fn_00402d00();
};

struct D
{
    // STAND-IN: object at G+0xd0, fields before +0x3c, layout unknown
    char pad_0000[0x3c];
    M f3c;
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
    int fn_0040b9c0();
};

int S::fn_0040b9c0()
{
    g_00430af4->fd0->f3c.fn_00402d00();
    f1044 = -1;
    return 1;
}
