// 0x00425724 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00426d78();
    S* fn_00425724(unsigned int);
};

S* S::fn_00425724(unsigned int p0)
{
    fn_00426d78();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
