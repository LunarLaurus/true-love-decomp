// 0x00408730 MATCH flags=/O2 size=135
extern "C"
{
    struct Rect
    {
        long left;
        long top;
        long right;
        long bottom;
    };

    __declspec(dllimport) int __stdcall InvalidateRect(void* hwnd, const Rect* rect, int erase);
    __declspec(dllimport) int __stdcall UpdateWindow(void* hwnd);
}

struct Frame
{
    // STAND-IN: Frame, hwnd at +0x1c, members before it unknown
    int f00[7];
    void* hwnd;
    void fn_00410620(Rect* rect, int p, int flag);
};

struct App
{
    // STAND-IN: App, frame at +0xd0, members before it unknown
    int f00[52];
    Frame* frame;
};

extern App* g_00430af4;

struct S
{
    // STAND-IN: S, f28 at +0x28, members before it unknown
    int f00[10];
    int f28;
    int f2c;
    // STAND-IN: S, f6c at +0x6c, members before it unknown
    int f30[15];
    int f6c;
    int f70;
    // STAND-IN: S, fac at +0xac, members before it unknown
    int f74[14];
    int fac;
    int fb0;
    Rect rect;
    int fc4;
    int fc8;
    int fcc;
    void fn_00408730();
};

void S::fn_00408730()
{
    fac = fc4;
    fcc = 1;
    fb0 = rect.top;
    if (f70 || (f28 && f2c))
    {
        g_00430af4->frame->fn_00410620(&rect, f6c, 0);
        InvalidateRect(g_00430af4->frame->hwnd, &rect, 0);
        UpdateWindow(g_00430af4->frame->hwnd);
    }
}
