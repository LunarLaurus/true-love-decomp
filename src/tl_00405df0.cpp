// 0x00405df0 MATCH flags=/O2 size=65
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c;
    int f20;
    int f24, f28, f2c, f30, f34, f38, f3c;
    unsigned short f40;
    int f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
    int f68;
    int f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4;
    int fa8;
    int fac;
    void fn_00405870();
    void fn_00405df0();
};

void S::fn_00405df0()
{
    if (fa8 == 1)
    {
        int next = f20 / f40 + fac;
        if (next < f68)
        {
            fn_00405870();
            fac = next;
            fn_00405870();
        }
    }
}
