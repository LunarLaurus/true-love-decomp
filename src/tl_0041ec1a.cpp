// 0x0041ec1a MATCH flags=/O1 size=30
struct V
{
    virtual void v00();
    virtual void v04(int);
};

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    V* f34;
    void fn_0041e492();
    void fn_0041ec1a();
};

void S::fn_0041ec1a()
{
    if (f34)
        f34->v04(1);
    f34 = 0;
    fn_0041e492();
}
