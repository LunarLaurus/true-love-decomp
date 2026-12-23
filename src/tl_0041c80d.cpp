// 0x0041c80d MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_0041c899();
    S* fn_0041c80d(unsigned int);
};

S* S::fn_0041c80d(unsigned int p0)
{
    fn_0041c899();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
