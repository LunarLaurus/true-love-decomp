// 0x0041dfb8 MATCH flags=/O1 size=33
extern "C" __declspec(dllimport) void* __stdcall SetFocus(void*);
extern void* __stdcall fn_0041e52b(void*);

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
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void* vac();
};

struct S
{
    int f0, f4, f8, fc, f10, f14, f18;
    void* f1c;
    int f20, f24, f28, f2c, f30, f34;
    V* f38;
    void* fn_0041dfb8();
};

void* S::fn_0041dfb8()
{
    if (!f38)
        return fn_0041e52b(SetFocus(f1c));
    return f38->vac();
}
