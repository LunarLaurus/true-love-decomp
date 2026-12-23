// 0x00415243 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_0041525f();
    S* fn_00415243(unsigned int);
};

S* S::fn_00415243(unsigned int p0)
{
    fn_0041525f();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
