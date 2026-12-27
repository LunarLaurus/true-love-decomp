// 0x0042523d MATCH flags=/O1 size=163
// SYMBOL: ?OnRegisteredMouseWheel@CFrameWnd@@QAEJIJ@Z
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) void* __stdcall GetFocus();
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) void* __stdcall GetParent(void*);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);

class CFrameWnd
{
public:
    long OnRegisteredMouseWheel(unsigned int, long);
    long SendMessage(unsigned int msg, unsigned int w = 0, long l = 0) { return SendMessageA(m_hWnd, msg, w, l); }
    int m00[7];
    void* m_hWnd;
};

long CFrameWnd::OnRegisteredMouseWheel(unsigned int wParam, long lParam)
{
    unsigned short keys = 0;
    keys |= (GetKeyState(0x11) < 0) ? 8 : 0;
    keys |= (GetKeyState(0x10) < 0) ? 4 : 0;
    long result;
    void* focus = GetFocus();
    void* desktop = GetDesktopWindow();
    if (focus == 0)
        result = SendMessage(0x20a, (wParam << 16) | keys, lParam);
    else
    {
        do
        {
            result = SendMessageA(focus, 0x20a, (wParam << 16) | keys, lParam);
            focus = GetParent(focus);
        } while (result == 0 && focus != 0 && focus != desktop);
    }
    return result;
}
