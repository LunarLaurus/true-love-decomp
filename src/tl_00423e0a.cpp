// 0x00423e0a MATCH flags=/O1 /GX size=247
// SYMBOL: ?OnClose@CFrameWnd@@QAEXXZ
class CFrameWnd;
class CView
{
public:
    CFrameWnd* GetParentFrame() const;
};
class CDocument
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
    virtual void* GetFirstViewPosition() const;
    virtual CView* GetNextView(void*&) const;
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void OnCloseDocument();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual int CanCloseFrame(CFrameWnd*);
    virtual void v36();
    virtual void PreCloseFrame(CFrameWnd*);
    int m_bAutoDeletePad[17];
    int m_bAutoDelete;
};
class CWinApp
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
    virtual int SaveAllModified();
    void HideApplication();
    void CloseAllDocuments(int);
    int m00[6];
    CFrameWnd* m_pMainWnd;
};
struct AFX_MODULE_STATE { int m00; CWinApp* m_pCurrentWinApp; int m08[3]; unsigned char m_bDLL; };
AFX_MODULE_STATE* __stdcall AfxGetModuleState();
int __stdcall AfxOleCanExitApp();
void __stdcall AfxOleSetUserCtrl(int);
void __stdcall AfxPostQuitMessage(int);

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
    virtual int DestroyWindow();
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
    virtual CDocument* GetActiveDocument();
    void OnClose();
    int m04[38];
    int (__stdcall *m_lpfnCloseProc)(CFrameWnd*);
};

void CFrameWnd::OnClose()
{
    if (m_lpfnCloseProc != 0 && !(*m_lpfnCloseProc)(this))
        return;
    CDocument* pDocument = GetActiveDocument();
    if (pDocument != 0 && !pDocument->CanCloseFrame(this))
        return;
    CWinApp* pApp = AfxGetModuleState()->m_pCurrentWinApp;
    if (pApp != 0 && pApp->m_pMainWnd == this)
    {
        if (pDocument == 0 && !pApp->SaveAllModified())
            return;
        pApp->HideApplication();
        pApp->CloseAllDocuments(0);
        if (!AfxOleCanExitApp())
        {
            AfxOleSetUserCtrl(0);
            return;
        }
        if (!AfxGetModuleState()->m_bDLL && pApp->m_pMainWnd == 0)
        {
            AfxPostQuitMessage(0);
            return;
        }
    }
    if (pDocument != 0 && pDocument->m_bAutoDelete)
    {
        int bOtherFrame = 0;
        void* pos = pDocument->GetFirstViewPosition();
        while (pos != 0)
        {
            CView* pView = pDocument->GetNextView(pos);
            if (pView->GetParentFrame() != this)
            {
                bOtherFrame = 1;
                break;
            }
        }
        if (!bOtherFrame)
        {
            pDocument->OnCloseDocument();
            return;
        }
        pDocument->PreCloseFrame(this);
    }
    DestroyWindow();
}
