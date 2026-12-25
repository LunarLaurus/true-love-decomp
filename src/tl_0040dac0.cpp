// 0x0040dac0 MATCH flags=/O2 size=58
struct N
{
    void fn_00408dd0(char* p0);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xc4, layout unknown
    char pad_0000[0xc4];
    N* fc4;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    void fn_00409d40(char* p0);
    int fn_0040dac0();
};

int S::fn_0040dac0()
{
    char buf[12];
    fn_00409d40(buf);
    g_00430af4->fc4->fn_00408dd0(buf);
    f1044 = -1;
    return 1;
}
