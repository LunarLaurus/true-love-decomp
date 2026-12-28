// 0x00401170 OPEN flags=/O2 /GX size=497
// SYMBOL: ?fn_00401170@S@@QAEHXZ
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=18 size=19 slots=1 regs_local=0 regs_eval=6 bytes=29
// Tried: hand-written spellings; a search without --keep-meaning found this layout, reviewed by hand.
// GATE: size differs: the object's function "?fn_00401170@S@@QAEHXZ"; DISTANCE order=30 size=31 slots=0 regs_local=0 regs_eval=6 bytes=29
extern "C" __declspec(dllimport) void *__stdcall GlobalAlloc(unsigned int, unsigned long);
extern "C" __declspec(dllimport) void *__stdcall GlobalFree(void*);
extern "C" __declspec(dllimport) void *__stdcall FindWindowA(const char*, const char*);
extern "C" __declspec(dllimport) void *__stdcall GetLastActivePopup(void*);
extern "C" __declspec(dllimport) int __stdcall SetForegroundWindow(void*);
extern "C" __declspec(dllimport) int __stdcall IsIconic(void*);
extern "C" __declspec(dllimport) void *__stdcall LoadIconA(void*, const char*);
extern "C" __declspec(dllimport) void *__stdcall LoadCursorA(void*, const char*);
extern "C" __declspec(dllimport) int __cdecl wsprintfA(char*, const char*, ...);
extern "C" const char g_0042f0d4[];
extern "C" const char g_0042f0b0[];
int __stdcall fn_00422c75(const char*, unsigned int, unsigned int);
struct CWnd { char pad[0x18]; void *m_hWnd; char pad20[0x1c]; CWnd(); virtual void v0(); virtual ~CWnd(); static CWnd* __stdcall FromHandle(void*); void fn_0041df4f(int); };
struct App { char pad[0x114]; App(); int fn_00406200(); };
struct ModuleState { int unk0[3]; void *instance; };
ModuleState *__stdcall fn_00425c01();
extern App *g_00430af4;
struct S { char pad0[0x1c]; App *app; char pad20[0x14c]; char *title; int f170; int f174; void *icon; void *cursor; int fn_00401370(); int fn_00401650(); int fn_004017b0(); int fn_00401170(); };

int S::fn_00401170(void)
{
    CWnd *v3;
    void *v1;
    void *v0;

    GlobalFree(GlobalAlloc(0, 0x800000));
    if (!fn_00401370()) {
        fn_00422c75(g_0042f0d4, 0x10, 0);
        return 0;
    }
    v3 = new CWnd;
    CWnd *other = CWnd::FromHandle(FindWindowA(0, title));

    if (other) {
        CWnd *popup = CWnd::FromHandle(GetLastActivePopup(other->m_hWnd));
        if (popup) {
            other = popup;
        }
        SetForegroundWindow(other->m_hWnd);
        if (IsIconic(v1 = other->m_hWnd)) {
            other->fn_0041df4f(9);
        }
        delete v3;
        return 0;
    }
    delete v3;
    while (!fn_00401650()) {
        char text[0x200];
        wsprintfA(text, g_0042f0b0, title);
        if (fn_00422c75(text, 0x35, 0) == 2) {
            return 0;
        }
    }
    if (!fn_004017b0()) {
        return 0;
    }
    icon = LoadIconA(v0 = fn_00425c01()->instance, (const char *)0x8a);
    cursor = LoadCursorA(0, (const char *)0x7f00);
    if ((g_00430af4 = new App)->fn_00406200()) {
        app = g_00430af4;
        return 1;
    }
    return 0;
}
