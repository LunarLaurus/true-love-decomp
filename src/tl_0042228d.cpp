// 0x0042228d MATCH flags=/O1 /GX size=71
// SYMBOL: ??1CPaintDC@@UAE@XZ
// 0x004278b8 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CPaintDC@@UAE@XZ|cleanup:0
// 0x004278c0 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CPaintDC@@UAE@XZ|cleanup:1
extern "C" __declspec(dllimport) void* __stdcall BeginPaint(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EndPaint(void*, void*);

void __stdcall fn_00422412();

class CWnd
{
public:
    int m00[7];
    void* m_hWnd;
};

class CDC
{
public:
    CDC();
    virtual ~CDC();
    int Attach(void*);
    void* Detach();
    int m04[3];
};

class CPaintDC : public CDC
{
public:
    CPaintDC(CWnd*);
    virtual ~CPaintDC();
    void* m_hWnd;
    char m_ps[0x40];
};

CPaintDC::~CPaintDC()
{
    EndPaint(m_hWnd, m_ps);
    Detach();
}
