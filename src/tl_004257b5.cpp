// 0x004257b5 MATCH flags=/O1 /GX size=52
// SYMBOL: ?fn_004257b5@@YGPAUT004257b5@@XZ
// 0x0042762c MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_004257b5@@YGPAUT004257b5@@XZ|cleanup:0
// 0x00427635 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_004257b5@@YGPAUT004257b5@@XZ|cleanup:1
struct T004257b5
{
    char data[280];
    T004257b5();
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*);
};

T004257b5* __stdcall fn_004257b5()
{
    return new T004257b5;
}
