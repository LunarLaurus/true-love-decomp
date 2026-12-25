// 0x00408c60 MATCH flags=/O2 size=52
extern void fn_0041de52(void*);

struct N
{
    void fn_00404d00();
};

struct S
{
    N* f0;
    N* f4;
    void fn_00408c60();
};

void S::fn_00408c60()
{
    N* a = f0;
    if (a)
    {
        a->fn_00404d00();
        fn_0041de52(a);
    }
    N* b = f4;
    if (b)
    {
        b->fn_00404d00();
        fn_0041de52(b);
    }
}
