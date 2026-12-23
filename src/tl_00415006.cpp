// 0x00415006 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00415022();
    S* fn_00415006(unsigned int);
};

S* S::fn_00415006(unsigned int p0)
{
    fn_00415022();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
