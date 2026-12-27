// 0x00422725 MATCH flags=/O1 size=117
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void *, void *);
extern "C" __declspec(dllimport) void *__stdcall GetWindow(void *, unsigned int);
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(void *);
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void *, void *);
extern "C" __declspec(dllimport) int __stdcall PtInRect(const void *, long, long);

struct Point { long x, y; };
struct Rect { long l, t, r, b; };
void *__stdcall fn_00422725(void *window, Point point)
{
    ClientToScreen(window, &point);
    void *child = GetWindow(window, 5);
    for (; child != 0; child = GetWindow(child, 2)) {
        if ((unsigned short)GetDlgCtrlID(child) != 0xffff && (GetWindowLongA(child, -16) & 0x10000000)) {
            Rect rect;
            GetWindowRect(child, &rect);
            if (PtInRect(&rect, point.x, point.y))
                return child;
        }
    }
    return 0;
}
