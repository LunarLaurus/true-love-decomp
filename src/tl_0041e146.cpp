// 0x0041e146 MATCH flags=/O1 size=28
extern void fn_0041de52(void*);

struct S
{
    void fn_0041eb9e();
    S* fn_0041e146(unsigned int);
};

S* S::fn_0041e146(unsigned int p0)
{
    fn_0041eb9e();
    if (p0 & 1)
        fn_0041de52(this);
    return this;
}
