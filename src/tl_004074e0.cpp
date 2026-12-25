// 0x004074e0 MATCH flags=/O2 size=38
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    void fn_004074a0();
    void fn_004074e0(int p0);
};

void S::fn_004074e0(int p0)
{
    f90 = -1;
    f84 = p0;
    f88 = 0;
    fn_004074a0();
}
