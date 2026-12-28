// 0x00426dd1 OPEN flags=/O1 /GX size=181
// SYMBOL: ?AfxWinTerm@@YGXXZ
// OPEN: does not match yet.
// DISTANCE order=2 size=0 slots=0 regs_local=8 regs_eval=0 bytes=10
// Left to do: the loop keeps its two pointers in each other's registers. Loop
// spellings, declaration order, a force-inlined helper and a meaning-keeping
// search did not move it.
// MFC AfxWinTerm. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
typedef void *HINSTANCE_;
typedef void *HHOOK_;
extern "C" __declspec(dllimport) int __stdcall UnregisterClassA(const char *, HINSTANCE_);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(HHOOK_);
extern "C" unsigned char *__cdecl _mbschr(const unsigned char *, unsigned int);

struct CWinApp { int unk0[21]; int (__stdcall *m_lpfnOleTermOrFreeLib)(int, int); };
struct AFX_MODULE_STATE {
    void *vfptr;
    CWinApp *m_pCurrentWinApp;
    HINSTANCE_ m_hCurrentInstanceHandle;
    int unkc[2];
    unsigned char m_bDLL;
    int unk18[7];
    char m_szUnregisterList[4096];
};
struct CToolTip { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void); virtual void v24(void); virtual void v25(void); virtual void v26(void); virtual void v27(void); virtual void v28(void); virtual void v29(void); virtual void v30(void); virtual void v31(void); virtual void v32(void); virtual void v33(void); virtual void v34(void); virtual void v35(void); virtual void v36(void); virtual void v37(void); virtual void v38(void); virtual void v39(void); virtual void v40(void); virtual void v41(void); virtual void v42(void); virtual void v43(void); virtual void v44(void); virtual void v45(void); virtual int DestroyWindow(void); };
struct ThreadState { int unk0[11]; HHOOK_ m_hHookOldMsgFilter; HHOOK_ m_hHookOldCbtFilter; int unk34[38]; CToolTip *m_pToolTip; };
AFX_MODULE_STATE *__stdcall AfxGetModuleState(void);
ThreadState *__stdcall AfxGetThreadState(void);
void __stdcall AfxLockGlobals(int);
void __stdcall AfxUnlockGlobals(int);

void __stdcall AfxWinTerm(void)
{
    {
    AFX_MODULE_STATE *pModuleState = AfxGetModuleState();
    AfxLockGlobals(1);
    char *lpszClassName = pModuleState->m_szUnregisterList;
    while (1)
    {
        if (!*lpszClassName) break;
        char *psz = (char *)_mbschr((const unsigned char *)lpszClassName, '\n');
        *psz = 0;
        UnregisterClassA(lpszClassName, AfxGetModuleState()->m_hCurrentInstanceHandle);
        lpszClassName = psz + 1;
    }
    pModuleState->m_szUnregisterList[0] = 0;
    AfxUnlockGlobals(1);
    }

    CWinApp *pApp = AfxGetModuleState()->m_pCurrentWinApp;
    if (pApp != 0 && pApp->m_lpfnOleTermOrFreeLib != 0)
        (*pApp->m_lpfnOleTermOrFreeLib)(1, 0);

    ThreadState *pThreadState = AfxGetThreadState();
    if (pThreadState->m_pToolTip != 0)
    {
        if (pThreadState->m_pToolTip->DestroyWindow())
            pThreadState->m_pToolTip = 0;
    }

    if (!AfxGetModuleState()->m_bDLL)
    {
        if (pThreadState->m_hHookOldCbtFilter != 0)
        {
            UnhookWindowsHookEx(pThreadState->m_hHookOldCbtFilter);
            pThreadState->m_hHookOldCbtFilter = 0;
        }
        if (pThreadState->m_hHookOldMsgFilter != 0)
        {
            UnhookWindowsHookEx(pThreadState->m_hHookOldMsgFilter);
            pThreadState->m_hHookOldMsgFilter = 0;
        }
    }
}
