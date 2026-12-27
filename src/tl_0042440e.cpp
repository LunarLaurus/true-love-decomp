// 0x0042440e MATCH flags=/O1 /GX size=155
// SYMBOL: ?OnDDEExecute@CFrameWnd@@QAEJIJ@Z
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void*, unsigned int, unsigned int, long);
extern "C" int __stdcall UnpackDDElParam(unsigned int, long, unsigned int*, unsigned int*);
extern "C" long __stdcall ReuseDDElParam(long, unsigned int, unsigned int, unsigned int, unsigned int);

class CWinApp
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int OnDDECommand(char*);
};

struct AFX_MODULE_STATE { int m00; CWinApp* m_pCurrentWinApp; };
AFX_MODULE_STATE* __stdcall AfxGetModuleState();

class CFrameWnd
{
public:
    long OnDDEExecute(unsigned int, long);
    int IsWindowEnabled();
    int m00[7];
    void* m_hWnd;
};

long CFrameWnd::OnDDEExecute(unsigned int wParam, long lParam)
{
    unsigned int unused;
    void* hData;
    UnpackDDElParam(0x3e8, lParam, &unused, (unsigned int*)&hData);
    char szCommand[520];
    const char* lpsz = (const char*)GlobalLock(hData);
    lstrcpynA(szCommand, lpsz, 520);
    GlobalUnlock(hData);
    PostMessageA((void*)wParam, 0x3e4, (unsigned int)m_hWnd,
        ReuseDDElParam(lParam, 0x3e8, 0x3e4, 0x8000, (unsigned int)hData));
    if (IsWindowEnabled())
        AfxGetModuleState()->m_pCurrentWinApp->OnDDECommand(szCommand);
    return 0;
}
