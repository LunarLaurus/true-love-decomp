// 0x00420352 MATCH flags=/O1 size=74
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(void *, void *, unsigned int, unsigned int, unsigned int);
extern "C" __declspec(dllimport) long __stdcall DispatchMessageA(const void *);
struct Msg { void *window; unsigned int message; unsigned int wparam; long lparam; unsigned long time; long x, y; };

struct Wnd { long fn_0041e492(); void fn_00420352(unsigned int why, Wnd *who); };
void Wnd::fn_00420352(unsigned int why, Wnd *who)
{
    Msg msg;
    while (PeekMessageA(&msg, 0, 0x121, 0x121, 1))
        DispatchMessageA(&msg);
    fn_0041e492();
}
