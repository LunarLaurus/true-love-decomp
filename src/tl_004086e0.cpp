// 0x004086e0 MATCH flags=/O2 size=78
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture(void);

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c;
    int f60;
    int f64;
    int f68;
    int f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
    int fc0, fc4, fc8, fcc, fd0;
    int fd4;
    void fn_00408510();
    void fn_004086e0();
};

void S::fn_004086e0()
{
    while (GetAsyncKeyState(1))
        ;
    if (fd4)
    {
        ReleaseCapture();
        fd4 = 0;
    }
    f4c = 2;
    f64 = f60;
    f68 = 0;
    fn_00408510();
}
