// 0x00425c9b MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_00425cb6();
    S* fn_00425c9b(unsigned int);
};

S* S::fn_00425c9b(unsigned int p0)
{
    fn_00425cb6();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
