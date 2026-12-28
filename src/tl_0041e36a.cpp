// 0x0041e36a MATCH flags=/O1 /GX size=243
// SYMBOL: ?fn_0041e36a@@YGJPAUCWnd@@PAUHWND__@@IIJ@Z
// MFC AfxCallWndProc with its catch block (0x0041e414) and the tail behind it (0x0041e43e). Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427720 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0041e36a@@YGJPAUCWnd@@PAUHWND__@@IIJ@Z|cleanup:0
struct HWND__;
struct Rect { long left, top, right, bottom; };
struct Msg { HWND__ *hwnd; unsigned int message; unsigned int wParam; long lParam; unsigned long time; long x, y; };
class CException { public: void fn_00421229(void); };
struct CtrlCont { virtual void a0(void); virtual void a1(void); virtual void a2(void); virtual void a3(void); virtual void a4(void); virtual void a5(void); virtual void a6(void); virtual void a7(void); virtual void a8(void); virtual void a9(void); virtual void a10(void); virtual void a11(void); virtual void a12(void); virtual void a13(void); virtual void a14(void); virtual void a15(void); virtual void a16(void); virtual void a17(void); virtual void a18(void); virtual void a19(void); virtual void a20(void); virtual void a21(void); virtual void a22(void); virtual void OnUIActivate(void *); };
struct CWnd {
    virtual void b0(void); virtual void b1(void); virtual void b2(void); virtual void b3(void); virtual void b4(void); virtual void b5(void); virtual void b6(void); virtual void b7(void); virtual void b8(void); virtual void b9(void); virtual void b10(void); virtual void b11(void); virtual void b12(void); virtual void b13(void); virtual void b14(void); virtual void b15(void); virtual void b16(void); virtual void b17(void); virtual void b18(void); virtual void b19(void); virtual void b20(void); virtual void b21(void); virtual void b22(void); virtual void b23(void); virtual void b24(void); virtual void b25(void); virtual void b26(void); virtual void b27(void); virtual void b28(void); virtual void b29(void); virtual void b30(void); virtual void b31(void); virtual void b32(void); virtual void b33(void); virtual void b34(void); virtual void b35(void); virtual void b36(void); virtual void b37(void);
    virtual long WindowProc(unsigned int, unsigned int, long);
    int unk4[12];
    CtrlCont *cont;
};
struct CWinThread { virtual void c0(void); virtual void c1(void); virtual void c2(void); virtual void c3(void); virtual void c4(void); virtual void c5(void); virtual void c6(void); virtual void c7(void); virtual void c8(void); virtual void c9(void); virtual void c10(void); virtual void c11(void); virtual void c12(void); virtual void c13(void); virtual void c14(void); virtual void c15(void); virtual void c16(void); virtual void c17(void); virtual void c18(void); virtual void c19(void); virtual void c20(void); virtual void c21(void); virtual void c22(void); virtual void c23(void); virtual void c24(void); virtual void c25(void); virtual void c26(void); virtual long ProcessWndProcException(CException *, const Msg *); };
struct ThreadState { int unk0[13]; Msg lastSentMsg; };
struct ThreadStateLocal { ThreadState *fn_004264a2(void *(__stdcall *)(void)); };
extern ThreadStateLocal g_00430be8;
void *__stdcall fn_004257b5(void);
CWinThread *__stdcall fn_0041cc7e(void);
void __stdcall fn_0041e1f7(CWnd *, Rect *, unsigned long *);
void __stdcall fn_0041e21a(CWnd *, const Rect &, unsigned long);

long __stdcall fn_0041e36a(CWnd *wnd, HWND__ *hwnd, unsigned int message, unsigned int wParam, long lParam)
{
    ThreadState *state = g_00430be8.fn_004264a2(fn_004257b5);
    Msg old = state->lastSentMsg;
    state->lastSentMsg.hwnd = hwnd;
    state->lastSentMsg.message = message;
    state->lastSentMsg.wParam = wParam;
    state->lastSentMsg.lParam = lParam;

    long result;
    try
    {
        if (message == 2 && wnd->cont != 0)
            wnd->cont->OnUIActivate(0);
        Rect rectOld;
        unsigned long style = 0;
        if (message == 0x110)
            fn_0041e1f7(wnd, &rectOld, &style);
        result = wnd->WindowProc(message, wParam, lParam);
        if (message == 0x110)
            fn_0041e21a(wnd, rectOld, style);
    }
    catch (CException *e)
    {
        result = fn_0041cc7e()->ProcessWndProcException(e, &state->lastSentMsg);
        e->fn_00421229();
    }
    state->lastSentMsg = old;
    return result;
}
