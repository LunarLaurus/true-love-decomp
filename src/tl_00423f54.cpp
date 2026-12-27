// 0x00423f54 MATCH flags=/O1 /GX size=168
// SYMBOL: ?fn_00423f54@S@@QAEHIHPAX0@Z
// 0x00427988 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_00423f54@S@@QAEHIHPAX0@Z|cleanup:0
// 0x00427990 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00423f54@S@@QAEHIHPAX0@Z|cleanup:1
struct S;
struct Target
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(unsigned int, int, void*, void*);
};
struct App { char pad[0xc4]; S* fc4; };
App* __stdcall fn_004259cf();
struct State { int f0; Target* f4; };
State* __stdcall fn_00425c01();
struct Frame
{
    S* old;
    App* app;
    Frame(S* s)
    {
        app = fn_004259cf();
        old = app->fc4;
        app->fc4 = s;
    }
    ~Frame() { app->fc4 = old; }
};
struct S
{
    Target* fn_004244c4();
    int fn_0041d37f(unsigned int, int, void*, void*);
    int fn_00423f54(unsigned int, int, void*, void*);
};

int S::fn_00423f54(unsigned int id, int code, void* extra, void* info)
{
    Frame frame(this);
    Target* view = fn_004244c4();
    if (view && view->v3(id, code, extra, info))
        return 1;
    if (fn_0041d37f(id, code, extra, info))
        return 1;
    Target* a = fn_00425c01()->f4;
    if (a && a->v3(id, code, extra, info))
        return 1;
    return 0;
}
