// 0x00422adb MATCH flags=/O1 size=22
struct V
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void v24(int);
};

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    V* f80;
    void fn_00422adb(int p0);
};

void S::fn_00422adb(int p0)
{
    if (f80)
        f80->v24(p0);
}
