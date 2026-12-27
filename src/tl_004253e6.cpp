// 0x004253e6 MATCH flags=/O1 /GX size=234
// SYMBOL: ??0CWinApp@@QAE@PBD@Z
// 0x004275b4 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CWinApp@@QAE@PBD@Z|cleanup:0
// 0x004275bc MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CWinApp@@QAE@PBD@Z|cleanup:1
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" char* __cdecl _strdup(const char*);
class CNoTrackObject;
class CThreadLocalObject { public: CNoTrackObject* GetData(CNoTrackObject* (__stdcall *)()); };
CNoTrackObject* __stdcall g_004256f3();
class CWinThread;
struct AFX_MODULE_THREAD_STATE { int m00; CWinThread* m_pCurrentWinThread; };
struct CThreadLocalState : public CThreadLocalObject
{
    AFX_MODULE_THREAD_STATE* Get() { return (AFX_MODULE_THREAD_STATE*)GetData(&g_004256f3); }
};
class CWinApp;
struct AFX_MODULE_STATE { int m00; CWinApp* m_pCurrentWinApp; char m08[0x1068]; CThreadLocalState m_thread; };
AFX_MODULE_STATE* __stdcall AfxGetModuleState();
class CWinThread
{
public:
    CWinThread();
    virtual ~CWinThread();
    char m04[0x24];
    void* m_hThread;
    unsigned long m_nThreadID;
    char m30[0x38];
};
class CWinApp : public CWinThread
{
public:
    CWinApp(const char*);
    virtual ~CWinApp();
    int m68;
    int m6c;
    int m70;
    int m74;
    char* m_pszAppName;
    int m7c;
    int m80;
    int m84;
    int m88;
    int m8c;
    int m90;
    int m94;
    int m98;
    int m9c;
    int ma0;
    int ma4;
    int ma8;
    int mac;
    short mb0;
    short mb2;
    int mb4;
    int mb8;
    int mbc;
};
CWinApp::CWinApp(const char* lpszAppName)
{
    if (lpszAppName != 0)
        m_pszAppName = _strdup(lpszAppName);
    else
        m_pszAppName = 0;
    AFX_MODULE_STATE* pModuleState = AfxGetModuleState();
    AFX_MODULE_THREAD_STATE* pThreadState = pModuleState->m_thread.Get();
    pThreadState->m_pCurrentWinThread = this;
    m_hThread = GetCurrentThread();
    m_nThreadID = GetCurrentThreadId();
    pModuleState->m_pCurrentWinApp = this;
    m68 = 0;
    m8c = 0;
    m90 = 0;
    m7c = 0;
    m88 = 0;
    ma8 = 0;
    m80 = 0;
    mb2 = 0;
    mb0 = 0;
    m70 = 0;
    mac = 0;
    ma0 = 0;
    ma4 = 0;
    m94 = 0;
    m98 = 0;
    mb4 = 0;
    mbc = 0;
    m84 = 0;
    mb8 = 0x200;
}
