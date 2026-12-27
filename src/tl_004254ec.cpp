// 0x004254ec MATCH flags=/O1 size=64
// SYMBOL: ?fn_004254ec@S@@QAEHXZ
struct T
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
};
extern "C" T* g_00430b38;
extern "C" int g_0042f6ec;
struct S
{
    char pad[0x80];
    T* f80;
    int fn_004254ec();
};

int S::fn_004254ec()
{
    if (g_00430b38)
    {
        if (!f80)
            f80 = g_00430b38;
        g_00430b38 = 0;
    }
    if (f80)
        f80->v3(0);
    else
        g_0042f6ec = 0;
    return 1;
}
