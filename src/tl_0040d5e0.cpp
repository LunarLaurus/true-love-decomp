// 0x0040d5e0 MATCH flags=/O2 size=64
struct D
{
    // STAND-IN: object at G+0xd0, fields before +0x202c, layout unknown
    char pad_0000[0x202c];
    int f202c;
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
    int fn_0040d5e0();
};

int S::fn_0040d5e0()
{
    int v;
    unsigned char* p = f1054;
    ((unsigned char*)&v)[1] = p[0];
    ((unsigned char*)&v)[0] = p[1];
    g_00430af4->fd0->f202c = v & 0xffff;
    f1044 = -1;
    return 1;
}
