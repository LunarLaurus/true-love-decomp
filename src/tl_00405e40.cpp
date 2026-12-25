// 0x00405e40 MATCH flags=/O2 size=48
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
    int f68;
    int f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4;
    int fa8;
    int fac;
    void fn_00405870();
    void fn_00405e40();
};

void S::fn_00405e40()
{
    if (fa8 == 1)
    {
        int next = fac - 1;
        if (next < f68)
        {
            fn_00405870();
            fac = next;
            fn_00405870();
        }
    }
}
