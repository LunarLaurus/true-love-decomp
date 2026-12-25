// 0x00414780 MATCH flags=/O1 size=41
extern int fn_004147d0();

struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    void fn_00414be0();
    S* fn_00414780();
};

S* S::fn_00414780()
{
    f4 = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f0 = fn_004147d0();
    fn_00414be0();
    return this;
}
