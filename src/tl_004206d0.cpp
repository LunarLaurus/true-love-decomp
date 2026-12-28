// 0x004206d0 MATCH flags=/O1 /GX size=695
// SYMBOL: ?fn_004206d0@@YGHJ@Z
// MFC AfxEndDeferRegisterClass. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
#include <string.h>
typedef long (__stdcall *WndProc)(void *, unsigned int, unsigned int, long);
struct WndClass { unsigned int style; WndProc proc; int clsExtra; int wndExtra; void *instance; void *icon; void *cursor; void *brush; const char *menu; const char *name; };
struct Controls { unsigned long size; unsigned long icc; };
struct State { int unk0; int unk4; void *instance; int unkc; int unk10; int unk14; long registered; };
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(void *, unsigned int, unsigned int, long);
extern void *g_00432a90;
State *__stdcall fn_00425c01(void);
int __stdcall fn_0041f067(WndClass *);
int __stdcall fn_00420618(WndClass *, const char *, unsigned int);
long __stdcall fn_00420659(Controls *, long);

int __stdcall fn_004206d0(long wanted)
{
    State *state = fn_00425c01();
    wanted &= ~state->registered;
    if (wanted == 0)
        return 1;

    long done = 0;
    WndClass cls;
    memset(&cls, 0, sizeof(WndClass));
    cls.proc = DefWindowProcA;
    cls.instance = fn_00425c01()->instance;
    cls.cursor = g_00432a90;

    Controls init;
    init.size = sizeof(init);

    if (wanted & 1)
    {
        cls.style = 0xb;
        cls.name = "AfxWnd42s";
        if (fn_0041f067(&cls))
            done |= 1;
    }
    if (wanted & 0x20)
    {
        cls.style |= 0x8b;
        cls.name = "AfxOleControl42s";
        if (fn_0041f067(&cls))
            done |= 0x20;
    }
    if (wanted & 2)
    {
        cls.style = 0;
        cls.name = "AfxControlBar42s";
        cls.brush = (void *)16;
        if (fn_0041f067(&cls))
            done |= 2;
    }
    if (wanted & 4)
    {
        cls.style = 8;
        cls.brush = 0;
        if (fn_00420618(&cls, "AfxMDIFrame42s", 0x7a01))
            done |= 4;
    }
    if (wanted & 8)
    {
        cls.style = 0xb;
        cls.brush = (void *)6;
        if (fn_00420618(&cls, "AfxFrameOrView42s", 0x7a02))
            done |= 8;
    }
    if (wanted & 0x10)
    {
        init.icc = 0xff;
        done |= fn_00420659(&init, 0x3fc0);
        wanted &= ~0x3fc0;
    }
    if (wanted & 0x40)
    {
        init.icc = 0x10;
        done |= fn_00420659(&init, 0x40);
    }
    if (wanted & 0x80)
    {
        init.icc = 0x2;
        done |= fn_00420659(&init, 0x80);
    }
    if (wanted & 0x100)
    {
        init.icc = 0x8;
        done |= fn_00420659(&init, 0x100);
    }
    if (wanted & 0x200)
    {
        init.icc = 0x20;
        done |= fn_00420659(&init, 0x200);
    }
    if (wanted & 0x400)
    {
        init.icc = 0x1;
        done |= fn_00420659(&init, 0x400);
    }
    if (wanted & 0x800)
    {
        init.icc = 0x40;
        done |= fn_00420659(&init, 0x800);
    }
    if (wanted & 0x1000)
    {
        init.icc = 0x4;
        done |= fn_00420659(&init, 0x1000);
    }
    if (wanted & 0x2000)
    {
        init.icc = 0x80;
        done |= fn_00420659(&init, 0x2000);
    }
    if (wanted & 0x4000)
    {
        init.icc = 0x800;
        done |= fn_00420659(&init, 0x4000);
    }
    if (wanted & 0x8000)
    {
        init.icc = 0x400;
        done |= fn_00420659(&init, 0x8000);
    }
    if (wanted & 0x10000)
    {
        init.icc = 0x200;
        done |= fn_00420659(&init, 0x10000);
    }
    if (wanted & 0x20000)
    {
        init.icc = 0x100;
        done |= fn_00420659(&init, 0x20000);
    }
    state->registered |= done;
    if ((state->registered & 0x3fc0) == 0x3fc0)
    {
        state->registered |= 0x10;
        done |= 0x10;
    }
    return (wanted & done) == wanted;
}
