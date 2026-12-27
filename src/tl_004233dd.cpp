// 0x004233dd MATCH flags=/O1 /GX size=103
// SYMBOL: ??1CFrameWnd@@UAE@XZ
// 0x00427948 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CFrameWnd@@UAE@XZ|cleanup:0
// 0x00427950 MATCH flags=/O1 /GX size=11
// SYMBOL: ??1CFrameWnd@@UAE@XZ|cleanup:1
// 0x0042795b MATCH flags=/O1 /GX size=14
// SYMBOL: ??1CFrameWnd@@UAE@XZ|cleanup:2
// 0x00427969 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CFrameWnd@@UAE@XZ|cleanup:3
extern void fn_0041de52(void*);
extern "C" const char* g_0042f828;
extern "C" __declspec(dllimport) int __stdcall SetRectEmpty(void*);

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    const char* m_pchData;
};

class CPtrList
{
public:
    CPtrList(int);
    virtual ~CPtrList();
    int m[6];
};

class CWnd
{
public:
    CWnd();
    virtual ~CWnd();
    int m04[14];
};

class CFrameWnd : public CWnd
{
public:
    CFrameWnd();
    virtual ~CFrameWnd();
    void AddFrameWnd();
    void RemoveFrameWnd();

    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58[4];
    int f68;
    CPtrList m_list;
    int f88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    void* fa4;
    int fa8;
    CString fac;
    int fb0;
    int fb4;
    int fb8;
};

CFrameWnd::~CFrameWnd()
{
    RemoveFrameWnd();
    if (fa4 != 0)
        fn_0041de52(fa4);
}
