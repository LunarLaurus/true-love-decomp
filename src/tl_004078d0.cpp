// 0x004078d0 MATCH flags=/O2 size=38
// SYMBOL: ?fn_004078d0@S@@QAEXXZ
extern "C" __declspec(dllimport) void* __stdcall SetCapture(void*);
struct CWnd { static CWnd* __stdcall FromHandle(void*); };
struct View { int unk0[7]; void* m_hWnd; CWnd* SetCapture() { return CWnd::FromHandle(::SetCapture(m_hWnd)); } };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;
struct S { char pad[0xd4]; int held; void fn_004078d0(); };

void S::fn_004078d0()
{
    held = 1;
    g_00430af4->fd0->SetCapture();
}
