// 0x00415029 MATCH flags=/O1 size=42
extern int g_004296d0;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    int f_10;
    char pad_14[128];
    int f_94;
    void fn_0042121d(int);
    S* fn_00415029(int p0, int p1);
};

S* S::fn_00415029(int p0, int p1)
{
    fn_0042121d(p0);
    f_0c = 0;
    f_10 = 0;
    f_94 = p1;
    f_00 = &g_004296d0;
    return this;
}
