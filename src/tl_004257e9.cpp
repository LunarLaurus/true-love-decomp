// 0x004257e9 MATCH flags=/O1 size=21
// SYMBOL: ?fn_004257e9@@YGPAUA@@XZ
struct A
{
    A() {}
    static void* __stdcall operator new(unsigned int);
    virtual void v0();
    char data[44];
};

A* __stdcall fn_004257e9()
{
    return new A;
}
