// 0x00422c75 MATCH flags=/O1 /Oy- size=56
struct Target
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
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual int v8c(int a, int b, int c);
    int fn_00422b8e(int a, int b, int c);
};

struct ThreadState
{
    int f00;
    Target* target;
};

extern ThreadState* fn_00425c01();

int __stdcall fn_00422c75(int a, int b, int c)
{
    Target* target = fn_00425c01()->target;
    if (target)
        return target->v8c(a, b, c);
    return ((Target*)0)->fn_00422b8e(a, b, c);
}
