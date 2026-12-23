// 0x00421cf1 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00421dfc();
    S* fn_00421cf1(unsigned int);
};

S* S::fn_00421cf1(unsigned int p0)
{
    fn_00421dfc();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
