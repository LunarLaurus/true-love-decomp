// 0x00425d9e MATCH flags=/O1 /GX size=49
// SYMBOL: ?fn_00425d9e@@YGPAUT00425d9e@@XZ
// 0x004277e0 MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_00425d9e@@YGPAUT00425d9e@@XZ|cleanup:0
// 0x004277e9 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00425d9e@@YGPAUT00425d9e@@XZ|cleanup:1
struct T00425d9e
{
    char data[0x10];
    T00425d9e();
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*);
};

T00425d9e* __stdcall fn_00425d9e()
{
    return new T00425d9e;
}
