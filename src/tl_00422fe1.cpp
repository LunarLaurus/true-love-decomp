// 0x00422fe1 MATCH flags=/O1 size=42
struct S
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
    virtual void v60(int p);
    // STAND-IN: S, f10 at +0x10, members before it unknown
    int f04[3];
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    void fn_00422fe1();
};

void S::fn_00422fe1()
{
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    if (f20 && f24)
        v60(f20);
    f20 = 0;
}
