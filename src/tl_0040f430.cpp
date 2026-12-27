// 0x0040f430 MATCH flags=/O2 size=105
// SYMBOL: ?fn_0040f430@View@@QAEXXZ
extern "C" __declspec(dllimport) void* __stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);
extern "C" __declspec(dllimport) int __stdcall UnrealizeObject(void*);
extern "C" __declspec(dllimport) unsigned int __stdcall RealizePalette(void*);
struct CPalette { int vtable; void* m_hObject; };
struct CDC
{
    int vtable;
    void* m_hDC;
    static CDC* __stdcall FromHandle(void*);
    CPalette* SelectPalette(CPalette*, int);
};
struct View
{
    int unk0[7];
    void* m_hWnd;
    char pad[0x17fc];
    CPalette* palette;
    void fn_0040f430();
};

void View::fn_0040f430()
{
    if (palette)
    {
        CDC* dc = CDC::FromHandle(GetDC(m_hWnd));
        UnrealizeObject(palette->m_hObject);
        CPalette* old = dc->SelectPalette(palette, 0);
        RealizePalette(dc->m_hDC);
        dc->SelectPalette(old, 0);
        ReleaseDC(m_hWnd, dc->m_hDC);
    }
}
