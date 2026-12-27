// 0x0041ccf2 MATCH flags=/O1 size=18
// SYMBOL: ?fn_0041ccf2@S@@QAEXXZ
struct S
{
    virtual void v0();
    virtual void v1(int);
    int pad[8];
    int f24;
    void fn_0041ccf2();
};

void S::fn_0041ccf2()
{
    if (f24 && this)
        v1(1);
}
