// 0x00426d78 MATCH flags=/O1 /GX size=79
// SYMBOL: ??1CWinThread@@UAE@XZ
// 0x00427618 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CWinThread@@UAE@XZ|cleanup:0
// 0x00427620 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CWinThread@@UAE@XZ|cleanup:1
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

class CWinThread;
struct State { int m00; CWinThread* m_pCurrentWinThread; };
State* __stdcall fn_00425c27();

class CCmdTarget
{
public:
    virtual ~CCmdTarget();
    int m04[9];
};

class CWinThread : public CCmdTarget
{
public:
    virtual ~CWinThread();
    void* m_hThread;
};

CWinThread::~CWinThread()
{
    if (m_hThread != 0)
        CloseHandle(m_hThread);
    State* state = fn_00425c27();
    if (state->m_pCurrentWinThread == this)
        state->m_pCurrentWinThread = 0;
}
