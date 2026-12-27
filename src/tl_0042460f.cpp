// 0x0042460f MATCH flags=/O1 /GX size=385
// SYMBOL: ?OnInitMenuPopup@CFrameWnd@@QAEXPAVCMenu@@IH@Z
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
extern "C" __declspec(dllimport) int __stdcall GetMenuItemCount(void*);
extern "C" __declspec(dllimport) void* __stdcall GetSubMenu(void*, int);
extern "C" __declspec(dllimport) unsigned int __stdcall GetMenuItemID(void*, int);
class CCmdTarget;
class CFrameWnd;
class CMenu
{
public:
    static CMenu* __stdcall FromHandle(void*);
    unsigned int GetMenuItemCount() const { return ::GetMenuItemCount(m_hMenu); }
    unsigned int GetMenuItemID(int n) const { return ::GetMenuItemID(m_hMenu, n); }
    CMenu* GetSubMenu(int n) const { return CMenu::FromHandle(::GetSubMenu(m_hMenu, n)); }
    void* vtable;
    void* m_hMenu;
};
class CCmdUI
{
public:
    CCmdUI();
    virtual void v00();
    void DoUpdate(CCmdTarget*, int);
    unsigned int m_nID;
    unsigned int m_nIndex;
    CMenu* m_pMenu;
    CMenu* m_pSubMenu;
    void* m_pOther;
    int m_bEnableChanged;
    int m_bContinueRouting;
    unsigned int m_nIndexMax;
    CMenu* m_pParentMenu;
};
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int OnInitMenuPopup(CMenu*, unsigned int, int);
};
struct AFX_THREAD_STATE { char m00[0x54]; void* m_hTrackingMenu; };
AFX_THREAD_STATE* __stdcall AfxGetThreadState();
void __stdcall AfxCancelModes(void*);

class CFrameWnd
{
public:
    void OnInitMenuPopup(CMenu*, unsigned int, int);
    CFrameWnd* GetTopLevelParent() const;
    int m00[7];
    void* m_hWnd;
    int m20[7];
    int m_bAutoMenuEnable;
    int m40[10];
    CNotifyHook* m_pNotifyHook;
};

void CFrameWnd::OnInitMenuPopup(CMenu* pMenu, unsigned int nIndex, int bSysMenu)
{
    AfxCancelModes(m_hWnd);
    if (bSysMenu)
        return;
    if (m_pNotifyHook != 0 && m_pNotifyHook->OnInitMenuPopup(pMenu, nIndex, bSysMenu))
        return;
    CCmdUI state;
    state.m_pMenu = pMenu;
    void* hParentMenu;
    if (AfxGetThreadState()->m_hTrackingMenu == pMenu->m_hMenu)
        state.m_pParentMenu = pMenu;
    else if ((hParentMenu = GetMenu(m_hWnd)) != 0)
    {
        CFrameWnd* pParent = GetTopLevelParent();
        if (pParent != 0 && (hParentMenu = GetMenu(pParent->m_hWnd)) != 0)
        {
            int nIndexMax = GetMenuItemCount(hParentMenu);
            for (int nIndex = 0; nIndex < nIndexMax; nIndex++)
            {
                if (GetSubMenu(hParentMenu, nIndex) == pMenu->m_hMenu)
                {
                    state.m_pParentMenu = CMenu::FromHandle(hParentMenu);
                    break;
                }
            }
        }
    }
    state.m_nIndexMax = pMenu->GetMenuItemCount();
    for (state.m_nIndex = 0; state.m_nIndex < state.m_nIndexMax; state.m_nIndex++)
    {
        state.m_nID = pMenu->GetMenuItemID(state.m_nIndex);
        if (state.m_nID == 0)
            continue;
        if (state.m_nID == (unsigned int)-1)
        {
            state.m_pSubMenu = pMenu->GetSubMenu(state.m_nIndex);
            if (state.m_pSubMenu == 0 ||
                (state.m_nID = state.m_pSubMenu->GetMenuItemID(0)) == 0 ||
                state.m_nID == (unsigned int)-1)
            {
                continue;
            }
            state.DoUpdate((CCmdTarget*)this, 0);
        }
        else
        {
            state.m_pSubMenu = 0;
            state.DoUpdate((CCmdTarget*)this, m_bAutoMenuEnable && state.m_nID < 0xf000);
        }
        unsigned int nCount = pMenu->GetMenuItemCount();
        if (nCount < state.m_nIndexMax)
        {
            state.m_nIndex -= (state.m_nIndexMax - nCount);
            while (state.m_nIndex < nCount && pMenu->GetMenuItemID(state.m_nIndex) == state.m_nID)
                state.m_nIndex++;
        }
        state.m_nIndexMax = nCount;
    }
}
