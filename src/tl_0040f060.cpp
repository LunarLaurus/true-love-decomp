// 0x0040f060 MATCH flags=/O2 size=30
extern void fn_0041de52(void*);

struct S
{
    void fn_0040f080();
    S* fn_0040f060(unsigned int);
};

S* S::fn_0040f060(unsigned int p0)
{
    fn_0040f080();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
