// 0x00406830 MATCH flags=/O2 size=424
// SYMBOL: ?fn_00406830@S@@QAEXHIH@Z
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect() {}
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
extern "C" __declspec(dllimport) void* __stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);
extern "C" __declspec(dllimport) unsigned int __stdcall SetSystemPaletteUse(void*, unsigned int);
extern "C" __declspec(dllimport) long __stdcall ChangeDisplaySettingsA(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(tagRECT*, unsigned long, int);
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
struct CDC
{
    int vtable;
    void* m_hDC;
    static CDC* __stdcall FromHandle(void*);
    void* GetSafeHdc() const { return this == 0 ? 0 : m_hDC; }
};
struct CWnd
{
    static CWnd* __stdcall FromHandle(void*);
    int unk0[7];
    void* m_hWnd;
    void fn_0041df00(const void*, int, int, int, int, unsigned int);
    void fn_00420438(int);
    void fn_00425208(int, unsigned int, int);
    void fn_0040f430();
    void Invalidate(int erase) { ::InvalidateRect(m_hWnd, 0, erase); }
};
extern "C" const int g_00432460;
extern "C" char g_00430a30[];
struct S : public CWnd
{
    char pad[0xb0];
    CWnd* view;
    char padd4[0x3c];
    unsigned long style;
    void fn_00406830(int, unsigned int, int);
};

void S::fn_00406830(int state, unsigned int cx, int cy)
{
    fn_00425208(state, cx, cy);
    CDC* dc = CDC::FromHandle(GetDC(m_hWnd));
    if (state != 1)
    {
        SetSystemPaletteUse(dc->GetSafeHdc(), 2);
        if (view)
            view->fn_0040f430();
    }
    else
        SetSystemPaletteUse(dc->GetSafeHdc(), 1);
    ReleaseDC(m_hWnd, dc->m_hDC);
    if (state == 2)
    {
        ChangeDisplaySettingsA(g_00430a30, 0);
        CRect rect(0, 0, 644, 484);
        AdjustWindowRect(&rect, style, 0);
        fn_0041df00(&g_00432460, rect.left - 2, rect.top - 2, rect.Width(), rect.Height(), 0x20);
        view->fn_00420438(0);
    }
    else
    {
        ChangeDisplaySettingsA(0, 0);
        CWnd::FromHandle(GetDesktopWindow())->Invalidate(1);
        if (state != 1)
        {
            CRect rect(0, 0, 644, 404);
            AdjustWindowRect(&rect, style, 0);
            fn_0041df00(&g_00432460, rect.left, rect.top, rect.Width(), rect.Height(), 0);
            fn_00420438(0);
            if (view)
                view->fn_00420438(0);
        }
    }
}
