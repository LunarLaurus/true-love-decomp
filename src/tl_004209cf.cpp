// 0x004209cf MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00420aaa();
    S* fn_004209cf(unsigned int);
};

S* S::fn_004209cf(unsigned int p0)
{
    fn_00420aaa();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
