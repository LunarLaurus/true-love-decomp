// 0x0041542e MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_0041544a();
    S* fn_0041542e(unsigned int);
};

S* S::fn_0041542e(unsigned int p0)
{
    fn_0041544a();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
