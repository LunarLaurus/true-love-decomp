// 0x00405590 MATCH flags=/O2 size=30
extern void fn_0041de52(void*);

struct S
{
    void fn_004055b0();
    S* fn_00405590(unsigned int);
};

S* S::fn_00405590(unsigned int p0)
{
    fn_004055b0();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
