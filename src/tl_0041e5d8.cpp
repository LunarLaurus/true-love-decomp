// 0x0041e5d8 MATCH flags=/O1 /Oy- size=47
struct Wnd;

extern Wnd* __stdcall fn_0041e552(void* hwnd);
extern int __stdcall fn_0041e36a(Wnd* wnd, void* hwnd, unsigned int message, unsigned int wParam, long lParam);

int __stdcall fn_0041e5d8(void* hwnd, unsigned int message, unsigned int wParam, long lParam)
{
    if (message == 0x360)
        return 1;
    Wnd* wnd = fn_0041e552(hwnd);
    return fn_0041e36a(wnd, hwnd, message, wParam, lParam);
}
