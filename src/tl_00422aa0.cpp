// 0x00422aa0 MATCH flags=/O1 size=19
// SYMBOL: ?fn_00422aa0@S@@QAEHXZ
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
    virtual int v8();
};
struct S
{
    char pad[0x80];
    T* m;
    int fn_00422aa0();
};

int S::fn_00422aa0()
{
    if (m)
        return m->v8();
    return 1;
}
