// 0x00425e9a MATCH flags=/O1 size=38
// SYMBOL: ?fn_00425e9a@@YGPAUD00425e9a@@XZ
struct Pool { void* fn_0041532e(); };
extern "C" Pool g_004326a0;
struct B00425e9a
{
    B00425e9a();
    virtual void v0();
};
struct D00425e9a : public B00425e9a
{
    virtual void v0();
    static void* __stdcall operator new(unsigned int) { return g_004326a0.fn_0041532e(); }
};

D00425e9a* __stdcall fn_00425e9a()
{
    return new D00425e9a;
}
