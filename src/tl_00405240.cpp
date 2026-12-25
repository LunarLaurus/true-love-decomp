// 0x00405240 MATCH flags=/O2 size=32
struct M
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual int v28(int, int);
};

struct S
{
    int f0;
    int f4;
    M f8;
    int fc, f10, f14;
    short f18;
    short f1a;
    int fn_00405240(int p0);
};

int S::fn_00405240(int p0)
{
    if (f18 < 0)
        return -1;
    M* m = &f8;
    return m->v28(p0, 1);
}
