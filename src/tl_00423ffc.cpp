// 0x00423ffc MATCH flags=/O1 size=41
// SYMBOL: ?fn_00423ffc@S@@QAEXHHH@Z
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct W { int pad[7]; void* m_hWnd; };
struct M { void* hwnd; unsigned int message; unsigned int wParam; long lParam; };
M* __stdcall fn_0041e45d();
struct S
{
    W* fn_004244c4();
    void fn_00423ffc(int, int, int);
};

void S::fn_00423ffc(int, int, int)
{
    W* w = fn_004244c4();
    if (w)
    {
        M* m = fn_0041e45d();
        SendMessageA(w->m_hWnd, 0x114, m->wParam, m->lParam);
    }
}
