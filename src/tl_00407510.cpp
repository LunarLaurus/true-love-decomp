// 0x00407510 OPEN flags=/O2 size=81
// OPEN: gate says "DIFFERENT byte 8 (address 0x00407518) differs" with regs_eval=6; the size is right. Tried "p2 * 17",
// "p2 * 16 + p2" and a local for the product, all at /O2 with the stores in the target's order.
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    unsigned long f94;
    void fn_004074a0();
    void fn_00407510(int p0, int p1, int p2);
};

void S::fn_00407510(int p0, int p1, int p2)
{
    int t = p2 * 17;
    f84 = p0;
    f88 = 0;
    f8c = p1;
    f90 = t;
    f94 = timeGetTime() + f90;
    fn_004074a0();
}
