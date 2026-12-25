// 0x0041fedc MATCH flags=/O1 size=45
struct O
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    int f38;
    int f3c;
    int f40;
};

struct M
{
    O* fn_004264a2(void (*p0)());
};
extern M g_00430be8;
extern void fn_004257b5();

struct S
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4();
    virtual int va8(int, int, int, int);
    int fn_0041fedc(int p0);
};

int S::fn_0041fedc(int p0)
{
    O* o = g_00430be8.fn_004264a2(fn_004257b5);
    return va8(o->f38, o->f3c, o->f40, p0);
}
