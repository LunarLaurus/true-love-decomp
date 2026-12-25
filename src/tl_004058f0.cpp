// 0x004058f0 MATCH flags=/O2 size=65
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
}

struct Panel
{
    void fn_004033c0(Rect* rect, int flags);
};

struct Frame
{
    // STAND-IN: Frame, hwnd at +0x1c, members before it unknown
    int f00[7];
    void* hwnd;
    // STAND-IN: Frame, panel at +0xbd8, members before it unknown
    int f20[750];
    Panel* panel;
};

struct App
{
    // STAND-IN: App, frame at +0xd0, members before it unknown
    int f00[52];
    Frame* frame;
};

extern App* g_00430af4;

void __stdcall fn_004058f0(Rect rect)
{
    g_00430af4->frame->panel->fn_004033c0(&rect, 0xff);
    InvalidateRect(g_00430af4->frame->hwnd, &rect, 0);
}
