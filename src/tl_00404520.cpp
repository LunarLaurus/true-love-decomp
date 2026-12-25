// 0x00404520 MATCH flags=/O2 size=37
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88;
    int f8c;
    int f90, f94, f98;
    short f9c;
    short f9e;
    void fn_00404520(short p0, short p1);
};

void S::fn_00404520(short p0, short p1)
{
    f9c = p0;
    f9e = p1;
    f8c = 4;
}
