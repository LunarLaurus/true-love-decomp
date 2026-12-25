// 0x0040d1b0 MATCH flags=/O2 size=63
struct N
{
    char fn_004052e0(int p0);
};

struct G
{
    void fn_00406b70();
};
extern G* g_00430af4;

struct S
{
    int f0, f4, f8, fc, f10;
    N* f14;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0018[0x102c];
    int f1044;
    int fn_0040cf10(int p0);
    int fn_0040d1b0(int p0);
};

int S::fn_0040d1b0(int p0)
{
    if (!f14->fn_004052e0(4))
        return fn_0040cf10(p0);
    g_00430af4->fn_00406b70();
    f1044 = -1;
    return 1;
}
