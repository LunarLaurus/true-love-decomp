// 0x00425c73 MATCH flags=/O1 size=40
// SYMBOL: ?fn_00425c73@@YGPAUD00425c73@@XZ
struct B00425c73
{
    B00425c73(int);
    static void* __stdcall operator new(unsigned int);
    virtual void v0();
    char data[0x1070];
};
struct D00425c73 : public B00425c73
{
    D00425c73() : B00425c73(1) {}
    virtual void v0();
};

D00425c73* __stdcall fn_00425c73()
{
    return new D00425c73;
}
