// 0x00425940 MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_0042595b();
    S* fn_00425940(unsigned int);
};

S* S::fn_00425940(unsigned int p0)
{
    fn_0042595b();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
