// 0x00405c10 MATCH flags=/O2 size=55
// SYMBOL: ?fn_00405c10@S@@QAEXH@Z
extern "C" __declspec(dllimport) void* __stdcall SetCapture(void*);
struct CWnd { static CWnd* __stdcall FromHandle(void*); };
struct View { int unk0[7]; void* m_hWnd; CWnd* SetCapture() { return CWnd::FromHandle(::SetCapture(m_hWnd)); } };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;
struct S { char pad[0xa4]; int held; int mode; void fn_00405c10(int); };

void S::fn_00405c10(int)
{
    if (mode > 0 && mode <= 2)
    {
        held = 1;
        g_00430af4->fd0->SetCapture();
    }
}
