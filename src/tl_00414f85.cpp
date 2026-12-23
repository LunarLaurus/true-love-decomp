// 0x00414f85 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00414fa1();
    S* fn_00414f85(unsigned int);
};

S* S::fn_00414f85(unsigned int p0)
{
    fn_00414fa1();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
