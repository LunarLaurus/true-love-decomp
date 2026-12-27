// 0x00425740 MATCH flags=/O1 /GX size=61
// SYMBOL: ??0CWinThread@@QAE@XZ
// 0x00427604 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CWinThread@@QAE@XZ|cleanup:0
// 0x0042760c MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CWinThread@@QAE@XZ|cleanup:1
class CCmdTarget
{
public:
    CCmdTarget();
    virtual ~CCmdTarget();
    int m04[18];
};

class CWinThread : public CCmdTarget
{
public:
    CWinThread();
    virtual ~CWinThread();
    void CommonConstruct();
    int m4c;
    int m50;
};

CWinThread::CWinThread()
{
    m4c = 0;
    m50 = 0;
    CommonConstruct();
}
