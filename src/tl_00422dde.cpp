// 0x00422dde MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_00422dfa();
    S* fn_00422dde(unsigned int);
};

S* S::fn_00422dde(unsigned int p0)
{
    fn_00422dfa();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
