// 0x0041dea8 MATCH flags=/O1 size=49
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
    virtual int v7c(int a, int b, int c);
};

extern int __stdcall fn_0041e1dd(void* hwnd, int a, int b, int c);

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    void* hwnd;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    Target* target;
    int fn_0041dea8(int a, int b, int c);
};

int S::fn_0041dea8(int a, int b, int c)
{
    if (!target)
        return fn_0041e1dd(hwnd, a, b, c);
    return target->v7c(a, b, c);
}
