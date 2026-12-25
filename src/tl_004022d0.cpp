// 0x004022d0 MATCH flags=/O2 size=53
struct S
{
    int f0, f4, f8, fc, f10, f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    void fn_004022d0(int p0, int p1, int p2, int p3);
};

void S::fn_004022d0(int p0, int p1, int p2, int p3)
{
    f18 = p0 & 0xffff;
    f1c = p1 & 0xffff;
    f20 = p2 & 0xffff;
    f24 = p3 & 0xffff;
}
