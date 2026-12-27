// 0x004256f3 MATCH flags=/O1 /GX size=49
// SYMBOL: ?fn_004256f3@@YGPAUT004256f3@@XZ
// 0x004275dc MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_004256f3@@YGPAUT004256f3@@XZ|cleanup:0
// 0x004275e5 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_004256f3@@YGPAUT004256f3@@XZ|cleanup:1
struct T004256f3
{
    char data[60];
    T004256f3();
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*);
};

T004256f3* __stdcall fn_004256f3()
{
    return new T004256f3;
}
