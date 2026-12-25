// 0x0040a4e0 MATCH flags=/O2 size=160
struct N
{
    int fn_0040eb90(int p0, int p1);
    void fn_0040ec50(int p0);
};

struct G
{
    // STAND-IN: G, fields before ffc at +0xfc, layout unknown
    char pad_0000[0xfc];
    N* ffc;
};
extern G* g_00430af4;

struct P
{
    int fn_00404d70(char* p0);
    void fn_00405130();
};

struct S
{
    P* f0;
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0004[0x1040];
    int f1044;
    int f1048;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_104c[0x8];
    unsigned char* f1054;
    void fn_00409d40(char* p0);
    int fn_0040a4e0();
};

int S::fn_0040a4e0()
{
    char buf[12];
    int a = *f1054++;
    fn_00409d40(buf);
    if (!g_00430af4->ffc->fn_0040eb90(a, 0x100))
    {
        f1048 = 1;
        return 1;
    }
    int r = f0->fn_00404d70(buf);
    if (!r)
    {
        f1048 = 1;
        return 1;
    }
    g_00430af4->ffc->fn_0040ec50(r);
    f0->fn_00405130();
    f1044 = -1;
    return 1;
}
