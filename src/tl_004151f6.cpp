// 0x004151f6 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00415212();
    S* fn_004151f6(unsigned int);
};

S* S::fn_004151f6(unsigned int p0)
{
    fn_00415212();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
