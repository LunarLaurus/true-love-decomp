// 0x00422ab3 MATCH flags=/O1 size=22
// SYMBOL: ?fn_00422ab3@S@@QAEXH@Z
struct T
{
    virtual void v0();
    virtual void v1(int);
};
struct S
{
    char pad[0xa8];
    T* m;
    void fn_00422ab3(int a);
};

void S::fn_00422ab3(int a)
{
    if (m)
        m->v1(a);
}
