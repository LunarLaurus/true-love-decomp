// 0x004151c0 MATCH flags=/O1 size=12
struct T
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
    int fc0, fc4;
};

struct S
{
    int f0;
    T* f4;
    void fn_004151c0();
};

void S::fn_004151c0()
{
    f4->fc4 = f0;
}
