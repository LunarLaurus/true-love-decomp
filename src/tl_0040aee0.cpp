// 0x0040aee0 MATCH flags=/O2 size=95
struct E
{
    char a, b, c, d;
};

struct D
{
    void fn_0040ff70(int p0, int p1, E* p2);
    void fn_004106f0(int p0);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd0, layout unknown
    char pad_0000[0xd0];
    D* fd0;
};
extern G* g_00430af4;

int fn_0040aee0()
{
    E buf[254];
    for (int i = 0; i < 254; i++)
    {
        buf[i].c = 0;
        buf[i].b = 0;
        buf[i].a = 0;
        buf[i].d = 1;
    }
    g_00430af4->fd0->fn_0040ff70(1, 254, buf);
    g_00430af4->fd0->fn_004106f0(1);
    return 1;
}
