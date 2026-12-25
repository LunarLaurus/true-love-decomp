// 0x0041de8e MATCH flags=/O1 size=26
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(void*, int);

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
    virtual int v74();
};

struct S
{
    int f0, f4, f8, fc, f10, f14, f18;
    void* f1c;
    int f20, f24, f28, f2c, f30, f34;
    V* f38;
    int fn_0041de8e();
};

int S::fn_0041de8e()
{
    if (!f38)
        return GetWindowLongA(f1c, -20);
    return f38->v74();
}
