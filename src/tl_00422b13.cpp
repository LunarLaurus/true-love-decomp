// 0x00422b13 MATCH flags=/O1 size=26
// SYMBOL: ?fn_00422b13@S@@QAEHH@Z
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
    virtual int v12(int);
};
struct S
{
    char pad[0x80];
    T* m;
    int fn_00422b13(int a);
};

int S::fn_00422b13(int a)
{
    if (m)
        return m->v12(a);
    return 0;
}
