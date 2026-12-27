// 0x0041fdd5 MATCH flags=/O1 size=154
extern "C" __declspec(dllimport) void *__stdcall GetParent(void *);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void *, void *);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void *, void *);
extern "C" __declspec(dllimport) int __stdcall EqualRect(const void *, const void *);
extern "C" __declspec(dllimport) void *__stdcall DeferWindowPos(void *, void *, void *, int, int, int, int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(void *, void *, int, int, int, int, unsigned int);

struct Point { long x, y; };
struct Rect { long left, top, right, bottom; };
struct Params { void *hdwp; };
void __stdcall fn_0041fdd5(Params *layout, void *window, const Rect *rect)
{
    void *parent = GetParent(window);
    if (layout != 0 && layout->hdwp == 0)
        return;
    Rect old;
    GetWindowRect(window, &old);
    ScreenToClient(parent, &((Point *)&old)[0]);
    ScreenToClient(parent, &((Point *)&old)[1]);
    if (EqualRect(&old, rect))
        return;
    if (layout != 0)
        layout->hdwp = DeferWindowPos(layout->hdwp, window, 0, rect->left, rect->top, rect->right - rect->left, rect->bottom - rect->top, 0x14);
    else
        SetWindowPos(window, 0, rect->left, rect->top, rect->right - rect->left, rect->bottom - rect->top, 0x14);
}
