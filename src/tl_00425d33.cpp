// 0x00425d33 MATCH flags=/O1 size=32
struct Pool
{
    void fn_004153bd(void*);
};
extern Pool g_004323f8;

struct S
{
    void fn_00425d53();
    S* fn_00425d33(unsigned int p0);
};

S* S::fn_00425d33(unsigned int p0)
{
    fn_00425d53();
    if (p0 & 1)
        g_004323f8.fn_004153bd(this);
    return this;
}
