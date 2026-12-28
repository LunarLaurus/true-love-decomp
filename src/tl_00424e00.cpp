// 0x00424e00 MATCH flags=/O1 /GX size=539
// SYMBOL: ?OnSetPreviewMode@CFrameWnd@@UAEXHPAUCPrintPreviewState@@@Z
// MFC CFrameWnd::OnSetPreviewMode. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HWND__;
struct HMENU__;
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(HWND__ *);
extern "C" __declspec(dllimport) HWND__ *__stdcall GetDlgItem(HWND__ *, int);
extern "C" __declspec(dllimport) HMENU__ *__stdcall GetMenu(HWND__ *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(HWND__ *, const tagRECT *, int);
extern "C" __declspec(dllimport) int __stdcall SetMenu(HWND__ *, HMENU__ *);
extern "C" __declspec(dllimport) long __stdcall SetWindowLongA(HWND__ *, int, long);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(HWND__ *, int);

struct CPrintPreviewState {
    unsigned int nIDMainPane;
    HMENU__ *hMenu;
    unsigned long dwStates;
    int unkc;
    void *lpfnCloseProc;
    void *hAccelTable;
};
struct CNotifyHook { virtual void a0(void); virtual void a1(void); virtual void a2(void); virtual void a3(void); virtual void a4(void); virtual void a5(void); virtual void a6(void); virtual void a7(void); virtual void a8(void); virtual void a9(void); virtual void a10(void); virtual void a11(void); virtual void a12(void); virtual void a13(void); virtual void a14(void); virtual void a15(void); virtual void a16(void); virtual void a17(void); virtual void a18(void); virtual void a19(void); virtual void a20(void); virtual void a21(void); virtual void a22(void); virtual int OnDocActivate(int); };
struct CFrameWnd;
struct CControlBar {
    virtual void b0(void); virtual void b1(void); virtual void b2(void); virtual void b3(void); virtual void b4(void); virtual void b5(void); virtual void b6(void); virtual void b7(void); virtual void b8(void); virtual void b9(void); virtual void b10(void); virtual void b11(void); virtual void b12(void); virtual void b13(void); virtual void b14(void); virtual void b15(void); virtual void b16(void); virtual void b17(void); virtual void b18(void); virtual void b19(void); virtual void b20(void); virtual void b21(void); virtual void b22(void); virtual void b23(void); virtual void b24(void); virtual void b25(void); virtual void b26(void); virtual void b27(void); virtual void b28(void); virtual void b29(void); virtual void b30(void); virtual void b31(void); virtual void b32(void); virtual void b33(void); virtual void b34(void); virtual void b35(void); virtual void b36(void); virtual void b37(void); virtual void b38(void); virtual void b39(void); virtual void b40(void); virtual void b41(void); virtual void b42(void); virtual void b43(void); virtual void b44(void); virtual void b45(void); virtual void b46(void); virtual void b47(void); virtual void b48(void); virtual void b49(void);
    virtual int IsVisible(void) const;
    virtual void s51(void);
    virtual int IsDockBar(void) const;
    int unk4[6];
    HWND__ *m_hWnd;
};
struct CNode { CNode *pNext; CNode *pPrev; CControlBar *data; };
struct CPtrList {
    void *vfptr;
    CNode *m_pNodeHead;
    CNode *GetHeadPosition() const { return m_pNodeHead; }
    CControlBar *&GetNext(CNode *&rPosition)
    {
        CNode *pNode = rPosition;
        rPosition = pNode->pNext;
        return pNode->data;
    }
};
struct CFrameWnd {
    virtual void c0(void); virtual void c1(void); virtual void c2(void); virtual void c3(void); virtual void c4(void); virtual void c5(void); virtual void c6(void); virtual void c7(void); virtual void c8(void); virtual void c9(void); virtual void c10(void); virtual void c11(void); virtual void c12(void); virtual void c13(void); virtual void c14(void); virtual void c15(void); virtual void c16(void); virtual void c17(void); virtual void c18(void); virtual void c19(void); virtual void c20(void); virtual void c21(void); virtual void c22(void); virtual void c23(void); virtual void c24(void); virtual void c25(void); virtual void c26(void); virtual void c27(void); virtual void c28(void); virtual void c29(void); virtual void c30(void); virtual void c31(void); virtual void c32(void); virtual void c33(void); virtual void c34(void); virtual void c35(void); virtual void c36(void); virtual void c37(void); virtual void c38(void); virtual void c39(void); virtual void c40(void); virtual void c41(void); virtual void c42(void); virtual void c43(void); virtual void c44(void); virtual void c45(void); virtual void c46(void); virtual void c47(void);
    virtual CFrameWnd *GetActiveFrame(void);
    virtual void s49(void);
    virtual void RecalcLayout(int);
    int unk4[6];
    HWND__ *m_hWnd;
    int unk20[10];
    void *m_hAccelTable;
    int unk4c[7];
    CNotifyHook *m_pNotifyHook;
    CPtrList m_listControlBars;
    int unk74[10];
    void *m_lpfnCloseProc;
    int unka0[6];
    unsigned int m_nIdleFlags;
    int LoadAccelTable(const char *);
    void ShowOwnedWindows(int);
    void ShowControlBar(CControlBar *, int, int);
    virtual void OnSetPreviewMode(int, CPrintPreviewState *);
};

void CFrameWnd::OnSetPreviewMode(int bPreview, CPrintPreviewState *pState)
{
    CFrameWnd *pActiveFrame = GetActiveFrame();
    if (bPreview)
    {
        if (pActiveFrame->m_pNotifyHook != 0)
            pActiveFrame->m_pNotifyHook->OnDocActivate(0);
    }

    unsigned long dwOldStates = 0;
    CNode *pos = m_listControlBars.GetHeadPosition();
    while (pos != 0)
    {
        CControlBar *pBar = m_listControlBars.GetNext(pos);
        unsigned int nID = (unsigned short)GetDlgCtrlID(pBar->m_hWnd);
        if (nID >= 0xe800 && nID <= 0xe81f)
        {
            unsigned long dwMask = 1L << (nID - 0xe800);
            if (pBar->IsVisible())
                dwOldStates |= dwMask;
            if (!pBar->IsDockBar() || nID != 0xe81f)
                ShowControlBar(pBar, pState->dwStates & dwMask, 1);
        }
    }
    pState->dwStates = dwOldStates;

    if (bPreview)
    {
        m_lpfnCloseProc = pState->lpfnCloseProc;
        ShowOwnedWindows(0);
        HWND__ *hWndPane = GetDlgItem(m_hWnd, pState->nIDMainPane);
        ShowWindow(hWndPane, 0);
        pState->hMenu = GetMenu(m_hWnd);
        if (pState->hMenu != 0)
        {
            InvalidateRect(m_hWnd, 0, 1);
            SetMenu(m_hWnd, 0);
            m_nIdleFlags &= ~1;
        }
        pState->hAccelTable = m_hAccelTable;
        m_hAccelTable = 0;
        LoadAccelTable((const char *)0x7915);
        if (pState->nIDMainPane != 0xe900)
            hWndPane = GetDlgItem(m_hWnd, 0xe900);
        if (hWndPane != 0)
            SetWindowLongA(hWndPane, -12, 0xea21);
    }
    else
    {
        m_lpfnCloseProc = 0;
        HWND__ *hWndSave = GetDlgItem(m_hWnd, 0xea21);
        if (hWndSave != 0)
        {
            HWND__ *hWndTemp = GetDlgItem(m_hWnd, 0xe900);
            if (hWndTemp != 0)
                SetWindowLongA(hWndTemp, -12, 0xea21);
            SetWindowLongA(hWndSave, -12, 0xe900);
        }
        if (pState->hMenu != 0)
        {
            InvalidateRect(m_hWnd, 0, 1);
            SetMenu(m_hWnd, pState->hMenu);
        }
        if (pActiveFrame->m_pNotifyHook != 0)
            pActiveFrame->m_pNotifyHook->OnDocActivate(1);
        RecalcLayout(1);
        if (pState->nIDMainPane != 0xe900)
            hWndSave = GetDlgItem(m_hWnd, pState->nIDMainPane);
        ShowWindow(hWndSave, 5);
        m_hAccelTable = pState->hAccelTable;
        ShowOwnedWindows(1);
    }
}
