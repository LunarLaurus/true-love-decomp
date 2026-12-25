// 0x004249e3 MATCH flags=/O1 size=49
struct S
{
    // STAND-IN: S, f90 at +0x90, members before it unknown
    int f00[36];
    int f90;
    int f94;
    void fn_00420352(int a, int b);
    void fn_00424a14(int p);
    void fn_004249e3(int a, int b);
};

void S::fn_004249e3(int a, int b)
{
    fn_00420352(a, b);
    if (a == 2 && f90 != f94)
        fn_00424a14(f90);
}
