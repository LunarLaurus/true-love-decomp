// 0x004238bb MATCH flags=/O1 /GX- size=152
extern "C" __declspec(dllimport) void *__stdcall GetDesktopWindow(void);
extern "C" __declspec(dllimport) void *__stdcall GetWindow(void *, unsigned int);
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void *, int);

struct Wnd { char pad0[0x1c]; void *handle; char pad20[4]; unsigned int flags; };
Wnd *__stdcall fn_0041e552(void *);
int __stdcall fn_00423710(void *, void *);
struct Frame : Wnd { void fn_004238bb(int show); };

void Frame::fn_004238bb(int show)
{
    void *window = GetWindow(GetDesktopWindow(), 5);
    while (window != 0) {
        Wnd *w = fn_0041e552(window);
        if (w != 0 && handle != window && fn_00423710(handle, window)) {
            unsigned long style = GetWindowLongA(window, -16);
            if (!show && (style & 0x18000000) == 0x10000000) {
                ShowWindow(window, 0);
                w->flags |= 2;
            } else if (show && !(style & 0x18000000) && (w->flags & 2)) {
                ShowWindow(window, 4);
                w->flags &= ~2;
            }
        }
        window = GetWindow(window, 2);
    }
}
