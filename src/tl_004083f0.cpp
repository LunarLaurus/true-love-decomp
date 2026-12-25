// 0x004083f0 MATCH flags=/O2 size=59
struct S
{
    // STAND-IN: S, f60 at +0x60, members before it unknown
    int f00[24];
    int f60;
    int f64;
    int f68;
    void fn_00408510();
    void fn_00408600();
    void fn_004083f0();
};

void S::fn_004083f0()
{
    if (f64 < 0)
        return;
    if (f64 > 0)
    {
        --f64;
        return;
    }
    fn_00408600();
    f68 = (f68 + 1) % 2;
    f64 = f60;
    fn_00408510();
}
