// 0x00425f07 MATCH flags=/O1 size=32
struct Pool
{
    void fn_004153bd(void*);
};
extern Pool g_00432678;

struct S
{
    void fn_00425f27();
    S* fn_00425f07(unsigned int p0);
};

S* S::fn_00425f07(unsigned int p0)
{
    fn_00425f27();
    if (p0 & 1)
        g_00432678.fn_004153bd(this);
    return this;
}
