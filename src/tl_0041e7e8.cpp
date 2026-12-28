// 0x0041e7e8 MATCH flags=/O1 /GX size=502
// SYMBOL: ?_AfxCbtFilterHook@@YGJHIJ@Z
// MFC _AfxCbtFilterHook. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HWND__;
typedef long (__stdcall *WNDPROC_)(HWND__ *, unsigned int, unsigned int, long);
typedef void *HHOOK_;
extern "C" __declspec(dllimport) long __stdcall CallNextHookEx(HHOOK_, int, unsigned int, long);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(HHOOK_);
extern "C" __declspec(dllimport) unsigned long __stdcall GetClassLongA(HWND__ *, int);
extern "C" __declspec(dllimport) unsigned int __stdcall GlobalGetAtomNameA(unsigned short, char *, int);
extern "C" __declspec(dllimport) int __stdcall lstrcmpiA(const char *, const char *);
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(HWND__ *, int);
extern "C" __declspec(dllimport) long __stdcall SetWindowLongA(HWND__ *, int, long);
extern "C" __declspec(dllimport) void *__stdcall GetPropA(HWND__ *, const char *);
extern "C" __declspec(dllimport) int __stdcall SetPropA(HWND__ *, const char *, void *);
extern "C" __declspec(dllimport) unsigned short __stdcall GlobalAddAtomA(const char *);
extern const char _afxOldWndProc[];

struct CREATESTRUCT_ {
    void *lpCreateParams, *hInstance, *hMenu, *hwndParent;
    int cy, cx, y, x;
    long style;
    const char *lpszName;
    const char *lpszClass;
    unsigned long dwExStyle;
};
struct CBT_CREATEWND_ { CREATESTRUCT_ *lpcs; HWND__ *hwndInsertAfter; };

struct CWnd {
    virtual void a0(void); virtual void a1(void); virtual void a2(void); virtual void a3(void); virtual void a4(void); virtual void a5(void); virtual void a6(void); virtual void a7(void); virtual void a8(void); virtual void a9(void); virtual void a10(void); virtual void a11(void); virtual void a12(void); virtual void a13(void); virtual void a14(void); virtual void a15(void); virtual void a16(void); virtual void a17(void); virtual void a18(void); virtual void a19(void);
    virtual void PreSubclassWindow(void);
    virtual void b0(void); virtual void b1(void); virtual void b2(void); virtual void b3(void); virtual void b4(void); virtual void b5(void); virtual void b6(void); virtual void b7(void); virtual void b8(void); virtual void b9(void); virtual void b10(void);
    virtual WNDPROC_ *GetSuperWndProcAddr(void);
    int Attach(HWND__ *);
};
struct ThreadState { int unk0[5]; CWnd *m_pWndInit; int unk18[4]; int m_bDlgCreate; HHOOK_ m_hHookOldCbtFilter; };
struct CThreadLocalObject { ThreadState *GetData(void *(__stdcall *)(void)); };
extern CThreadLocalObject _afxThreadState;
void *__stdcall fn_004257b5(void);
struct AFX_MODULE_STATE { int unk0[5]; unsigned char m_bDLL; };
AFX_MODULE_STATE *__stdcall AfxGetModuleState(void);
struct Ctl3dState { int unk0[8]; int (__stdcall *m_pfnSubclassDlgEx)(HWND__ *, unsigned long); };
extern int g_00432aac;
extern int g_00432ac4;
extern Ctl3dState *g_00432ac0;
long __stdcall AfxCallWndProc(CWnd *, HWND__ *, unsigned int, unsigned int, long);
WNDPROC_ __stdcall AfxGetAfxWndProc(void);
long __stdcall _AfxActivationWndProc(HWND__ *, unsigned int, unsigned int, long);
long __stdcall fn_0041e76c(HWND__ *, unsigned int, unsigned int, long);

long __stdcall _AfxCbtFilterHook(int code, unsigned int wParam, long lParam)
{
    ThreadState *pThreadState = _afxThreadState.GetData(fn_004257b5);
    if (code != 3)
        return CallNextHookEx(pThreadState->m_hHookOldCbtFilter, code, wParam, lParam);

    CREATESTRUCT_ *lpcs = ((CBT_CREATEWND_ *)lParam)->lpcs;
    CWnd *pWndInit = pThreadState->m_pWndInit;
    int bContextIsDLL = AfxGetModuleState()->m_bDLL;
    if (pWndInit != 0 || (!(lpcs->style & 0x40000000) && !bContextIsDLL))
    {
        HWND__ *hWnd = (HWND__ *)wParam;
        WNDPROC_ oldWndProc;
        if (g_00432ac4)
        {
            if (GetClassLongA(hWnd, -26) & 0x10000)
                goto lCallNextHook;

            const char *pszClassName;
            char szClassName[5];
            if ((unsigned short)((unsigned long)lpcs->lpszClass >> 16))
                pszClassName = lpcs->lpszClass;
            else
            {
                szClassName[0] = '\0';
                GlobalGetAtomNameA((unsigned short)(unsigned long)lpcs->lpszClass, szClassName, sizeof(szClassName));
                pszClassName = szClassName;
            }
            if (lstrcmpiA(pszClassName, "ime") == 0)
                goto lCallNextHook;
        }

        if (pWndInit != 0)
        {
            pWndInit->Attach(hWnd);
            pWndInit->PreSubclassWindow();
            WNDPROC_ *pOldWndProc = pWndInit->GetSuperWndProcAddr();

            unsigned long dwFlags;
            Ctl3dState *pCtl3dState;
            if (!g_00432aac && !bContextIsDLL && (pCtl3dState = g_00432ac0) != 0 &&
                pCtl3dState->m_pfnSubclassDlgEx != 0 &&
                (dwFlags = AfxCallWndProc(pWndInit, hWnd, 0x36f, 0, 0)) != 0)
            {
                WNDPROC_ afxWndProc = AfxGetAfxWndProc();
                int bAfxWndProc = ((WNDPROC_)GetWindowLongA(hWnd, -4) == afxWndProc);

                pCtl3dState->m_pfnSubclassDlgEx(hWnd, dwFlags);

                if (!bAfxWndProc)
                    *pOldWndProc = (WNDPROC_)SetWindowLongA(hWnd, -4, (long)afxWndProc);
            }
            else
            {
                WNDPROC_ afxWndProc = AfxGetAfxWndProc();
                oldWndProc = (WNDPROC_)SetWindowLongA(hWnd, -4, (long)afxWndProc);
                if (oldWndProc != afxWndProc)
                    *pOldWndProc = oldWndProc;
            }
            pThreadState->m_pWndInit = 0;
        }
        else
        {
            oldWndProc = (WNDPROC_)GetWindowLongA(hWnd, -4);
            if (oldWndProc != 0 && GetPropA(hWnd, _afxOldWndProc) == 0)
            {
                SetPropA(hWnd, _afxOldWndProc, (void *)oldWndProc);
                if ((WNDPROC_)GetPropA(hWnd, _afxOldWndProc) == oldWndProc)
                {
                    GlobalAddAtomA(_afxOldWndProc);
                    SetWindowLongA(hWnd, -4, (long)(pThreadState->m_bDlgCreate ? fn_0041e76c : _AfxActivationWndProc));
                }
            }
        }
    }

lCallNextHook:
    long lResult = CallNextHookEx(pThreadState->m_hHookOldCbtFilter, code, wParam, lParam);
    if (bContextIsDLL)
    {
        UnhookWindowsHookEx(pThreadState->m_hHookOldCbtFilter);
        pThreadState->m_hHookOldCbtFilter = 0;
    }
    return lResult;
}
