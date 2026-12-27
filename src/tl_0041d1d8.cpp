// 0x0041d1d8 MATCH flags=/O1 size=27
// SYMBOL: ?fn_0041d1d8@S@@QAEPAUCWnd@@XZ
extern "C" __declspec(dllimport) void* __stdcall GetActiveWindow();
struct CWnd { static CWnd* __stdcall FromHandle(void*); };
struct S
{
    int pad[7];
    CWnd* f1c;
    CWnd* f20;
    CWnd* fn_0041d1d8();
};

CWnd* S::fn_0041d1d8()
{
    CWnd* w = f20;
    if (!w)
    {
        w = f1c;
        if (!w)
            w = CWnd::FromHandle(GetActiveWindow());
    }
    return w;
}
