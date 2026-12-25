// 0x0040ae40 MATCH flags=/O2 size=47
struct D
{
    void fn_004105a0();
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd0, layout unknown
    char pad_0000[0xd0];
    D* fd0;
    void fn_00406b70();
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    int fn_0040ae40();
};

int S::fn_0040ae40()
{
    g_00430af4->fn_00406b70();
    g_00430af4->fd0->fn_004105a0();
    f1044 = -1;
    return 1;
}
