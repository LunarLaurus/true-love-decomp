// 0x00422271 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_0042228d();
    S* fn_00422271(unsigned int);
};

S* S::fn_00422271(unsigned int p0)
{
    fn_0042228d();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
