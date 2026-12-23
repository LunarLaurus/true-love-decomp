// 0x0041c66a MATCH flags=/O1 size=35
extern char g_00429e88;

struct S
{
    void* p;
    int a, b, c, d, e, f;
    S(int);
};

S::S(int x)
{
    c = 0;
    d = 0;
    b = 0;
    a = 0;
    e = 0;
    p = &g_00429e88;
    f = x;
}
