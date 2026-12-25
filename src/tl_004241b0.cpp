// 0x004241b0 MATCH flags=/O1 size=55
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
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0(int message, int value, int extra);
    // STAND-IN: S, f24 at +0x24, members before it unknown
    int f04[8];
    unsigned int f24;
    int fn_0041df76();
    void fn_004241b0(int value);
};

void S::fn_004241b0(int value)
{
    int v;
    if (f24 & 0x20)
        v = 1;
    else
        v = value;
    if (!fn_0041df76())
        v = 0;
    va0(0x86, v, 0);
}
