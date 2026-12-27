// 0x004257fe MATCH flags=/O1 size=21
// SYMBOL: ?fn_004257fe@@YGPAUB@@XZ
struct B
{
    B() {}
    static void* __stdcall operator new(unsigned int);
    virtual void v0();
};

B* __stdcall fn_004257fe()
{
    return new B;
}
