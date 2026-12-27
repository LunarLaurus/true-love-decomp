// 0x0041cfeb MATCH flags=/O1 size=88
// SYMBOL: ?fn_0041cfeb@@YGJHIJ@Z
extern "C" __declspec(dllimport) long __stdcall CallNextHookEx(void*, int, unsigned int, long);
struct T004257b5;
T004257b5* __stdcall fn_004257b5();
struct State { char pad[0x14]; char f14; char pad2[0x1b]; void* f30; char pad3[0x1c]; void* f50; void* f54; };
struct CThreadLocalObject
{
    State* fn_004264a2(T004257b5* (__stdcall*)());
};
extern "C" CThreadLocalObject g_00430be8;
struct T
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual long v28(int, long);
};
State* __stdcall fn_00425c01();
T* __stdcall fn_0041cc7e();

long __stdcall fn_0041cfeb(int code, unsigned int wp, long lp)
{
    State* s = fn_00425c01();
    if (!s->f14 && (code >= 0 || code == 0x8001))
    {
        T* t = fn_0041cc7e();
        if (t)
            return t->v28(code, lp);
    }
    State* state = g_00430be8.fn_004264a2(fn_004257b5);
    return CallNextHookEx(state->f30, code, wp, lp);
}
