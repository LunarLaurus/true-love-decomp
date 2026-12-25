// 0x0040ce60 MATCH flags=/O2 size=108
struct A
{
    int fn_00408ca0(int p0, int* p1);
    void fn_00408cf0();
};

struct B
{
    int fn_004147e0(int p0, int p1, void* p2);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xbc, layout unknown
    char pad_0000[0xbc];
    B* fbc;
    // STAND-IN: fields between +0xc0 and +0xc4, layout unknown
    char pad_00c0[0x4];
    A* fc4;
};
extern G* g_00430af4;

int __stdcall fn_0040ce60(int p0)
{
    int r = g_00430af4->fc4->fn_00408ca0(p0, &p0);
    if (!r)
        return 0;
    if (!g_00430af4->fbc->fn_004147e0(r, p0, g_00430af4))
    {
        g_00430af4->fc4->fn_00408cf0();
        return 0;
    }
    g_00430af4->fc4->fn_00408cf0();
    return 1;
}
