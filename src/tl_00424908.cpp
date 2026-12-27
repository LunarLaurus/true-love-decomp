// 0x00424908 MATCH flags=/O1 /GX size=197
// SYMBOL: ?OnSetMessageString@CFrameWnd@@QAEJIJ@Z
// 0x0042799c MATCH flags=/O1 /GX size=8
// SYMBOL: ?OnSetMessageString@CFrameWnd@@QAEJIJ@Z|cleanup:0
// 0x004279a4 MATCH flags=/O1 /GX size=10
// SYMBOL: ?OnSetMessageString@CFrameWnd@@QAEJIJ@Z|cleanup:1
extern "C" const char* g_0042f828;
class CString
{
public:
    CString() { m_pchData = (char*)g_0042f828; }
    ~CString();
    int LoadString(unsigned int);
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};
class CFrameWnd;
class CWnd
{
public:
    void SetWindowText(const char*);
    CFrameWnd* GetParentFrame() const;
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
    virtual void GetMessageString(unsigned int, CString&) const;
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual CWnd* GetMessageBar();
    long OnSetMessageString(unsigned int, long);
    int m04[8];
    unsigned int m_nFlags;
    int m28[26];
    unsigned int m_nIDTracking;
    unsigned int m_nIDLastMessage;
    int m98;
    void* m_lpfnCloseProc;
};

long CFrameWnd::OnSetMessageString(unsigned int wParam, long lParam)
{
    unsigned int nIDLast = m_nIDLastMessage;
    m_nFlags &= ~0x40;
    CWnd* pMessageBar = GetMessageBar();
    if (pMessageBar != 0)
    {
        const char* lpsz = 0;
        CString strMessage;
        if (lParam != 0)
            lpsz = (const char*)lParam;
        else if (wParam != 0)
        {
            if (wParam == 0xef06 && m_lpfnCloseProc != 0)
                wParam = 0xf005;
            GetMessageString(wParam, strMessage);
            lpsz = strMessage;
        }
        pMessageBar->SetWindowText(lpsz);
        CFrameWnd* pFrameWnd = pMessageBar->GetParentFrame();
        if (pFrameWnd != 0)
        {
            pFrameWnd->m_nIDLastMessage = wParam;
            pFrameWnd->m_nIDTracking = wParam;
        }
    }
    m_nIDLastMessage = wParam;
    m_nIDTracking = wParam;
    return nIDLast;
}
