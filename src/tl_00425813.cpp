// 0x00425813 MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_0042697e();
    S* fn_00425813(unsigned int);
};

S* S::fn_00425813(unsigned int p0)
{
    fn_0042697e();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
