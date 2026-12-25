// 0x004084f0 MATCH flags=/O2 size=24
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54;
    int f58;
    int f5c;
    int f60;
    void fn_004084f0(int p0, int p1, int p2);
};

void S::fn_004084f0(int p0, int p1, int p2)
{
    f58 = p0;
    f5c = p1;
    f60 = p2;
}
