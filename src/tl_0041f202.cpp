// 0x0041f202 OPEN flags=/O1 /GX size=226
// OPEN: the body matches; the clean-up routine of the wait object takes ebp-8 in the exe and ebp-4 here. Tried: moving
// the declarations, extra empty objects, out-of-line inline members, a base class. Names and types are guesses.
// DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// SYMBOL: ?fn_0041f202@CWnd@@UAEXKI@Z
// MFC CWnd::WinHelp.
struct HWND__;
extern "C" __declspec(dllimport) long __stdcall SendMessageA(HWND__ *, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) HWND__ *__stdcall GetCapture(void);
extern "C" __declspec(dllimport) int __stdcall WinHelpA(HWND__ *, const char *, unsigned int, unsigned long);
struct CCmdTarget { void fn_0041d4a1(void); void fn_0041d4b6(void); };
struct CWinApp : CCmdTarget { int unk0[35]; const char *helpPath; };
struct Module { int unk0; CWinApp *app; };
Module *__stdcall fn_00425c01(void);
int __stdcall fn_00422cad(unsigned int, unsigned int, unsigned int);
inline CWinApp *app() { return fn_00425c01()->app; }
struct WaitCursor {
    WaitCursor() { app()->fn_0041d4a1(); }
    ~WaitCursor() { app()->fn_0041d4b6(); }
};
struct CWnd {
    virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual int IsFrame(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual void vf54(void); virtual void vf55(void); virtual void vf56(void); virtual void vf57(void); virtual void vf58(void); virtual void vf59(void); virtual void ExitHelp(void);
    int unk4[6];
    HWND__ *m_hWnd;
    static void __stdcall fn_0041fb78(HWND__ *, unsigned int, unsigned int, long, int, int);
    CWnd *fn_0041fa96() const;
    virtual void fn_0041f202(unsigned long, unsigned int);
};

void CWnd::fn_0041f202(unsigned long data, unsigned int command)
{
    CWinApp *pApp = app();
    WaitCursor wait;
    if (IsFrame())
        ExitHelp();
    SendMessageA(m_hWnd, 0x1f, 0, 0);
    fn_0041fb78(m_hWnd, 0x1f, 0, 0, 1, 1);
    CWnd *top = fn_0041fa96();
    SendMessageA(top->m_hWnd, 0x1f, 0, 0);
    fn_0041fb78(top->m_hWnd, 0x1f, 0, 0, 1, 1);
    HWND__ *capture = GetCapture();
    if (capture)
        SendMessageA(capture, 0x1f, 0, 0);
    if (!WinHelpA(top->m_hWnd, pApp->helpPath, command, data))
        fn_00422cad(0xf107, 0, 0xffffffff);
}
