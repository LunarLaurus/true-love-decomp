// 0x004233c1 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_004233dd();
    S* fn_004233c1(unsigned int);
};

S* S::fn_004233c1(unsigned int p0)
{
    fn_004233dd();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
