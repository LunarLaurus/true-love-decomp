// 0x00423730 MATCH flags=/O1 size=284
// SYMBOL: ?fn_00423730@S@@QAEXXZ
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) void* __stdcall GetWindow(void*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall IsWindowEnabled(void*);
extern "C" __declspec(dllimport) int __stdcall EnableWindow(void*, int);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct W { int pad[7]; void* m_hWnd; };
W* __stdcall fn_0041e552(void*);
int __stdcall fn_00423710(void*, void*);
struct S
{
    int pad[40];
    unsigned int fa0;
    void** fa4;
    W* fn_0041fa96();
    void fn_00423730();
};

void S::fn_00423730()
{
    if (++fa0 > 1)
        return;
    W* parent = fn_0041fa96();
    int count = 0;
    void* h = GetWindow(GetDesktopWindow(), 5);
    while (h)
    {
        if (IsWindowEnabled(h) && fn_0041e552(h) && fn_00423710(parent->m_hWnd, h) && !SendMessageA(h, 0x36c, 0, 0))
            count++;
        h = GetWindow(h, 2);
    }
    if (!count)
        return;
    fa4 = new void*[count + 1];
    count = 0;
    h = GetWindow(GetDesktopWindow(), 5);
    while (h)
    {
        if (IsWindowEnabled(h) && fn_0041e552(h) && fn_00423710(parent->m_hWnd, h) && !SendMessageA(h, 0x36c, 0, 0))
        {
            EnableWindow(h, 0);
            fa4[count] = h;
            count++;
        }
        h = GetWindow(h, 2);
    }
    fa4[count] = 0;
}
