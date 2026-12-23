// 0x00421cdd MATCH flags=/O1 size=20
extern char g_00429520;

struct S
{
    void* p;
    int a, b, c;
    S();
};

S::S()
{
    p = &g_00429520;
    a = 0;
    b = 0;
    c = 0;
}
