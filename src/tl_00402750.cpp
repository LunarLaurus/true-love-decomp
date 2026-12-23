// 0x00402750 MATCH flags=/O2 size=30
extern void fn_0041de52(void*);

struct S
{
    void fn_00402770();
    S* fn_00402750(unsigned int);
};

S* S::fn_00402750(unsigned int p0)
{
    fn_00402770();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
