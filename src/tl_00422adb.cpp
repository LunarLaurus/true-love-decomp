// 0x00422adb MATCH flags=/O1 size=22
struct Obj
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
    virtual void v24(int p);
};

struct S
{
    // STAND-IN: S, f80 at +0x80, members before it unknown
    int f00[32];
    Obj* f80;
    void fn_00422adb(int p);
};

void S::fn_00422adb(int p)
{
    if (f80)
        f80->v24(p);
}
