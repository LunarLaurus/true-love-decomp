// 0x00415266 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00415282();
    S* fn_00415266(unsigned int);
};

S* S::fn_00415266(unsigned int p0)
{
    fn_00415282();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
