// 0x0041d08e MATCH flags=/O1 /GX size=330
// SYMBOL: ?ProcessMessageFilter@CWinThread@@UAEHHPAUtagMSG@@@Z
// MFC CWinThread::ProcessMessageFilter. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
#include <string.h>
struct HWND__;
struct tagMSG { HWND__ *hwnd; unsigned int message; unsigned int wParam; long lParam; unsigned long time; long x, y; };
extern "C" __declspec(dllimport) long __stdcall SendMessageA(HWND__ *, unsigned int, unsigned int, long);

struct CFrameWnd;
struct CWnd {
    int unk0[7];
    HWND__ *m_hWnd;
    static CWnd *__stdcall FromHandle(HWND__ *);
    CFrameWnd *GetTopLevelFrame(void) const;
    int IsWindowEnabled(void) const;
};
struct CFrameWnd : CWnd {
    int unk20[12];
    int m_bHelpMode;
    int IsTracking(void) const;
};
struct ThreadState { int unk0[47]; int m_bInMsgFilter; };
struct CThreadLocalObject { ThreadState *GetData(void *(__stdcall *)(void)); };
extern CThreadLocalObject _afxThreadState;
void *__stdcall fn_004257b5(void);
extern unsigned int g_00432aa4;
CWnd *__stdcall AfxGetMainWnd(void);
int __stdcall IsHelpKey(tagMSG *);

inline int IsEnterKey(tagMSG *msg) { return msg->message == 0x100 && msg->wParam == 0xd; }
inline int IsButtonUp(tagMSG *msg) { return msg->message == 0x202; }

class CWinThread {
public:
    virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void);
    virtual int PreTranslateMessage(tagMSG *);
    virtual int ProcessMessageFilter(int, tagMSG *);
    int unk4[6];
    CWnd *m_pMainWnd;
    CWnd *m_pActiveWnd;
};

int CWinThread::ProcessMessageFilter(int code, tagMSG *lpMsg)
{
    if (lpMsg == 0)
        return 0;

    CFrameWnd *pTopFrameWnd;
    CWnd *pMainWnd;
    CWnd *pMsgWnd;
    switch (code)
    {
    case 0x8001:
        return 0;
    case 2:
        pMsgWnd = CWnd::FromHandle(lpMsg->hwnd);
        if (pMsgWnd != 0)
        {
            pTopFrameWnd = pMsgWnd->GetTopLevelFrame();
            if (pTopFrameWnd != 0 && pTopFrameWnd->IsTracking() && pTopFrameWnd->m_bHelpMode)
            {
                pMainWnd = AfxGetMainWnd();
                if (m_pMainWnd != 0 && (IsEnterKey(lpMsg) || IsButtonUp(lpMsg)))
                {
                    SendMessageA(pMainWnd->m_hWnd, 0x111, 0xe146, 0);
                    return 1;
                }
            }
        }
        // falls through
    case 0:
        pMainWnd = AfxGetMainWnd();
        if (g_00432aa4 < 0x333 && pMainWnd != 0 && IsHelpKey(lpMsg))
        {
            SendMessageA(pMainWnd->m_hWnd, 0x111, 0xe146, 0);
            return 1;
        }
        if (code == 0 && m_pActiveWnd != 0 && lpMsg->message >= 0x100 && lpMsg->message <= 0x108)
        {
            ThreadState *state = _afxThreadState.GetData(fn_004257b5);
            if (state->m_bInMsgFilter)
                return 0;
            state->m_bInMsgFilter = 1;
            tagMSG msg = *lpMsg;
            if (m_pActiveWnd->IsWindowEnabled() && PreTranslateMessage(&msg))
            {
                state->m_bInMsgFilter = 0;
                return 1;
            }
            state->m_bInMsgFilter = 0;
        }
        break;
    }
    return 0;
}
