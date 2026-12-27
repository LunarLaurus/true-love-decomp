// 0x0041f90d MATCH flags=/O1 /GX size=140
// SYMBOL: ?OnCommand@CWnd@@QAEHIJ@Z
struct CNoTrackObject;
struct ThreadState
{
    int m00[46];
    void* m_hLockoutNotifyWindow;
};

struct CProcessLocalObject
{
    CNoTrackObject* GetData(CNoTrackObject* (__stdcall *)());
};

extern "C" CProcessLocalObject g_00430be8;
CNoTrackObject* __stdcall fn_004257b5();

class CTestCmdUI
{
public:
    CTestCmdUI();
    virtual void v0();
    unsigned int m_nID;
    int m08[8];
    int m_bEnabled;
};

class CWnd
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual int OnCmdMsg(unsigned int, int, void*, void*);
    int OnCommand(unsigned int, long);
    static int __stdcall ReflectLastMsg(void*, long*);
    int m04[6];
    void* m_hWnd;
};

int CWnd::OnCommand(unsigned int wParam, long lParam)
{
    unsigned int nID = (unsigned short)wParam;
    void* hWndCtrl = (void*)lParam;
    int nCode = wParam >> 16;
    if (hWndCtrl == 0)
    {
        if (nID == 0)
            return 0;
        CTestCmdUI state;
        state.m_nID = nID;
        OnCmdMsg(nID, -1, &state, 0);
        if (!state.m_bEnabled)
            return 1;
        nCode = 0;
    }
    else
    {
        ThreadState* thread = (ThreadState*)g_00430be8.GetData(&fn_004257b5);
        if (thread->m_hLockoutNotifyWindow == m_hWnd)
            return 1;
        if (ReflectLastMsg(hWndCtrl, 0))
            return 1;
        if (nID == 0)
            return 0;
    }
    return OnCmdMsg(nID, nCode, 0, 0);
}
