// 0x004254d0 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00425530();
    S* fn_004254d0(unsigned int);
};

S* S::fn_004254d0(unsigned int p0)
{
    fn_00425530();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
