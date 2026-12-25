// 0x0041d1f3 MATCH flags=/O1 size=64
extern "C"
{
    struct Msg
    {
        void* hwnd;
        unsigned int message;
        unsigned int wParam;
        long lParam;
        unsigned long time;
        long x;
        long y;
    };

    __declspec(dllimport) int __stdcall GetMessageA(Msg* msg, void* hwnd, unsigned int min, unsigned int max);
    __declspec(dllimport) int __stdcall TranslateMessage(const Msg* msg);
    __declspec(dllimport) long __stdcall DispatchMessageA(const Msg* msg);
}

struct S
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
    virtual int v58(Msg* msg);
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    Msg msg;
    int fn_0041d1f3();
};

int S::fn_0041d1f3()
{
    if (!GetMessageA(&msg, 0, 0, 0))
        return 0;
    if (msg.message != 0x36a && !v58(&msg))
    {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    return 1;
}
