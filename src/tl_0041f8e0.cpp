// 0x0041f8e0 MATCH flags=/O1 size=25
extern int g_00429220;

struct S
{
    int* f_00;
    char pad_04[36];
    int f_28;
    void fn_0041d525();
    S* fn_0041f8e0();
};

S* S::fn_0041f8e0()
{
    fn_0041d525();
    f_00 = &g_00429220;
    f_28 = 1;
    return this;
}
