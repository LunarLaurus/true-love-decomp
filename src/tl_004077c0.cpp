// 0x004077c0 MATCH flags=/O2 size=45
// SYMBOL: ?fn_004077c0@S@@QAEXXZ
extern "C" __declspec(dllimport) void* __stdcall SetCapture(void*);
struct CWnd { static CWnd* __stdcall FromHandle(void*); };
struct View { int unk0[7]; void* m_hWnd; CWnd* SetCapture() { return CWnd::FromHandle(::SetCapture(m_hWnd)); } };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;
struct S { char pad0[0x4c]; int step; char pad50[0x84]; int held; void fn_004077c0(); };

void S::fn_004077c0()
{
    if (step)
    {
        held = 1;
        g_00430af4->fd0->SetCapture();
    }
}
