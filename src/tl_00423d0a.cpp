// 0x00423d0a MATCH flags=/O1 /GX size=202
// SYMBOL: ?LoadFrame@CFrameWnd@@QAEHIKPAVCWnd@@PAUCCreateContext@@@Z
// 0x00427974 MATCH flags=/O1 /GX size=8
// SYMBOL: ?LoadFrame@CFrameWnd@@QAEHIKPAVCWnd@@PAUCCreateContext@@@Z|cleanup:0
// 0x0042797c MATCH flags=/O1 /GX size=10
// SYMBOL: ?LoadFrame@CFrameWnd@@QAEHIKPAVCWnd@@PAUCCreateContext@@@Z|cleanup:1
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
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
struct CCreateContext;
class CWnd;
struct RECT { long l, t, r, b; };
extern "C" RECT g_004326d0;
int __stdcall AfxExtractSubString(CString&, const char*, int, char = '\n');
int __stdcall AfxEndDeferRegisterClass(long);

class CWnd
{
public:
    static void __stdcall SendMessageToDescendants(void*, unsigned int, unsigned int, long, int, int);
};
class CFrameWnd
{
public:
    virtual void v00();
    int LoadFrame(unsigned int, unsigned long, CWnd*, CCreateContext*);
    const char* GetIconWndClass(unsigned long, unsigned int);
    int Create(const char*, const char*, unsigned long, const RECT&, CWnd*, const char*, unsigned long, CCreateContext*);
    int LoadAccelTable(const char*);
    int m04[6];
    void* m_hWnd;
    int m20[9];
    void* m_hMenuDefault;
    int m48[17];
    unsigned int m_nIDHelp;
    int m90[7];
    CString m_strTitle;
};

int CFrameWnd::LoadFrame(unsigned int nIDResource, unsigned long dwDefaultStyle, CWnd* pParentWnd, CCreateContext* pContext)
{
    m_nIDHelp = nIDResource;
    CString strFullString;
    if (strFullString.LoadString(nIDResource))
        AfxExtractSubString(m_strTitle, strFullString, 0);
    AfxEndDeferRegisterClass(8);
    const char* lpszClass = GetIconWndClass(dwDefaultStyle, nIDResource);
    const char* lpszTitle = m_strTitle;
    if (!Create(lpszClass, lpszTitle, dwDefaultStyle, g_004326d0, pParentWnd, (const char*)(unsigned short)nIDResource, 0, pContext))
        return 0;
    m_hMenuDefault = GetMenu(m_hWnd);
    LoadAccelTable((const char*)(unsigned short)nIDResource);
    if (pContext == 0)
        CWnd::SendMessageToDescendants(m_hWnd, 0x364, 0, 0, 1, 1);
    return 1;
}
