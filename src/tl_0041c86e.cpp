// 0x0041c86e MATCH flags=/O1 size=43
extern void fn_0041de52(void*);

struct P
{
    void fn_0041c7d0();
};

struct S
{
    int f0;
    void* f4;
    int f8;
    int fc;
    int f10;
    P* f14;
    void fn_0041c86e();
};

void S::fn_0041c86e()
{
    if (f4)
    {
        fn_0041de52(f4);
        f4 = 0;
    }
    fc = 0;
    f10 = 0;
    f14->fn_0041c7d0();
    f14 = 0;
}
