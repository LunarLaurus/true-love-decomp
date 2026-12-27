// 0x0041cde3 MATCH flags=/O1 /GX size=267
// SYMBOL: ?OnIdle@CWinThread@@QAEHJ@Z
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(void*);
class CWnd
{
public:
    static void __stdcall SendMessageToDescendants(void*, unsigned int, unsigned int, long, int, int);
    int ShowWindow(int);
    int m00[7];
    void* m_hWnd;
};
class CFrameWnd : public CWnd
{
public:
    int m20[13];
    CFrameWnd* m_pNextFrameWnd;
    int m58[12];
    int m_nShowDelay;
};
long __stdcall AfxCallWndProc(CWnd*, void*, unsigned int, unsigned int = 0, long = 0);

class CNoTrackObject;
class CThreadLocalObject
{
public:
    CNoTrackObject* GetData(CNoTrackObject* (__stdcall *)());
};
struct AFX_MODULE_THREAD_STATE
{
    int m00[2];
    CFrameWnd* m_frameList;
    int m0c;
    long m_nTempMapLock;
};
CNoTrackObject* __stdcall g_004256f3();
struct CThreadLocalState : public CThreadLocalObject
{
    AFX_MODULE_THREAD_STATE* Get() { return (AFX_MODULE_THREAD_STATE*)GetData(&g_004256f3); }
};
struct AFX_MODULE_STATE { char m00[0x1070]; CThreadLocalState m_thread; };
AFX_MODULE_STATE* __stdcall AfxGetModuleState();
void __stdcall AfxLockTempMaps();
int __stdcall AfxUnlockTempMaps(int);

class CWinThread
{
public:
    int OnIdle(long);
    int m00[7];
    CWnd* m_pMainWnd;
};

int CWinThread::OnIdle(long lCount)
{
    if (lCount <= 0)
    {
        CWnd* pMainWnd = m_pMainWnd;
        if (pMainWnd != 0 && pMainWnd->m_hWnd != 0 && IsWindowVisible(pMainWnd->m_hWnd))
        {
            AfxCallWndProc(pMainWnd, pMainWnd->m_hWnd, 0x363, 1, 0);
            CWnd::SendMessageToDescendants(pMainWnd->m_hWnd, 0x363, 1, 0, 1, 1);
        }
        AFX_MODULE_THREAD_STATE* pState = AfxGetModuleState()->m_thread.Get();
        CFrameWnd* pFrameWnd = pState->m_frameList;
        while (pFrameWnd != 0)
        {
            if (pFrameWnd->m_hWnd != 0 && pFrameWnd != pMainWnd)
            {
                if (pFrameWnd->m_nShowDelay == 0)
                    pFrameWnd->ShowWindow(0);
                if (IsWindowVisible(pFrameWnd->m_hWnd) || pFrameWnd->m_nShowDelay >= 0)
                {
                    AfxCallWndProc(pFrameWnd, pFrameWnd->m_hWnd, 0x363, 1, 0);
                    CWnd::SendMessageToDescendants(pFrameWnd->m_hWnd, 0x363, 1, 0, 1, 1);
                }
                if (pFrameWnd->m_nShowDelay > 0)
                    pFrameWnd->ShowWindow(pFrameWnd->m_nShowDelay);
                pFrameWnd->m_nShowDelay = -1;
            }
            pFrameWnd = pFrameWnd->m_pNextFrameWnd;
        }
    }
    else
    {
        AFX_MODULE_THREAD_STATE* pState = AfxGetModuleState()->m_thread.Get();
        if (pState->m_nTempMapLock == 0)
        {
            AfxLockTempMaps();
            AfxUnlockTempMaps(1);
        }
    }
    return lCount < 0;
}
