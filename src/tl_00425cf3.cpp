// 0x00425cf3 MATCH flags=/O1 /GX size=64
// SYMBOL: ?fn_00425cf3@@YGPAUD00425cf3@@XZ
// 0x004277cc MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00425cf3@@YGPAUD00425cf3@@XZ|cleanup:0
// 0x004277d6 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00425cf3@@YGPAUD00425cf3@@XZ|cleanup:1
struct Pool { void* fn_0041532e(); };
extern "C" Pool g_004323f8;
struct B00425cf3
{
    B00425cf3();
    virtual void v0();
    char data[0x38];
};
struct D00425cf3 : public B00425cf3
{
    D00425cf3() {}
    static void __cdecl operator delete(void*);
    virtual void v0();
    static void* __stdcall operator new(unsigned int) { return g_004323f8.fn_0041532e(); }
};

D00425cf3* __stdcall fn_00425cf3()
{
    return new D00425cf3;
}
