// 0x00405570 MATCH flags=/O1 size=18
extern int g_004285a0;

struct S
{
    int* f_00;
    void fn_00401b30();
    S* fn_00405570();
};

S* S::fn_00405570()
{
    fn_00401b30();
    f_00 = &g_004285a0;
    return this;
}
