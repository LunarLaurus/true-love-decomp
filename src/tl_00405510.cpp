// 0x00405510 MATCH flags=/O2 size=36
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
    virtual void v38(int, int);
};

struct S
{
    int f0;
    int f4;
    void fn_00405510(V* p0);
};

void S::fn_00405510(V* p0)
{
    p0->v38(f0, (f4 - 1) / 8 + 1);
}
