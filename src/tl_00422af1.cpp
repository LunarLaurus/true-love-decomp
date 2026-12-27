// 0x00422af1 MATCH flags=/O1 size=34
// SYMBOL: ?fn_00422af1@S@@QAEXPAUC@@@Z
struct T
{
    virtual void v0(int);
    virtual void v1();
    virtual void v2(int);
};
struct C
{
    virtual void v0(int);
};
struct S
{
    char pad[0xa8];
    T* m;
    void fn_00422af1(C*);
};

void S::fn_00422af1(C* a)
{
    if (!m)
        a->v0(0);
    else
        m->v2((int)a);
}
