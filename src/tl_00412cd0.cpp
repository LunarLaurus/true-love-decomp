// 0x00412cd0 MATCH flags=/O2 size=30
extern void fn_0041de52(void*);

struct S
{
    void fn_00412cf0();
    S* fn_00412cd0(unsigned int);
};

S* S::fn_00412cd0(unsigned int p0)
{
    fn_00412cf0();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
