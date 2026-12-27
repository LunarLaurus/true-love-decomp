// 0x00424b58 MATCH flags=/O1 /GX size=215
// SYMBOL: ?OnToolTipText@CFrameWnd@@QAEHIPAUtagNMHDR@@PAJ@Z
// 0x004279c4 MATCH flags=/O1 /GX size=8
// SYMBOL: ?OnToolTipText@CFrameWnd@@QAEHIPAUtagNMHDR@@PAJ@Z|cleanup:0
// 0x004279cc MATCH flags=/O1 /GX size=10
// SYMBOL: ?OnToolTipText@CFrameWnd@@QAEHIPAUtagNMHDR@@PAJ@Z|cleanup:1
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(void*);
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(void*, void*, int, int, int, int, unsigned int);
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
struct tagNMHDR { void* hwndFrom; unsigned int idFrom; unsigned int code; };
struct TOOLTIPTEXTA { tagNMHDR hdr; void* lpszText; char szText[80]; void* hinst; unsigned int uFlags; };
struct TOOLTIPTEXTW { tagNMHDR hdr; void* lpszText; unsigned short szText[80]; void* hinst; unsigned int uFlags; };
int __stdcall AfxLoadString(unsigned int, char*, unsigned int = 256);
int __stdcall AfxExtractSubString(CString&, const char*, int, char = '\n');
int __cdecl _mbstowcsz(unsigned short*, const char*, unsigned int);
class CFrameWnd
{
public:
    int OnToolTipText(unsigned int, tagNMHDR*, long*);
};
int CFrameWnd::OnToolTipText(unsigned int, tagNMHDR* pNMHDR, long* pResult)
{
    TOOLTIPTEXTA* pTTTA = (TOOLTIPTEXTA*)pNMHDR;
    TOOLTIPTEXTW* pTTTW = (TOOLTIPTEXTW*)pNMHDR;
    char szFullText[256];
    CString strTipText;
    unsigned int nID = pNMHDR->idFrom;
    if (pNMHDR->code == (unsigned int)-520 && (pTTTA->uFlags & 1) ||
        pNMHDR->code == (unsigned int)-530 && (pTTTW->uFlags & 1))
    {
        nID = (unsigned short)GetDlgCtrlID((void*)nID);
    }
    if (nID != 0)
    {
        if (AfxLoadString(nID, szFullText) == 0)
            return 0;
        AfxExtractSubString(strTipText, szFullText, 1);
    }
    if (pNMHDR->code == (unsigned int)-520)
        lstrcpynA(pTTTA->szText, strTipText, 80);
    else
        _mbstowcsz(pTTTW->szText, strTipText, 80);
    *pResult = 0;
    SetWindowPos(pNMHDR->hwndFrom, 0, 0, 0, 0, 0, 0x213);
    return 1;
}
