// 0x0041c68d MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_0041c6c9();
    S* fn_0041c68d(unsigned int);
};

S* S::fn_0041c68d(unsigned int p0)
{
    fn_0041c6c9();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
