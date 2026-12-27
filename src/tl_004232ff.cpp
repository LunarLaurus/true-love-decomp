// 0x004232ff MATCH flags=/O1 /GX size=194
// SYMBOL: ??0CFrameWnd@@QAE@XZ
// 0x0042791c MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CFrameWnd@@QAE@XZ|cleanup:0
// 0x00427924 MATCH flags=/O1 /GX size=11
// SYMBOL: ??0CFrameWnd@@QAE@XZ|cleanup:1
// 0x0042792f MATCH flags=/O1 /GX size=14
// SYMBOL: ??0CFrameWnd@@QAE@XZ|cleanup:2
// 0x0042793d MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CFrameWnd@@QAE@XZ|cleanup:3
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

CFrameWnd::CFrameWnd() : m_list(10)
{
    f40 = -1;
    f3c = 1;
    f9c = 0;
    f44 = 0;
    f48 = 0;
    f8c = 0;
    f90 = 0;
    f94 = 0;
    f98 = 0;
    fa0 = 0;
    fa4 = 0;
    f68 = 0;
    fa8 = 0;
    fb8 = 0;
    SetRectEmpty(f58);
    f88 = -1;
    f50 = 0;
    f4c = 0;
    f54 = 0;
    fb0 = 0;
    fb4 = 0;
    AddFrameWnd();
}
