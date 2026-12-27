// 0x0041fbf5 MATCH flags=/O1 size=166
// SYMBOL: ?ScrollWindow@CWnd@@QAEXHHPBURect@@0@Z
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(void*);
extern "C" __declspec(dllimport) void* __stdcall GetWindow(void*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(void*, void*, int, int, int, int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall ScrollWindow(void*, int, int, const void*, const void*);

struct Rect { long left; long top; long right; long bottom; };

class Container
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void ScrollChildren(int, int);
};

class CWnd
{
public:
    void ScrollWindow(int, int, const Rect*, const Rect*);
    void ScreenToClient(Rect*) const;
    int m00[7];
    void* m_hWnd;
    int m20[5];
    Container* m_pCtrlCont;
};

void CWnd::ScrollWindow(int x, int y, const Rect* rect, const Rect* clip)
{
    if (!IsWindowVisible(m_hWnd) && rect == 0 && clip == 0)
    {
        for (void* child = GetWindow(m_hWnd, 5); child != 0; child = GetWindow(child, 2))
        {
            Rect r;
            GetWindowRect(child, &r);
            ScreenToClient(&r);
            SetWindowPos(child, 0, r.left + x, r.top + y, 0, 0, 0x15);
        }
    }
    else
        ::ScrollWindow(m_hWnd, x, y, rect, clip);
    if (m_pCtrlCont != 0 && rect == 0)
        m_pCtrlCont->ScrollChildren(x, y);
}
