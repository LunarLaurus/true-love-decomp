// 0x00420438 MATCH flags=/O1 /GX size=437
// SYMBOL: ?CenterWindow@CWnd@@QAEXPAU1@@Z
// MFC CWnd::CenterWindow. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HWND__;
struct tagRECT { long left, top, right, bottom; };
struct tagMONITORINFO { unsigned long cbSize; tagRECT rcMonitor; tagRECT rcWork; unsigned long dwFlags; };
extern "C" __declspec(dllimport) HWND__ *__stdcall GetParent(HWND__ *);
extern "C" __declspec(dllimport) HWND__ *__stdcall GetWindow(HWND__ *, unsigned int);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(HWND__ *, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(HWND__ *, tagRECT *);
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(HWND__ *, int);
extern "C" __declspec(dllimport) int __stdcall CopyRect(tagRECT *, const tagRECT *);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(HWND__ *, tagRECT *);
extern "C" __declspec(dllimport) int __stdcall MapWindowPoints(HWND__ *, HWND__ *, void *, unsigned int);

struct CRect : tagRECT {
    CRect() {}
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    void operator=(const tagRECT &r) { CopyRect(this, &r); }
};
extern "C" void *__stdcall xMonitorFromWindow(HWND__ *, unsigned long);
extern "C" int __stdcall xGetMonitorInfo(void *, tagMONITORINFO *);

struct CWnd {
    int unk0[7];
    HWND__ *m_hWnd;
    HWND__ *GetSafeHwnd() const { return this == 0 ? 0 : m_hWnd; }
    unsigned long GetStyle(void) const;
    int SetWindowPos(const CWnd *, int, int, int, int, unsigned int);
    void CenterWindow(CWnd *);
};
CWnd *__stdcall AfxGetMainWnd(void);

void CWnd::CenterWindow(CWnd *pAlternateOwner)
{
    unsigned long dwStyle = GetStyle();
    HWND__ *hWndCenter;
    if (pAlternateOwner != 0)
        hWndCenter = pAlternateOwner->m_hWnd;
    else
    {
        if (dwStyle & 0x40000000)
            hWndCenter = GetParent(m_hWnd);
        else
            hWndCenter = GetWindow(m_hWnd, 4);
        if (hWndCenter != 0)
        {
            HWND__ *hWndTemp = (HWND__ *)SendMessageA(hWndCenter, 0x36b, 0, 0);
            if (hWndTemp != 0)
                hWndCenter = hWndTemp;
        }
    }

    CRect rcDlg;
    GetWindowRect(m_hWnd, &rcDlg);
    CRect rcArea;
    CRect rcCenter;

    if (!(dwStyle & 0x40000000))
    {
        if (hWndCenter != 0)
        {
            unsigned long dwCenterStyle = GetWindowLongA(hWndCenter, -16);
            if (!(dwCenterStyle & 0x10000000) || (dwCenterStyle & 0x20000000))
                hWndCenter = 0;
        }

        tagMONITORINFO mi;
        mi.cbSize = sizeof(mi);

        if (hWndCenter == 0)
        {
            HWND__ *hwDefault = AfxGetMainWnd()->GetSafeHwnd();
            xGetMonitorInfo(xMonitorFromWindow(hwDefault, 1), &mi);
            rcCenter = mi.rcWork;
            rcArea = mi.rcWork;
        }
        else
        {
            GetWindowRect(hWndCenter, &rcCenter);
            xGetMonitorInfo(xMonitorFromWindow(hWndCenter, 2), &mi);
            rcArea = mi.rcWork;
        }
    }
    else
    {
        HWND__ *hWndParent = GetParent(m_hWnd);
        GetClientRect(hWndParent, &rcArea);
        GetClientRect(hWndCenter, &rcCenter);
        MapWindowPoints(hWndCenter, hWndParent, &rcCenter, 2);
    }

    int xLeft = (rcCenter.left + rcCenter.right) / 2 - rcDlg.Width() / 2;
    int yTop = (rcCenter.top + rcCenter.bottom) / 2 - rcDlg.Height() / 2;

    if (xLeft < rcArea.left)
        xLeft = rcArea.left;
    else if (xLeft + rcDlg.Width() > rcArea.right)
        xLeft = rcArea.right - rcDlg.Width();

    if (yTop < rcArea.top)
        yTop = rcArea.top;
    else if (yTop + rcDlg.Height() > rcArea.bottom)
        yTop = rcArea.bottom - rcDlg.Height();

    SetWindowPos(0, xLeft, yTop, -1, -1, 0x15);
}
