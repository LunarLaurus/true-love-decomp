// 0x00414ecd MATCH flags=/O1 /GX size=147
// SYMBOL: ?fn_00414ecd@@YGHPAXPAUInfo@@@Z
// Multiple-monitor stub for GetMonitorInfo. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct Rect { long left, top, right, bottom; };
struct Info { unsigned long size; Rect monitor; Rect work; unsigned long flags; char device[32]; };
typedef int (__stdcall *GetInfo)(void *, Info *);
extern GetInfo g_00432530;
int fn_00414d34(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned int, unsigned int, void *, unsigned int);
extern "C" __declspec(dllimport) char *__stdcall lstrcpyA(char *, const char *);

int __stdcall fn_00414ecd(void *monitor, Info *info)
{
    Rect work;

    if (fn_00414d34())
        return g_00432530(monitor, info);
    if (monitor == (void *)0x12340042 && info && info->size >= 40 && SystemParametersInfoA(0x30, 0, &work, 0))
    {
        info->monitor.left = 0;
        info->monitor.top = 0;
        info->monitor.right = GetSystemMetrics(0);
        info->monitor.bottom = GetSystemMetrics(1);
        info->work = work;
        info->flags = 1;
        if (info->size >= 72)
            lstrcpyA(info->device, "DISPLAY");
        return 1;
    }
    return 0;
}
