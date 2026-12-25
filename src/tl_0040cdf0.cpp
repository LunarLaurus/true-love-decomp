// 0x0040cdf0 OPEN flags=/O2 size=99
// OPEN: gate says "DIFFERENT byte 1 differs" (this in esi and the buffer pointer in edi; the target has them the other
// way round) for the form with the pointer taken inside the test, and "size differs: 96 bytes, declared 99" for the form
// with the pointer taken first.
struct N
{
    char fn_004052e0(int p0);
};

struct B
{
    int fn_004148f0();
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xbc, layout unknown
    char pad_0000[0xbc];
    B* fbc;
    // STAND-IN: fields between +0xc0 and +0xc8, layout unknown
    char pad_00c0[0x8];
    int fc8;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x14, layout unknown
    char pad_0000[0x14];
    N* f14;
    // STAND-IN: fields between +0x18 and +0x1044, layout unknown
    char pad_0018[0x102c];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1094, layout unknown
    char pad_1048[0x4c];
    char f1094;
    void fn_0040ced0(char* p0);
    int fn_0040cdf0();
};

int S::fn_0040cdf0()
{
    char* p = &f1094;
    if (f14->fn_004052e0(14))
    {
        if (*p)
        {
            g_00430af4->fc8 = 1;
            if (!g_00430af4->fbc->fn_004148f0())
            {
                fn_0040ced0(p);
                *p = 0;
            }
        }
    }
    f1044 = -1;
    return 1;
}
