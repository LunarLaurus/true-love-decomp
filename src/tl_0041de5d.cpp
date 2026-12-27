// 0x0041de5d MATCH flags=/O1 size=23
// SYMBOL: ?fn_0041de5d@S@@QAEXHHH@Z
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
    virtual void v21(int, int, int);
};
struct S
{
    int pad[13];
    T* f34;
    void fn_0041de5d(int, int, int);
};

void S::fn_0041de5d(int a, int b, int c)
{
    f34->v21(a, b, c);
}
