// 0x0041c6a9 MATCH flags=/O2 size=32
struct P
{
    void fn_0041c7d0();
};

struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    P* f14;
    void fn_0041c6a9();
};

void S::fn_0041c6a9()
{
    fc = 0;
    f10 = 0;
    f8 = 0;
    f4 = 0;
    f14->fn_0041c7d0();
    f14 = 0;
}
