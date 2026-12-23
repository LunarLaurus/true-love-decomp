// 0x00422dae MATCH flags=/O1 size=48
extern int g_00429cb8;

struct S
{
    int* f_00;
    char pad_04[12];
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    void fn_004209b5();
    S* fn_00422dae(int p0);
};

S* S::fn_00422dae(int p0)
{
    fn_004209b5();
    f_00 = &g_00429cb8;
    f_10 = p0;
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    f_20 = 0;
    f_24 = 1;
    return this;
}
