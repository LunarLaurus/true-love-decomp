// 0x0040c990 MATCH flags=/O2 size=36
struct O
{
    void fn_004070c0();
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xc0, layout unknown
    char pad_0000[0xc0];
    O* fc0;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    int fn_0040c990();
};

int S::fn_0040c990()
{
    g_00430af4->fc0->fn_004070c0();
    f1044 = -1;
    return 1;
}
