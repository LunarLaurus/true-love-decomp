// 0x00408c60 OPEN flags=/O2 size=52
// OPEN: gate says "DIFFERENT size differs: the object's function is 64 bytes, declared 52" at /O2 and 45 bytes at /O1.
// Tried both switches with the two "if (p) { p->fn_00404d00(); fn_0041de52(p); }" blocks written in order.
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
    if (f0)
    {
        f0->fn_00404d00();
        fn_0041de52(f0);
    }
    if (f4)
    {
        f4->fn_00404d00();
        fn_0041de52(f4);
    }
}
