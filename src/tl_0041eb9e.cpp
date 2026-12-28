// 0x0041eb9e MATCH flags=/O1 /GX size=124
// SYMBOL: ??1CWnd@@UAE@XZ
// MFC CWnd's destructor. Member names follow MFC's; the layout and the order of the four static windows are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x0042774c MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CWnd@@UAE@XZ|cleanup:0
// 0x00427754 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CWnd@@UAE@XZ|cleanup:1
struct HWND__;
struct CCmdTarget { virtual ~CCmdTarget(); int unk4[6]; };
struct CCtrlCont { virtual void vf0(void); virtual ~CCtrlCont(); };
struct CWnd;
struct CCtrlSite { int unk0[9]; CWnd *wnd; };
struct CWnd : CCmdTarget {
    HWND__ *m_hWnd;
    int unk20[5];
    CCtrlCont *cont;
    CCtrlSite *site;
    virtual int DestroyWindow(void);
    virtual ~CWnd();
};
extern CWnd wndTop, wndBottom, wndTopMost, wndNoTopMost;

CWnd::~CWnd()
{
    if (m_hWnd != 0 && this != &wndTop && this != &wndBottom && this != &wndTopMost && this != &wndNoTopMost)
        DestroyWindow();
    if (cont != 0)
        delete cont;
    if (site != 0 && site->wnd == this)
        site->wnd = 0;
}
