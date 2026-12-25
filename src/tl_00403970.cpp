// 0x00403970 MATCH flags=/O2 size=77
struct P
{
    int x;
    int y;
};

struct S
{
    int f0, f4, f8;
    int fc;
    int f10, f14;
    int f18;
    int f1c;
    int f20;
    int f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c;
    int f50;
    int fn_00403970(P* p0);
};

int S::fn_00403970(P* p0)
{
    if (p0->x >= f18 + 16 && p0->x <= f20 + f18 - 16 && p0->y >= f1c + 10 && p0->y <= (fc + 4) * f50 + f1c + 10)
        return 1;
    return 0;
}
