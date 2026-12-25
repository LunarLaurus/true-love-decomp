// 0x00404160 MATCH flags=/O2 size=48
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c;
    int f50;
    int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88;
    int f8c;
    int f90;
    void fn_004038e0();
    void fn_00404160();
};

void S::fn_00404160()
{
    if (f8c == 1)
    {
        int next = f90 + 1;
        if (next < f50)
        {
            fn_004038e0();
            f90 = next;
            fn_004038e0();
        }
    }
}
