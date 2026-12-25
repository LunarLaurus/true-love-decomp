// 0x0041fe9a MATCH flags=/O1 size=66
extern "C" __declspec(dllimport) void* __stdcall GetParent(void* hwnd);

struct Wnd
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
    virtual int v90(void** p);
};

extern Wnd* __stdcall fn_0041e552(void* hwnd);

int __stdcall fn_0041fe9a(void* stop, void** p)
{
    void* hwnd = *p;
    while (hwnd)
    {
        Wnd* wnd = fn_0041e552(hwnd);
        if (wnd && wnd->v90(p))
            return 1;
        if (hwnd == stop)
            break;
        hwnd = GetParent(hwnd);
    }
    return 0;
}
