// 0x00425cbb MATCH flags=/O1 /GX size=50
// SYMBOL: ?fn_00425cbb@@YGPAUT00425cbb@@XZ
// 0x004277b8 MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_00425cbb@@YGPAUT00425cbb@@XZ|cleanup:0
// 0x004277c1 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00425cbb@@YGPAUT00425cbb@@XZ|cleanup:1
struct T00425cbb
{
    char data[0x3c];
    T00425cbb();
    static void __stdcall operator delete(void*);
};

T00425cbb* __stdcall fn_00425cbb()
{
    return new T00425cbb;
}
