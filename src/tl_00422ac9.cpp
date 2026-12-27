// 0x00422ac9 MATCH flags=/O1 size=18
// SYMBOL: ?fn_00422ac9@S@@QAEXH@Z
struct T
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int);
};
struct S
{
    char pad[0x80];
    T* m;
    void fn_00422ac9(int a);
};

void S::fn_00422ac9(int a)
{
    m->v7(a);
}
