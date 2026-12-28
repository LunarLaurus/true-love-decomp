// 0x0041fc9b MATCH flags=/O1 /GX size=314
// SYMBOL: ?RepositionBars@CWnd@@QAEXIIIIPAUtagRECT@@PBU2@H@Z
// MFC CWnd::RepositionBars. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HWND__;
struct HDWP__;
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(HWND__ *, tagRECT *);
extern "C" __declspec(dllimport) HDWP__ *__stdcall BeginDeferWindowPos(int);
extern "C" __declspec(dllimport) HWND__ *__stdcall GetTopWindow(HWND__ *);
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(HWND__ *);
extern "C" __declspec(dllimport) HWND__ *__stdcall GetWindow(HWND__ *, unsigned int);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(HWND__ *, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) int __stdcall CopyRect(tagRECT *, const tagRECT *);
extern "C" __declspec(dllimport) int __stdcall EndDeferWindowPos(HDWP__ *);

struct SIZE_ { long cx, cy; };
struct AFX_SIZEPARENTPARAMS {
    HDWP__ *hDWP;
    tagRECT rect;
    SIZE_ sizeTotal;
    int bStretch;
};
void __stdcall AfxRepositionWindow(AFX_SIZEPARENTPARAMS *, HWND__ *, const tagRECT *);

struct CWnd {
    virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void);
    virtual void CalcWindowRect(tagRECT *, unsigned int);
    int unk4[6];
    HWND__ *m_hWnd;
    static CWnd *__stdcall FromHandle(HWND__ *);
    static CWnd *__stdcall FromHandlePermanent(HWND__ *);
    void RepositionBars(unsigned int, unsigned int, unsigned int, unsigned int, tagRECT *, const tagRECT *, int);
};

void CWnd::RepositionBars(unsigned int nIDFirst, unsigned int nIDLast, unsigned int nIDLeftOver,
    unsigned int nFlags, tagRECT *lpRectParam, const tagRECT *lpRectClient, int bStretch)
{
    AFX_SIZEPARENTPARAMS layout;
    HWND__ *hWndLeftOver = 0;
    layout.bStretch = bStretch;
    layout.sizeTotal.cx = layout.sizeTotal.cy = 0;
    if (lpRectClient != 0)
        layout.rect = *lpRectClient;
    else
        GetClientRect(m_hWnd, &layout.rect);

    if (nFlags != 1)
        layout.hDWP = BeginDeferWindowPos(8);
    else
        layout.hDWP = 0;

    for (HWND__ *hWndChild = GetTopWindow(m_hWnd); hWndChild != 0; hWndChild = GetWindow(hWndChild, 2))
    {
        unsigned int nIDC = (unsigned short)GetDlgCtrlID(hWndChild);
        CWnd *pWnd = FromHandlePermanent(hWndChild);
        if (nIDC == nIDLeftOver)
            hWndLeftOver = hWndChild;
        else if (nIDC >= nIDFirst && nIDC <= nIDLast && pWnd != 0)
            SendMessageA(hWndChild, 0x361, 0, (long)&layout);
    }

    if (nFlags == 1)
    {
        if (bStretch)
            CopyRect(lpRectParam, &layout.rect);
        else
        {
            lpRectParam->left = lpRectParam->top = 0;
            lpRectParam->right = layout.sizeTotal.cx;
            lpRectParam->bottom = layout.sizeTotal.cy;
        }
        return;
    }

    if (nIDLeftOver != 0 && hWndLeftOver != 0)
    {
        CWnd *pLeftOver = FromHandle(hWndLeftOver);
        if (nFlags == 2)
        {
            layout.rect.left += lpRectParam->left;
            layout.rect.top += lpRectParam->top;
            layout.rect.right -= lpRectParam->right;
            layout.rect.bottom -= lpRectParam->bottom;
        }
        pLeftOver->CalcWindowRect(&layout.rect, 0);
        AfxRepositionWindow(&layout, hWndLeftOver, &layout.rect);
    }

    if (layout.hDWP != 0)
        EndDeferWindowPos(layout.hDWP);
}
