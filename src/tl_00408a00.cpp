// 0x00408a00 MATCH flags=/O2 size=64
struct S
{
    // STAND-IN: S, f0c at +0xc, members before it unknown
    int f00[3];
    int f0c;
    // STAND-IN: S, fac at +0xac, members before it unknown
    int f10[39];
    int fac;
    int fb0;
    // STAND-IN: S, fc0 at +0xc0, members before it unknown
    int fb4[3];
    int fc0;
    int fc4;
    void fn_004086e0();
    int fn_00408a00();
};

int S::fn_00408a00()
{
    fac = fc4;
    fb0 += f0c + 4;
    if (fb0 + f0c + 2 >= fc0)
    {
        fn_004086e0();
        return 1;
    }
    return 0;
}
