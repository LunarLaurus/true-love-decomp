// 0x004134a0 OPEN flags=/O2 /GX size=507
// SYMBOL: ?fn_004134a0@S@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_004134a0@S@@QAEXXZ" is 512 bytes, declared 507.
// Tried: Window repaint. One register choice is left: the original loads the scene pointer into ecx, tests it and copies it to eax; getters, casts and test spellings were varied. The stack layout needs the three rectangles declared at the top of the function.
// DISTANCE order=14 size=5 slots=0 regs_local=0 regs_eval=2 bytes=279
// 0x00427540 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_004134a0@S@@QAEXXZ|cleanup:0
// 0x00427548 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_004134a0@S@@QAEXXZ|cleanup:1
extern "C" __declspec(dllimport) int __stdcall UnrealizeObject(void*);
extern "C" __declspec(dllimport) unsigned int __stdcall RealizePalette(void*);
extern "C" __declspec(dllimport) int __stdcall PatBlt(void*, int, int, int, int, unsigned long);

struct POINT { long x, y; };
struct SIZE { long cx, cy; };
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, RECT*);

class CRect : public RECT
{
public:
    CRect() {}
    void Set(POINT p, SIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
    void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    CRect(POINT p, SIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};

class CPalette
{
public:
    int f0;
    void* m_hObject;
    int UnrealizeObject() { return ::UnrealizeObject(m_hObject); }
};

class CWnd;

class CDC
{
public:
    virtual ~CDC();
    void* m_hDC;
    char f8[0x8];
    int PatBlt(int x, int y, int w, int h, unsigned long rop) { return ::PatBlt(m_hDC, x, y, w, h, rop); }
    CPalette* SelectPalette(CPalette* palette, int background);
};

class CPaintDC : public CDC
{
public:
    CPaintDC(CWnd* wnd);
    virtual ~CPaintDC();
    char f10[0x44];
};

struct Surface
{
    void fn_00402f50(CDC* dc, RECT* dest, POINT* from);
};

struct Scene
{
    // STAND-IN: Scene, state at +0x1044, members before it unknown
    char f0[0x1044];
    int state;
};

struct App
{
    // STAND-IN: App, scene at +0xd4, members before it unknown
    char f0[0xd4];
    Scene* scene;
};
extern App* g_00430af4;

struct Draw
{
    POINT dest;
    POINT from;
};

struct S
{
    // STAND-IN: S, window handle at +0x1c, members before it unknown
    char f0[0x1c];
    void* m_hWnd;
    char f20[0xbd8 - 0x20];
    Surface* first;
    Surface* second;
    char fbe0[0x181c - 0xbe0];
    CPalette* palette;
    int f1820;
    int blank;
    char f1828[0x2434 - 0x1828];
    int f2434;
    char f2438[0xc];
    int f2444;
    int f2448;

    void fn_00410190(Draw* draws, SIZE* sizes);
    void fn_004134a0();
};

void S::fn_004134a0()
{
    CPaintDC dc((CWnd*)this);
    CRect one;
    CRect two;
    CRect full;
    Draw draws[2];
    SIZE sizes[2];
    palette->UnrealizeObject();
    CPalette* old = dc.SelectPalette(palette, 0);
    RealizePalette(dc.m_hDC);
    if (blank)
    {
        CRect rect;
        GetClientRect(m_hWnd, &rect);
        dc.PatBlt(rect.left, rect.top, rect.Width(), rect.Height(), 0x42);
    }
    else
    {
        Scene* scene = g_00430af4->scene;
        if (!scene)
            return;
        if (scene->state == 0x90 && f2434 != -1 && (f2444 || f2448))
        {
            fn_00410190(draws, sizes);
            one.Set(draws[0].dest, sizes[0]);
            first->fn_00402f50(&dc, &one, &draws[0].from);
            two.Set(draws[1].dest, sizes[1]);
            second->fn_00402f50(&dc, &two, &draws[1].from);
        }
        else
        {
            POINT from;
            from.x = 0;
            from.y = 0;
            full.Set(0, 0, 640, 400);
            first->fn_00402f50(&dc, &full, &from);
        }
    }
    dc.SelectPalette(old, 0);
}
