// 0x00407260 MATCH flags=/O2 size=34
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
    int fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec, ff0, ff4, ff8, ffc;
    int f100, f104, f108, f10c, f110, f114, f118, f11c, f120, f124, f128;
    int f12c;
    void fn_004070c0();
    void fn_00407100();
    int fn_00407260(int p0);
};

int S::fn_00407260(int p0)
{
    f12c = 0;
    fn_004070c0();
    fn_00407100();
    return 1;
}
