// 0x004240dc MATCH flags=/O1 /GX size=212
// SYMBOL: ?OnActivate@CFrameWnd@@QAEXIPAVCWnd@@H@Z
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
class CFrameWnd;
class CWnd
{
public:
    virtual void v00();
    long Default();
    unsigned long GetStyle() const;
    CFrameWnd* GetTopLevelFrame() const;
    int m04[6];
    void* m_hWnd;
    int m20;
    unsigned int m_nFlags;
};
class CView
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void OnActivateView(int, CView*, CView*);
    virtual void OnActivateFrame(unsigned int, CFrameWnd*);
};
class CFrameWnd : public CWnd
{
public:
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual CFrameWnd* GetActiveFrame();
    void OnActivate(unsigned int, CWnd*, int);
    void NotifyFloatingWindows(unsigned long);
    CView* GetActiveView() const;
};

void CFrameWnd::OnActivate(unsigned int nState, CWnd* pWndOther, int bMinimized)
{
    Default();
    CWnd* pTopLevel = (GetStyle() & 0x40000000) ? (CWnd*)this : (CWnd*)GetTopLevelFrame();
    CWnd* pActive = nState == 0 ? pWndOther : this;
    int bStayActive = (pTopLevel == pActive ||
        (pTopLevel == (CWnd*)pActive->GetTopLevelFrame() && SendMessageA(pActive->m_hWnd, 0x36d, 0x40, 0)));
    pTopLevel->m_nFlags &= ~0x20;
    if (bStayActive)
        pTopLevel->m_nFlags |= 0x20;
    NotifyFloatingWindows(bStayActive ? 4 : 8);
    CView* pActiveView = GetActiveView();
    if (pActiveView == 0)
        pActiveView = GetActiveFrame()->GetActiveView();
    if (pActiveView != 0)
    {
        if (nState != 0 && !bMinimized)
            pActiveView->OnActivateView(1, pActiveView, pActiveView);
        pActiveView->OnActivateFrame(nState, this);
    }
}
