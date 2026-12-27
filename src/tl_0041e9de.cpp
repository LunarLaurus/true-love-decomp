// 0x0041e9de MATCH flags=/O1 size=76
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void *__stdcall SetWindowsHookExA(int, void *, void *, unsigned long);

void __cdecl fn_0041c554(void);
void __cdecl fn_004257b5(void);
long __stdcall fn_0041e7e8(int, unsigned int, long);
struct State { char pad0[0x14]; void *init; char pad18[0x14]; void *hook; };
struct Local { State *fn_004264a2(void (__cdecl *create)(void)); };
extern Local g_00430be8;
void __stdcall fn_0041e9de(void *wnd)
{
    State *state = g_00430be8.fn_004264a2(fn_004257b5);
    if (state->init == wnd)
        return;
    if (state->hook == 0) {
        state->hook = SetWindowsHookExA(5, (void *)fn_0041e7e8, 0, GetCurrentThreadId());
        if (state->hook == 0)
            fn_0041c554();
    }
    state->init = wnd;
}
