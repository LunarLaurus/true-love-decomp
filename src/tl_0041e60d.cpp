// 0x0041e60d MATCH flags=/O1 /GX size=351
// SYMBOL: ?_AfxActivationWndProc@@YGJPAUHWND__@@IIJ@Z
// MFC _AfxActivationWndProc with its catch block (0x0041e730). Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427740 MATCH flags=/O1 /GX size=10
// SYMBOL: ?_AfxActivationWndProc@@YGJPAUHWND__@@IIJ@Z|cleanup:0
struct HWND__;
struct tagMSG { HWND__ *hwnd; unsigned int message; unsigned int wParam; long lParam; unsigned long time; long x, y; };
struct tagRECT { long left, top, right, bottom; };
typedef long (__stdcall *WNDPROC_)(HWND__ *, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) void *__stdcall GetPropA(HWND__ *, const char *);
extern "C" __declspec(dllimport) void *__stdcall RemovePropA(HWND__ *, const char *);
extern "C" __declspec(dllimport) unsigned short __stdcall GlobalFindAtomA(const char *);
extern "C" __declspec(dllimport) unsigned short __stdcall GlobalDeleteAtom(unsigned short);
extern "C" __declspec(dllimport) long __stdcall SetWindowLongA(HWND__ *, int, long);
extern "C" __declspec(dllimport) long __stdcall CallWindowProcA(WNDPROC_, HWND__ *, unsigned int, unsigned int, long);
extern const char _afxOldWndProc[];

struct CWnd { static CWnd *__stdcall FromHandle(HWND__ *); };
class CException { public: void Delete(void); };
struct CWinThread { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void); virtual void v24(void); virtual void v25(void); virtual void v26(void); virtual long ProcessWndProcException(CException *, const tagMSG *); };
CWinThread *__stdcall AfxGetThread(void);
void __stdcall _AfxPreInitDialog(CWnd *, tagRECT *, unsigned long *);
void __stdcall _AfxPostInitDialog(CWnd *, const tagRECT &, unsigned long);
void __stdcall _AfxHandleActivate(CWnd *, unsigned int, CWnd *);
int __stdcall _AfxHandleSetCursor(CWnd *, unsigned int, unsigned int);

long __stdcall _AfxActivationWndProc(HWND__ *hWnd, unsigned int nMsg, unsigned int wParam, long lParam)
{
    WNDPROC_ oldWndProc = (WNDPROC_)GetPropA(hWnd, _afxOldWndProc);
    long lResult = 0;
    try
    {
        int bCallDefault = 1;
        switch (nMsg)
        {
        case 0x110:
            {
                tagRECT rectOld;
                unsigned long dwStyle;
                CWnd *pWnd = CWnd::FromHandle(hWnd);
                _AfxPreInitDialog(pWnd, &rectOld, &dwStyle);
                bCallDefault = 0;
                lResult = CallWindowProcA(oldWndProc, hWnd, nMsg, wParam, lParam);
                _AfxPostInitDialog(pWnd, rectOld, dwStyle);
            }
            break;
        case 6:
            _AfxHandleActivate(CWnd::FromHandle(hWnd), wParam, CWnd::FromHandle((HWND__ *)lParam));
            break;
        case 0x20:
            bCallDefault = !_AfxHandleSetCursor(CWnd::FromHandle(hWnd), (short)(lParam & 0xffff), (unsigned short)((unsigned long)lParam >> 16));
            break;
        case 0x82:
            SetWindowLongA(hWnd, -4, (long)oldWndProc);
            RemovePropA(hWnd, _afxOldWndProc);
            GlobalDeleteAtom(GlobalFindAtomA(_afxOldWndProc));
            break;
        }
        if (bCallDefault)
            lResult = CallWindowProcA(oldWndProc, hWnd, nMsg, wParam, lParam);
    }
    catch (CException *e)
    {
        tagMSG msg;
        msg.hwnd = hWnd;
        msg.message = nMsg;
        msg.wParam = wParam;
        msg.lParam = lParam;
        lResult = AfxGetThread()->ProcessWndProcException(e, &msg);
        e->Delete();
    }
    return lResult;
}
