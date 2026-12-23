// 0x0041c7e6 MATCH flags=/O1 size=39
extern char g_00429e54;

struct S
{
    void* p;
    int a, b, c, d, e, f;
    S(int);
};

S::S(int x)
{
    a = 0;
    c = 0;
    d = 0;
    e = 0;
    p = &g_00429e54;
    b = 0x11;
    f = x;
}
