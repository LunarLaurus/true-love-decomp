// 0x00408cf0 MATCH flags=/O2 size=28
struct P
{
    void fn_00405130();
};

struct S
{
    int f0;
    int f4;
    int f8;
    P* fn_00408db0();
    void fn_00408cf0();
};

void S::fn_00408cf0()
{
    P* p = fn_00408db0();
    if (p)
        p->fn_00405130();
    f8 = -1;
}
