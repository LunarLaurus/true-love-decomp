// 0x0040b970 MATCH flags=/O2 size=74
struct M
{
    void fn_00402960(char* p0);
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
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    void fn_00409d40(char* p0);
    int fn_0040b970();
};

int S::fn_0040b970()
{
    char buf[12];
    fn_00409d40(buf);
    f1054++;
    g_00430af4->fd0->f3c.fn_00402960(buf);
    f1044 = -1;
    return 1;
}
