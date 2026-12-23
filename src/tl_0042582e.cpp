// 0x0042582e MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_004269bf();
    S* fn_0042582e(unsigned int);
};

S* S::fn_0042582e(unsigned int p0)
{
    fn_004269bf();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
