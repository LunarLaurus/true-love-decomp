// 0x0042221b MATCH flags=/O1 /GX size=86
// SYMBOL: ??0CPaintDC@@QAE@PAVCWnd@@@Z
// 0x004278a4 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CPaintDC@@QAE@PAVCWnd@@@Z|cleanup:0
// 0x004278ac MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CPaintDC@@QAE@PAVCWnd@@@Z|cleanup:1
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

CPaintDC::CPaintDC(CWnd* wnd)
{
    if (!Attach(BeginPaint(m_hWnd = wnd->m_hWnd, m_ps)))
        fn_00422412();
}
