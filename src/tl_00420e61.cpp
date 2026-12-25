// 0x00420e61 MATCH flags=/O1 size=45
struct S
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual int v28(int, int);
    int fn_00420e61();
};

int S::fn_00420e61()
{
    int a = v28(0, 1);
    int b = v28(0, 2);
    v28(a, 0);
    return b;
}
