// 0x0041cab9 MATCH flags=/O1 size=55
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void* hwnd, unsigned int message, unsigned int wParam,
    long lParam);

struct W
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
    virtual void v6c(int a, int b);
    // STAND-IN: W, hwnd at +0x1c, members before it unknown
    int f04[6];
    void* hwnd;
};

extern W* fn_00414d20();

struct S
{
    // STAND-IN: S, f84 at +0x84, members before it unknown
    int f00[33];
    int f84;
    void fn_0041cab9(int a, int b);
};

void S::fn_0041cab9(int a, int b)
{
    W* w = fn_00414d20();
    f84 = 0;
    PostMessageA(w->hwnd, 0x36a, 0, 0);
    w->v6c(a, b);
}
