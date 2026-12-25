// 0x00425ec0 MATCH flags=/O1 size=32
struct Pool
{
    void fn_004153bd(void*);
};
extern Pool g_004326a0;

struct S
{
    void fn_00425ee0();
    S* fn_00425ec0(unsigned int p0);
};

S* S::fn_00425ec0(unsigned int p0)
{
    fn_00425ee0();
    if (p0 & 1)
        g_004326a0.fn_004153bd(this);
    return this;
}
