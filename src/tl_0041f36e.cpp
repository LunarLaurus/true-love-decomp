// 0x0041f36e OPEN flags=/O1 /GX size=1394
// SYMBOL: ?OnWndMsg@CWnd@@MAEHIIJPAJ@Z
// OPEN: does not match yet.
// DISTANCE order=174 size=3 slots=2 regs_local=2 regs_eval=0 bytes=860
// Compile errors in the adopted text were fixed by hand.
// Left to do: which copy of a shared case tail the compiler keeps, and the
// register holding the signature number. Case exits (goto or break) were tried
// one by one.
// MFC CWnd::OnWndMsg with its jump table. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427780 MATCH flags=/O1 /GX size=8
// SYMBOL: ?OnWndMsg@CWnd@@MAEHIIJPAJ@Z|cleanup:0
// 0x00427788 MATCH flags=/O1 /GX size=8
// SYMBOL: ?OnWndMsg@CWnd@@MAEHIIJPAJ@Z|cleanup:1
// 0x00427790 MATCH flags=/O1 /GX size=8
// SYMBOL: ?OnWndMsg@CWnd@@MAEHIIJPAJ@Z|cleanup:2
// 0x00427798 MATCH flags=/O1 /GX size=10
// SYMBOL: ?OnWndMsg@CWnd@@MAEHIIJPAJ@Z|cleanup:3
typedef unsigned int UINT;
typedef unsigned long DWORD;
typedef long LONG;
struct HWND__; struct HDC__; struct HMENU__; struct HBRUSH__;
extern "C" __declspec(dllimport) DWORD __stdcall GetVersion(void);

struct CMenu { static CMenu *__stdcall FromHandle(HMENU__ *); };
class CDC {
public:
    CDC();
    virtual ~CDC();
    static CDC *__stdcall FromHandle(HDC__ *);
    HDC__ *m_hDC;
    HDC__ *m_hAttribDC;
    int m_bPrinting;
};
struct CPoint {
    LONG x, y;
    CPoint(DWORD dw) { x = (short)(dw & 0xffff); y = (short)(dw >> 16); }
};
struct CMapPtrToPtr { void *GetValueAt(void *) const; };
struct COleControlContainer { int unk0[8]; CMapPtrToPtr m_siteMap; };
struct AFX_MSGMAP_ENTRY;
struct AFX_MSGMAP { const AFX_MSGMAP *pBaseMap; const AFX_MSGMAP_ENTRY *lpEntries; };
struct NMHDR { HWND__ *hwndFrom; UINT idFrom; UINT code; };
struct AFX_CTLCOLOR { HWND__ *hWnd; HDC__ *hDC; UINT nCtlType; };

class CWnd {
public:
    CWnd();
    virtual void v0(); virtual ~CWnd(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const AFX_MSGMAP *GetMessageMap() const;
    virtual void u0(void); virtual void u1(void); virtual void u2(void); virtual void u3(void); virtual void u4(void); virtual void u5(void); virtual void u6(void); virtual void u7(void); virtual void u8(void); virtual void u9(void); virtual void u10(void); virtual void u11(void); virtual void u12(void); virtual void u13(void); virtual void u14(void); virtual void u15(void); virtual void u16(void); virtual void u17(void); virtual void u18(void);
    virtual int OnCommand(UINT, LONG);
    virtual int OnNotify(UINT, LONG, LONG *);
    static CWnd *__stdcall FromHandle(HWND__ *);
    static CWnd *__stdcall FromHandlePermanent(HWND__ *);
    int unk4[6];
    HWND__ *m_hWnd;
    int unk20[5];
    COleControlContainer *m_pCtrlCont;
    void *m_pCtrlSite;
protected:
    virtual int OnWndMsg(UINT, UINT, LONG, LONG *);
};

typedef void (CWnd::*AFX_PMSGW)(void);
struct AFX_MSGMAP_ENTRY { UINT nMessage; UINT nCode; UINT nID; UINT nLastID; UINT nSig; AFX_PMSGW pfn; };
struct AFX_MSG_CACHE { UINT nMsg; const AFX_MSGMAP_ENTRY *lpEntry; const AFX_MSGMAP *pMessageMap; };
extern AFX_MSG_CACHE _afxMsgCache[512];

void __stdcall _AfxHandleActivate(CWnd *, UINT, CWnd *);
int __stdcall _AfxHandleSetCursor(CWnd *, UINT, UINT);
void __stdcall AfxLockGlobals(int);
void __stdcall AfxUnlockGlobals(int);
const AFX_MSGMAP_ENTRY *__stdcall AfxFindMessageEntry(const AFX_MSGMAP_ENTRY *, UINT, UINT, UINT);

union MessageMapFunctions {
    AFX_PMSGW pfn;
    int (CWnd::*pfn_bD)(CDC *);
    int (CWnd::*pfn_bb)(int);
    int (CWnd::*pfn_bWww)(CWnd *, UINT, UINT);
    int (CWnd::*pfn_bHELPINFO)(CWnd *, LONG);
    HBRUSH__ *(CWnd::*pfn_hDWw)(CDC *, CWnd *, UINT);
    HBRUSH__ *(CWnd::*pfn_hDw)(CDC *, UINT);
    int (CWnd::*pfn_iwWw)(UINT, CWnd *, UINT);
    int (CWnd::*pfn_iww)(UINT, UINT);
    int (CWnd::*pfn_is)(LONG);
    LONG (CWnd::*pfn_lwl)(UINT, LONG);
    LONG (CWnd::*pfn_lwwM)(UINT, UINT, CMenu *);
    void (CWnd::*pfn_vv)(void);
    LONG (CWnd::*pfn_lv)(void);
    void (CWnd::*pfn_vw)(UINT);
    void (CWnd::*pfn_vii)(int, int);
    void (CWnd::*pfn_vww)(UINT, UINT);
    void (CWnd::*pfn_vwww)(UINT, UINT, UINT);
    void (CWnd::*pfn_vbWW)(int, CWnd *, CWnd *);
    void (CWnd::*pfn_vD)(CDC *);
    void (CWnd::*pfn_vM)(CMenu *);
    void (CWnd::*pfn_vMwb)(CMenu *, UINT, UINT);
    void (CWnd::*pfn_vW)(CWnd *);
    void (CWnd::*pfn_vWww)(CWnd *, UINT, UINT);
    void (CWnd::*pfn_vWh)(CWnd *, void *);
    void (CWnd::*pfn_vWP)(CWnd *, CPoint);
    void (CWnd::*pfn_vwW)(UINT, CWnd *);
    void (CWnd::*pfn_vwWb)(UINT, CWnd *, int);
    void (CWnd::*pfn_vwwW)(UINT, UINT, CWnd *);
    void (CWnd::*pfn_vwl)(UINT, LONG);
    void (CWnd::*pfn_vl)(LONG);
    UINT (CWnd::*pfn_wp)(CPoint);
    UINT (CWnd::*pfn_wv)(void);
    void (CWnd::*pfn_vWp)(UINT, CPoint);
    void (CWnd::*pfn_vwwx)(UINT, UINT, LONG);
    int (CWnd::*pfn_bwwww)(UINT, UINT, UINT, UINT);
};

int CWnd::OnWndMsg(UINT message, UINT wParam, LONG lParam, LONG *pResult)
{
    LONG lResult = 0;

    if (message == 0x111)
    {
        if (OnCommand(wParam, lParam))
        {
            lResult = 1;
            goto LReturnTrue;
        }
        return 0;
    }

    if (message == 0x4e)
    {
        NMHDR *pNMHDR = (NMHDR *)lParam;
        if (pNMHDR->hwndFrom != 0 && OnNotify(wParam, lParam, &lResult))
            goto LReturnTrue;
        return 0;
    }

    if (message == 6)
        _AfxHandleActivate(this, wParam, CWnd::FromHandle((HWND__ *)lParam));

    if (message == 0x20 &&
        _AfxHandleSetCursor(this, (short)(lParam & 0xffff), (unsigned short)((DWORD)lParam >> 16)))
    {
        lResult = 1;
        goto LReturnTrue;
    }

    const AFX_MSGMAP *pMessageMap;
    pMessageMap = GetMessageMap();
    UINT iHash;
    iHash = (((DWORD)pMessageMap & 0x1ff) ^ (message & 0x1ff));
    AfxLockGlobals(7);
    AFX_MSG_CACHE *pMsgCache;
    pMsgCache = &_afxMsgCache[iHash];
    const AFX_MSGMAP_ENTRY *lpEntry;
    if (message == pMsgCache->nMsg && pMessageMap == pMsgCache->pMessageMap)
    {
        lpEntry = pMsgCache->lpEntry;
        AfxUnlockGlobals(7);
        if (lpEntry == 0)
            return 0;
        if (message < 0xc000)
            goto LDispatch;
        else
            goto LDispatchRegistered;
    }
    else
    {
        pMsgCache->nMsg = message;
        pMsgCache->pMessageMap = pMessageMap;

        for (; pMessageMap != 0; pMessageMap = pMessageMap->pBaseMap)
        {
            if (message < 0xc000)
            {
                if ((lpEntry = AfxFindMessageEntry(pMessageMap->lpEntries, message, 0, 0)) != 0)
                {
                    pMsgCache->lpEntry = lpEntry;
                    AfxUnlockGlobals(7);
                    goto LDispatch;
                }
            }
            else
            {
                lpEntry = pMessageMap->lpEntries;
                while ((lpEntry = AfxFindMessageEntry(lpEntry, 0xc000, 0, 0)) != 0)
                {
                    UINT *pnID = (UINT *)(lpEntry->nSig);
                    if (*pnID == message)
                    {
                        pMsgCache->lpEntry = lpEntry;
                        AfxUnlockGlobals(7);
                        goto LDispatchRegistered;
                    }
                    lpEntry++;
                }
            }
        }

        pMsgCache->lpEntry = 0;
        AfxUnlockGlobals(7);
        return 0;
    }

LDispatch:
    union MessageMapFunctions mmf;
    mmf.pfn = lpEntry->pfn;

    int nSig;
    nSig = lpEntry->nSig;
    if (lpEntry->nID == 0x1a)
    {
        DWORD dwVersion = GetVersion();
        if ((unsigned char)(unsigned short)dwVersion >= 4)
            nSig = 47;
        else
            nSig = 31;
    }

    switch (nSig)
    {
    case 1:
        lResult = (this->*mmf.pfn_bD)(CDC::FromHandle((HDC__ *)wParam));
        goto LReturnTrue;
    case 2:
        lResult = (this->*mmf.pfn_bb)(wParam);
        goto LReturnTrue;
    case 3:
    case 8:
        lResult = (this->*mmf.pfn_bWww)(CWnd::FromHandle((HWND__ *)wParam),
            (short)(lParam & 0xffff), (unsigned short)((DWORD)lParam >> 16));
        goto LReturnTrue;
    case 45:
        lResult = (this->*mmf.pfn_bHELPINFO)(CWnd::FromHandle((HWND__ *)wParam), lParam);
        goto LReturnTrue;
    case 4:
        {
            CDC dcTemp;
            dcTemp.m_hDC = ((AFX_CTLCOLOR *)lParam)->hDC;
            CWnd wndTemp;
            wndTemp.m_hWnd = ((AFX_CTLCOLOR *)lParam)->hWnd;
            UINT nCtlType = ((AFX_CTLCOLOR *)lParam)->nCtlType;
            CWnd *pWnd = CWnd::FromHandlePermanent(wndTemp.m_hWnd);
            if (pWnd == 0)
            {
                if (m_pCtrlCont != 0)
                {
                    void *pSite = m_pCtrlCont->m_siteMap.GetValueAt(wndTemp.m_hWnd);
                    if (pSite != 0)
                        wndTemp.m_pCtrlSite = pSite;
                }
                pWnd = &wndTemp;
            }
            HBRUSH__ *hbr = (this->*mmf.pfn_hDWw)(&dcTemp, pWnd, nCtlType);
            dcTemp.m_hDC = 0;
            wndTemp.m_hWnd = 0;
            lResult = (LONG)hbr;
        }
        goto LReturnTrue;
    case 5:
        {
            CDC dcTemp;
            dcTemp.m_hDC = ((AFX_CTLCOLOR *)lParam)->hDC;
            HBRUSH__ *hbr = (this->*mmf.pfn_hDw)(&dcTemp, ((AFX_CTLCOLOR *)lParam)->nCtlType);
            dcTemp.m_hDC = 0;
            lResult = (LONG)hbr;
        }
        goto LReturnTrue;
    case 6:
        lResult = (this->*mmf.pfn_iwWw)((unsigned short)(wParam & 0xffff),
            CWnd::FromHandle((HWND__ *)lParam), (unsigned short)(wParam >> 16));
        goto LReturnTrue;
    case 7:
        lResult = (this->*mmf.pfn_iww)((unsigned short)(wParam & 0xffff), (unsigned short)(wParam >> 16));
        goto LReturnTrue;
    case 9:
    case 42:
        lResult = (this->*mmf.pfn_is)(lParam);
        goto LReturnTrue;
    case 11:
        lResult = (this->*mmf.pfn_lwwM)((unsigned short)(wParam & 0xffff), (unsigned short)(wParam >> 16),
            CMenu::FromHandle((HMENU__ *)lParam));
        goto LReturnTrue;
    case 12:
        (this->*mmf.pfn_vv)();
        goto LReturnTrue;
    case 13:
        (this->*mmf.pfn_vw)(wParam);
        goto LReturnTrue;
    case 15:
        (this->*mmf.pfn_vii)((short)(lParam & 0xffff), (short)(unsigned short)((DWORD)lParam >> 16));
        goto LReturnTrue;
    case 16:
    case 17:
        (this->*mmf.pfn_vwww)(wParam, (unsigned short)(lParam & 0xffff), (unsigned short)((DWORD)lParam >> 16));
        goto LReturnTrue;
    case 19:
        (this->*mmf.pfn_vbWW)(m_hWnd == (HWND__ *)lParam, CWnd::FromHandle((HWND__ *)lParam),
            CWnd::FromHandle((HWND__ *)wParam));
        goto LReturnTrue;
    case 20:
        (this->*mmf.pfn_vD)(CDC::FromHandle((HDC__ *)wParam));
        goto LReturnTrue;
    case 21:
        (this->*mmf.pfn_vM)(CMenu::FromHandle((HMENU__ *)wParam));
        goto LReturnTrue;
    case 22:
        (this->*mmf.pfn_vMwb)(CMenu::FromHandle((HMENU__ *)wParam),
            (unsigned short)(lParam & 0xffff), (unsigned short)((DWORD)lParam >> 16));
        goto LReturnTrue;
    case 23:
        (this->*mmf.pfn_vW)(CWnd::FromHandle((HWND__ *)wParam));
        goto LReturnTrue;
    case 44:
        (this->*mmf.pfn_vW)(CWnd::FromHandle((HWND__ *)lParam));
        goto LReturnTrue;
    case 24:
        (this->*mmf.pfn_vWww)(CWnd::FromHandle((HWND__ *)wParam),
            (unsigned short)(lParam & 0xffff), (unsigned short)((DWORD)lParam >> 16));
        goto LReturnTrue;
    case 25:
        {
            CPoint point((DWORD)lParam);
            (this->*mmf.pfn_vWP)(CWnd::FromHandle((HWND__ *)wParam), point);
        }
        goto LReturnTrue;
    case 26:
        (this->*mmf.pfn_vWh)(CWnd::FromHandle((HWND__ *)wParam), (void *)lParam);
        goto LReturnTrue;
    case 27:
        (this->*mmf.pfn_vwW)(wParam, CWnd::FromHandle((HWND__ *)lParam));
        goto LReturnTrue;
    case 28:
        (this->*mmf.pfn_vwWb)((unsigned short)(wParam & 0xffff), CWnd::FromHandle((HWND__ *)lParam),
            (unsigned short)(wParam >> 16));
        goto LReturnTrue;
    case 29:
    case 30:
        {
            int nScrollCode = (short)(wParam & 0xffff);
            int nPos = (short)(unsigned short)(wParam >> 16);
            if (lpEntry->nSig == 29)
                (this->*mmf.pfn_vwwW)(nScrollCode, nPos, CWnd::FromHandle((HWND__ *)lParam));
            else
                (this->*mmf.pfn_vww)(nScrollCode, nPos);
        }
        goto LReturnTrue;
    case 14:
    case 18:
    case 37:
    case 47:
        (this->*mmf.pfn_vwl)(wParam, lParam);
        goto LReturnTrue;
    case 34:
        { CPoint point((DWORD)lParam); lResult = (this->*mmf.pfn_wp)(point); }
        goto LReturnTrue;
    case 35:
        lResult = (this->*mmf.pfn_wv)();
        goto LReturnTrue;
    case 31:
    case 36:
        (this->*mmf.pfn_vl)(lParam);
        goto LReturnTrue;
    case 48:
        (this->*mmf.pfn_vwwx)((unsigned short)(wParam & 0xffff), (unsigned short)(wParam >> 16), lParam);
        goto LReturnTrue;
    case 49:
        { CPoint point((DWORD)lParam); (this->*mmf.pfn_vWp)(wParam, point); }
        break;
    case 32:
    case 43:
        (this->*mmf.pfn_vwl)(wParam, lParam);
        lResult = 1;
        goto LReturnTrue;
    case 46:
        lResult = (this->*mmf.pfn_bwwww)((unsigned short)(wParam & 0xffff), (unsigned short)(wParam >> 16),
            (unsigned short)(lParam & 0xffff), (unsigned short)((DWORD)lParam >> 16));
        if (!lResult)
            return 0;
        goto LReturnTrue;
    case 10:
    case 33:
        lResult = (this->*mmf.pfn_lwl)(wParam, lParam);
        goto LReturnTrue;
    case 38:
    case 39:
    case 40:
    case 41:
        break;
    }
    goto LReturnTrue;

LDispatchRegistered:
    mmf.pfn = lpEntry->pfn;
    lResult = (this->*mmf.pfn_lwl)(wParam, lParam);

LReturnTrue:
    if (pResult != 0)
        *pResult = lResult;
    return 1;
}
