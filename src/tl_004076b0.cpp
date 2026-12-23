// 0x004076b0 MATCH flags=/O2 size=30
extern void fn_0041de52(void*);

struct S
{
    void fn_004076d0();
    S* fn_004076b0(unsigned int);
};

S* S::fn_004076b0(unsigned int p0)
{
    fn_004076d0();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
