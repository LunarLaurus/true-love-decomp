// 0x0040e110 MATCH flags=/O2 size=119
struct N
{
    void fn_00402310(char* p0);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xf4, layout unknown
    char pad_0000[0xf4];
    N* ff4;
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
    // STAND-IN: fields between +0x1058 and +0x108c, layout unknown
    char pad_1058[0x34];
    int f108c;
    int f1090;
    void fn_00409d40(char* p0);
    int fn_0040e110();
};

int S::fn_0040e110()
{
    char buf[12];
    fn_00409d40(buf);
    int saved1 = f108c;
    int saved2 = f1090;
    f1054++;
    f108c = 0;
    f1090 = 1;
    g_00430af4->ff4->fn_00402310(buf);
    f108c = saved1;
    f1090 = saved2;
    f1044 = -1;
    return 1;
}
