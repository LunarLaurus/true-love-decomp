// 0x0041d37f MATCH flags=/O1 /GX size=271
// SYMBOL: ?OnCmdMsg@CCmdTarget@@UAEHIHPAXPAUAFX_CMDHANDLERINFO@@@Z
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
struct AFX_CMDHANDLERINFO;
class CCmdTarget;
struct AFX_MSGMAP_ENTRY
{
    unsigned int nMessage;
    unsigned int nCode;
    unsigned int nID;
    unsigned int nLastID;
    unsigned int nSig;
    void* pfn;
};
struct AFX_MSGMAP
{
    const AFX_MSGMAP* pBaseMap;
    const AFX_MSGMAP_ENTRY* lpEntries;
};
struct AFX_OLECMDMAP_ENTRY
{
    const void* pguid;
    unsigned long cmdID;
    unsigned int nID;
};
struct AFX_OLECMDMAP
{
    const AFX_OLECMDMAP* pBaseMap;
    const AFX_OLECMDMAP_ENTRY* lpEntries;
};
class CCmdUI
{
public:
    void* vtable;
    unsigned int m_nID;
};
class COleCmdUI : public CCmdUI
{
public:
    int m08[10];
    const void* m_pguidCmdGroup;
};
class COccManager
{
public:
    virtual void v00();
    virtual int OnEvent(CCmdTarget*, unsigned int, void*, AFX_CMDHANDLERINFO*);
};
struct AFX_MODULE_STATE { char m00[0x1038]; COccManager* m_pOccManager; };
AFX_MODULE_STATE* __stdcall AfxGetModuleState();
const AFX_MSGMAP_ENTRY* __stdcall AfxFindMessageEntry(const AFX_MSGMAP_ENTRY*, unsigned int, unsigned int, unsigned int);
int __stdcall _AfxDispatchCmdMsg(CCmdTarget*, unsigned int, int, void*, void*, unsigned int, AFX_CMDHANDLERINFO*);

class CCmdTarget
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
    virtual const AFX_MSGMAP* GetMessageMap() const;
    virtual const AFX_OLECMDMAP* GetCommandMap() const;
    virtual int OnCmdMsg(unsigned int, int, void*, AFX_CMDHANDLERINFO*);
};

int CCmdTarget::OnCmdMsg(unsigned int nID, int nCode, void* pExtra, AFX_CMDHANDLERINFO* pHandlerInfo)
{
    if (nCode == -2)
        return AfxGetModuleState()->m_pOccManager->OnEvent(this, nID, pExtra, pHandlerInfo);
    if (nCode == -3)
    {
        int bHandled = 0;
        COleCmdUI* pUI = (COleCmdUI*)pExtra;
        const void* pguid = pUI->m_pguidCmdGroup;
        const AFX_OLECMDMAP* pMap;
        for (pMap = GetCommandMap(); pMap != 0 && !bHandled; pMap = pMap->pBaseMap)
        {
            const AFX_OLECMDMAP_ENTRY* pEntry;
            for (pEntry = pMap->lpEntries; pEntry->cmdID != 0 && pEntry->nID != 0 && !bHandled; pEntry++)
            {
                if (nID == pEntry->cmdID &&
                    ((pguid == 0 && pEntry->pguid == 0) ||
                     (pguid != 0 && pEntry->pguid != 0 && memcmp(pguid, pEntry->pguid, 16) == 0)))
                {
                    pUI->m_nID = pEntry->nID;
                    bHandled = 1;
                }
            }
        }
        return bHandled;
    }
    unsigned int nMsg = 0;
    if (nCode != -1)
    {
        nMsg = (unsigned short)((unsigned long)nCode >> 16);
        nCode = (unsigned short)nCode;
    }
    if (nMsg == 0)
        nMsg = 0x111;
    const AFX_MSGMAP* pMessageMap;
    const AFX_MSGMAP_ENTRY* lpEntry;
    for (pMessageMap = GetMessageMap(); pMessageMap != 0; pMessageMap = pMessageMap->pBaseMap)
    {
        lpEntry = AfxFindMessageEntry(pMessageMap->lpEntries, nMsg, nCode, nID);
        if (lpEntry != 0)
            return _AfxDispatchCmdMsg(this, nID, nCode, lpEntry->pfn, pExtra, lpEntry->nSig, pHandlerInfo);
    }
    return 0;
}
