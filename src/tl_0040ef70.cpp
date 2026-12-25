// 0x0040ef70 MATCH flags=/O2 size=20
struct S;

struct V
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38(S*, int);
};

struct S
{
    void fn_0040ef70(V* p0);
};

void S::fn_0040ef70(V* p0)
{
    p0->v38(this, 0x200);
}
