// 0x004036f0 MATCH flags=/O2 size=49
struct S
{
    int f0, f4, f8;
    int fc;
    int f10, f14, f18, f1c, f20;
    int f24;
    int f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c;
    int f50;
    void fn_004036f0(int p0);
};

void S::fn_004036f0(int p0)
{
    f50 = p0;
    f24 = ((fc + 4) * (p0 + 1) - 1) / 20 * 20 + 20;
}
