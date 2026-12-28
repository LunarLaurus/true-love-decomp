// 0x0041d278 MATCH flags=/O1 /GX size=263
// SYMBOL: ?_AfxDispatchCmdMsg@@YGHPAVCCmdTarget@@IHP81@AEXXZPAXIPAUAFX_CMDHANDLERINFO@@@Z
// MFC _AfxDispatchCmdMsg. Names and types are guesses.
struct NMHDR_;
struct AFX_NOTIFY { long *pResult; NMHDR_ *pNMHDR; };
struct CCmdUI { int unk0[7]; int m_bContinueRouting; };
class CCmdTarget {};
typedef void (CCmdTarget::*AFX_PMSG)(void);
struct AFX_CMDHANDLERINFO { CCmdTarget *pTarget; AFX_PMSG pmf; };
union MessageMapFunctions {
    AFX_PMSG pfn;
    void (CCmdTarget::*pfn_vv)(void);
    int (CCmdTarget::*pfn_bv)(void);
    void (CCmdTarget::*pfn_vw)(unsigned int);
    int (CCmdTarget::*pfn_bw)(unsigned int);
    void (CCmdTarget::*pfnNotify)(NMHDR_ *, long *);
    int (CCmdTarget::*pfnNotify_b)(NMHDR_ *, long *);
    void (CCmdTarget::*pfnNotifyRange)(unsigned int, NMHDR_ *, long *);
    int (CCmdTarget::*pfnNotifyEx_b)(unsigned int, NMHDR_ *, long *);
    void (CCmdTarget::*pfnCmdUI)(CCmdUI *);
    void (CCmdTarget::*pfnCmdUIRange)(CCmdUI *, unsigned int);
    void (CCmdTarget::*pfn_vpv)(void *);
    int (CCmdTarget::*pfn_bpv)(void *);
};

int __stdcall _AfxDispatchCmdMsg(CCmdTarget *pTarget, unsigned int nID, int nCode, AFX_PMSG pfn,
    void *pExtra, unsigned int nSig, AFX_CMDHANDLERINFO *pHandlerInfo)
{
    MessageMapFunctions mmf;
    mmf.pfn = pfn;
    int bResult = 1;

    if (pHandlerInfo != 0)
    {
        pHandlerInfo->pTarget = pTarget;
        pHandlerInfo->pmf = mmf.pfn;
        return 1;
    }

    switch (nSig)
    {
    case 0xc:
        (pTarget->*mmf.pfn_vv)();
        break;
    case 0x23:
        bResult = (pTarget->*mmf.pfn_bv)();
        break;
    case 0xd:
        (pTarget->*mmf.pfn_vw)(nID);
        break;
    case 2:
        bResult = (pTarget->*mmf.pfn_bw)(nID);
        break;
    case 0x26:
        {
            AFX_NOTIFY *pNotify = (AFX_NOTIFY *)pExtra;
            (pTarget->*mmf.pfnNotify)(pNotify->pNMHDR, pNotify->pResult);
        }
        break;
    case 0x27:
        {
            AFX_NOTIFY *pNotify = (AFX_NOTIFY *)pExtra;
            bResult = (pTarget->*mmf.pfnNotify_b)(pNotify->pNMHDR, pNotify->pResult);
        }
        break;
    case 0x28:
        {
            AFX_NOTIFY *pNotify = (AFX_NOTIFY *)pExtra;
            (pTarget->*mmf.pfnNotifyRange)(nID, pNotify->pNMHDR, pNotify->pResult);
        }
        break;
    case 0x29:
        {
            AFX_NOTIFY *pNotify = (AFX_NOTIFY *)pExtra;
            bResult = (pTarget->*mmf.pfnNotifyEx_b)(nID, pNotify->pNMHDR, pNotify->pResult);
        }
        break;
    case 0x2c:
        {
            CCmdUI *pCmdUI = (CCmdUI *)pExtra;
            (pTarget->*mmf.pfnCmdUI)(pCmdUI);
            bResult = !pCmdUI->m_bContinueRouting;
            pCmdUI->m_bContinueRouting = 0;
        }
        break;
    case 0x2d:
        {
            CCmdUI *pCmdUI = (CCmdUI *)pExtra;
            (pTarget->*mmf.pfnCmdUIRange)(pCmdUI, nID);
            bResult = !pCmdUI->m_bContinueRouting;
            pCmdUI->m_bContinueRouting = 0;
        }
        break;
    case 0x2e:
        (pTarget->*mmf.pfn_vpv)(pExtra);
        break;
    case 0x2f:
        bResult = (pTarget->*mmf.pfn_bpv)(pExtra);
        break;
    default:
        return 0;
    }
    return bResult;
}
