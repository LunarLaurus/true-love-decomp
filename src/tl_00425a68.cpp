// 0x00425a68 MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_00425a83();
    S* fn_00425a68(unsigned int);
};

S* S::fn_00425a68(unsigned int p0)
{
    fn_00425a83();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
