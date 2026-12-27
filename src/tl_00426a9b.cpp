// 0x00426a9b MATCH flags=/O1 size=28
// SYMBOL: ?fn_00426a9b@@YGPAUD00426a9b@@XZ
struct Pool { void* fn_0041532e(); };
extern "C" Pool g_00432ad0;
struct B00426a9b
{
    int f4;
    B00426a9b() : f4(0) {}
    virtual void v0();
};
struct D00426a9b : public B00426a9b
{
    virtual void v0();
    static void* __stdcall operator new(unsigned int) { return g_00432ad0.fn_0041532e(); }
};

D00426a9b* __stdcall fn_00426a9b()
{
    return new D00426a9b;
}
