// 0x0040df80 MATCH flags=/O2 size=138
extern char g_0042f488[];
extern int __stdcall fn_00422c75(const char* p0, int p1, int p2);

struct D
{
    int fn_00413e10(int p0);
    void fn_00413f30();
};

struct G
{
    // STAND-IN: G, fields before fd0 at +0xd0, layout unknown
    char pad_0000[0xd0];
    D* fd0;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    int f1048;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_104c[0x8];
    unsigned char* f1054;
    int fn_0040df80();
};

int S::fn_0040df80()
{
    int a;
    *(unsigned char*)&a = *f1054++;
    unsigned char b = *f1054++;
    if (b)
    {
        if (!g_00430af4->fd0->fn_00413e10(a & 0xff))
        {
            fn_00422c75(g_0042f488, 0, 0);
            f1048 = 1;
        }
    }
    else
        g_00430af4->fd0->fn_00413f30();
    f1044 = -1;
    return 1;
}
