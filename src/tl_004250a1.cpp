// 0x004250a1 MATCH flags=/O1 /GX size=237
// SYMBOL: ?RecalcLayout@CFrameWnd@@UAEXH@Z
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect() {}
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
class CWnd;
class CNotifyHook
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void OnRecalcLayout();
};
class CFrameWnd
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void CalcWindowRect(tagRECT*, unsigned int = 0);
    virtual void RecalcLayout(int);
    unsigned long GetStyle() const;
    void RepositionBars(unsigned int, unsigned int, unsigned int, unsigned int = 0, tagRECT* = 0, const tagRECT* = 0, int = 1);
    int SetWindowPos(const CWnd*, int, int, int, int, unsigned int);
    int m04[21];
    CRect m_rectBorder;
    CNotifyHook* m_pNotifyHook;
    int m6c[17];
    int m_bInRecalcLayout;
    int mb4;
    int m_nIdleFlags;
};
void CFrameWnd::RecalcLayout(int bNotify)
{
    if (m_bInRecalcLayout)
        return;
    m_bInRecalcLayout = 1;
    if (m_nIdleFlags & 4)
        bNotify = 1;
    m_nIdleFlags &= ~(4 | 8);
    if (bNotify && m_pNotifyHook != 0)
        m_pNotifyHook->OnRecalcLayout();
    if (GetStyle() & 0x2000)
    {
        CRect rect(0, 0, 32767, 32767);
        RepositionBars(0, 0xffff, 0xe900, 1, &rect, &rect, 0);
        RepositionBars(0, 0xffff, 0xe900, 2, &m_rectBorder, &rect, 1);
        CalcWindowRect(&rect);
        SetWindowPos(0, 0, 0, rect.Width(), rect.Height(), 0x16);
    }
    else
        RepositionBars(0, 0xffff, 0xe900, 2, &m_rectBorder);
    m_bInRecalcLayout = 0;
}
