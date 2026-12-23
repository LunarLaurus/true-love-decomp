// 0x00415dcc MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00415da3();
    S* fn_00415dcc(unsigned int);
};

S* S::fn_00415dcc(unsigned int p0)
{
    fn_00415da3();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
