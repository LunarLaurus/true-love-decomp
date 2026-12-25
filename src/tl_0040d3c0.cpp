// 0x0040d3c0 MATCH flags=/O2 size=73
struct P
{
    void fn_00402310(char* p0);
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
    void fn_00409d40(char* p0);
    int fn_0040d3c0();
};

int S::fn_0040d3c0()
{
    char buf[12];
    fn_00409d40(buf);
    for (int i = 0; i < 5; i++)
        g_00430af4->fdc[i]->fn_00402310(buf);
    f1044 = -1;
    return 1;
}
