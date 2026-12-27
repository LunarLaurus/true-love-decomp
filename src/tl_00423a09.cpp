// 0x00423a09 MATCH flags=/O1 size=170
// SYMBOL: ?NotifyFloatingWindows@CFrameWnd@@QAEXK@Z
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) void* __stdcall GetWindow(void*, unsigned int);

int __stdcall fn_00423710(void*, void*);

class CWnd
{
public:
    unsigned long GetStyle() const;
    int IsWindowEnabled() const;
    long SendMessage(unsigned int msg, unsigned int w = 0, long l = 0) { return SendMessageA(m_hWnd, msg, w, l); }
    int m00[7];
    void* m_hWnd;
    int m20;
    unsigned int m_nFlags;
};

class CFrameWnd : public CWnd
{
public:
    CFrameWnd* GetTopLevelFrame() const;
    void NotifyFloatingWindows(unsigned long);
};

void CFrameWnd::NotifyFloatingWindows(unsigned long flags)
{
    CFrameWnd* parent = (GetStyle() & 0x40000000) ? this : GetTopLevelFrame();
    if (flags & 0xc)
    {
        int activate = !(flags & 8);
        int enabled = parent->IsWindowEnabled();
        if (activate && enabled && parent != this)
        {
            m_nFlags |= 0x200;
            parent->SendMessage(0x86, 1);
            m_nFlags &= ~0x200;
        }
        else
            parent->SendMessage(0x86, 0);
    }
    void* wnd = GetWindow(GetDesktopWindow(), 5);
    while (wnd != 0)
    {
        if (fn_00423710(parent->m_hWnd, wnd))
            SendMessageA(wnd, 0x36d, flags, 0);
        wnd = GetWindow(wnd, 2);
    }
}
