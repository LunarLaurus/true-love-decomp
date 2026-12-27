// 0x00424313 MATCH flags=/O1 size=56
// SYMBOL: ?fn_00424313@S@@QAEXH@Z
struct S;
struct W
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
    int pad[6];
    S* f1c;
    void fn_00422adb(int);
};
struct State { int f0; W* f4; };
State* __stdcall fn_00425c01();
void __stdcall fn_004253aa(int);
struct S
{
    void fn_00424313(int);
};

void S::fn_00424313(int a)
{
    if (a)
    {
        W* w = fn_00425c01()->f4;
        if (w && w->f1c == this)
        {
            fn_004253aa(1);
            w->fn_00422adb(1);
            w->v26();
        }
    }
}
