// 0x00425eeb MATCH flags=/O1 size=28
// SYMBOL: ?fn_00425eeb@@YGPAUD00425eeb@@XZ
struct Pool { void* fn_0041532e(); };
extern "C" Pool g_00432678;
struct B00425eeb
{
    int f4;
    B00425eeb() : f4(0) {}
    virtual void v0();
};
struct D00425eeb : public B00425eeb
{
    virtual void v0();
    static void* __stdcall operator new(unsigned int) { return g_00432678.fn_0041532e(); }
};

D00425eeb* __stdcall fn_00425eeb()
{
    return new D00425eeb;
}
