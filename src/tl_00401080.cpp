// 0x00401080 MATCH flags=/O2 size=30
extern void fn_0041de52(void*);

struct S
{
    void fn_004010a0();
    S* fn_00401080(unsigned int);
};

S* S::fn_00401080(unsigned int p0)
{
    fn_004010a0();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
