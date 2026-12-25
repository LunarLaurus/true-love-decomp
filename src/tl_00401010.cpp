// 0x00401010 MATCH flags=/O2 size=103
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
extern int g_0042f828;
extern int g_004284f0;
extern void fn_00415476(unsigned int);

struct S
{
    int* f0;
    int f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
    int fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec, ff0, ff4, ff8, ffc;
    int f100, f104, f108, f10c, f110, f114, f118, f11c, f120, f124, f128, f12c, f130, f134, f138, f13c;
    int f140, f144, f148, f14c, f150, f154, f158, f15c;
    int f160, f164, f168, f16c, f170;
    int f174, f178, f17c;
    int f180;
    void fn_004253e6(int);
    S* fn_00401010();
};

S* S::fn_00401010()
{
    fn_004253e6(0);
    f160 = g_0042f828;
    f164 = g_0042f828;
    f168 = g_0042f828;
    f16c = g_0042f828;
    f170 = g_0042f828;
    f0 = &g_004284f0;
    fn_00415476(timeGetTime());
    f180 = 0;
    return this;
}
