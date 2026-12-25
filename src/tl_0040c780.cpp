// 0x0040c780 MATCH flags=/O2 size=135
struct S
{
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: S, fields before f104c at +0x104c, layout unknown
    char pad_1048[0x4];
    unsigned char* f104c;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1050[0x4];
    unsigned char* f1054;
    void fn_00409e00();
    void fn_00409d90(int p0);
    int fn_0040c780();
};

int S::fn_0040c780()
{
    unsigned char a = *f1054++;
    int vb;
    *(unsigned char*)&vb = *f1054++;
    unsigned char c = *f1054++;
    int w;
    ((unsigned char*)&w)[1] = f1054[0];
    ((unsigned char*)&w)[0] = f1054[1];
    if (a == 0)
        fn_00409e00();
    f1044 = -1;
    if (f104c[vb & 0xff] == c)
    {
        fn_00409d90(w & 0xffff);
        return 0;
    }
    return 1;
}
