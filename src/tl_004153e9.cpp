// 0x004153e9 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00415405();
    S* fn_004153e9(unsigned int);
};

S* S::fn_004153e9(unsigned int p0)
{
    fn_00415405();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
