// 0x004242ee MATCH flags=/O1 size=37
struct S;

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
    virtual int v88();
    // STAND-IN: Target, f1c at +0x1c, members before it unknown
    int f04[6];
    S* f1c;
};

struct ThreadState
{
    int f00;
    Target* f04;
};

extern ThreadState* fn_00425c01();

struct S
{
    int fn_004242ee();
};

int S::fn_004242ee()
{
    Target* t = fn_00425c01()->f04;
    if (t && t->f1c == this)
        return t->v88();
    return 1;
}
