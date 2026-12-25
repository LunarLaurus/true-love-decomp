// 0x00406b70 MATCH flags=/O2 size=42
struct A
{
    void fn_004022b0();
};

struct P
{
    void fn_004079b0();
};

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
    int fc0, fc4, fc8, fcc, fd0, fd4;
    A* fd8;
    P* fdc[5];
    void fn_00406b70();
};

void S::fn_00406b70()
{
    fd8->fn_004022b0();
    for (int i = 0; i < 5; i++)
        fdc[i]->fn_004079b0();
}
