// 0x00401170 OPEN flags=/O2 /GX size=497
// SYMBOL: ?fn_00401170@S@@QAEHXZ
// OPEN: first difference: size differs: the object's function "?fn_00401170@S@@QAEHXZ" is 560 bytes, declared 497
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=43 size=63 slots=0 regs_local=0 regs_eval=20 bytes=199
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned long);
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);
extern "C" __declspec(dllimport) void* __stdcall FindWindowA(const char*, const char*);
extern "C" __declspec(dllimport) void* __stdcall GetLastActivePopup(void*);
extern "C" __declspec(dllimport) int __stdcall SetForegroundWindow(void*);
extern "C" __declspec(dllimport) int __stdcall IsIconic(void*);
extern "C" __declspec(dllimport) void* __stdcall LoadIconA(void*, const char*);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void*, const char*);
extern "C" __declspec(dllimport) int __cdecl wsprintfA(char*, const char*, ...);
extern "C" const char g_0042f0d4[];
extern "C" const char g_0042f0b0[];
int __stdcall fn_00422c75(const char*, unsigned int, unsigned int);
struct CWnd
{
    // STAND-IN: CWnd, m_hWnd at +0x1c, members before it unknown
    char pad[0x18];
    void* m_hWnd;
    char pad20[0x1c];
    CWnd();
    virtual void v0();
    virtual ~CWnd();
    static CWnd* __stdcall FromHandle(void*);
    void fn_0041df4f(int);
};
struct App
{
    char pad[0x114];
    App();
    int fn_00406200();
};
struct ModuleState { int unk0[3]; void* instance; };
ModuleState* __stdcall fn_00425c01();
extern App* g_00430af4;
struct S
{
    // STAND-IN: S, app at +0x1c, members before it unknown
    char pad0[0x1c];
    App* app;
    // STAND-IN: S, title at +0x16c, members before it unknown
    char pad20[0x14c];
    char* title;
    int f170;
    int f174;
    void* icon;
    void* cursor;
    int fn_00401370();
    int fn_00401650();
    int fn_004017b0();
    int fn_00401170();
};

int S::fn_00401170()
{
    GlobalFree(GlobalAlloc(0, 0x800000));
    if (!fn_00401370())
    {
        fn_00422c75(g_0042f0d4, 0x10, 0);
    fail:
        return 0;
    }
    CWnd* probe = new CWnd;
    CWnd* other = CWnd::FromHandle(FindWindowA(0, title));
    if (other)
    {
        CWnd* popup = CWnd::FromHandle(GetLastActivePopup(other->m_hWnd));
        if (popup)
            other = popup;
        SetForegroundWindow(other->m_hWnd);
        if (IsIconic(other->m_hWnd))
            other->fn_0041df4f(9);
        delete probe;
        goto fail;
    }
    delete probe;
    while (!fn_00401650())
    {
        char text[0x200];
        wsprintfA(text, g_0042f0b0, title);
        if (fn_00422c75(text, 0x35, 0) == 2)
            goto fail;
    }
    if (!fn_004017b0())
        goto fail;
    icon = LoadIconA(fn_00425c01()->instance, (const char*)0x8a);
    cursor = LoadCursorA(0, (const char*)0x7f00);
    g_00430af4 = new App;
    if (!g_00430af4->fn_00406200())
        goto fail;
    app = g_00430af4;
    return 1;
}
