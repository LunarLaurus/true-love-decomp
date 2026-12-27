// 0x00414d34 MATCH flags=/O1 size=216
extern int g_00428210;
extern int g_004290a4;
extern int g_004290b4;
extern int g_004290c8;
extern int g_004290dc;
extern int g_004290ec;
extern int g_00429100;
extern int g_00429114;
extern int g_00432520;
extern int g_00432524;
extern int g_00432528;
extern int g_0043252c;
extern int g_00432530;
extern int g_00432534;
extern int g_00432538;
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, int);

char fn_00414d34(void)
{
    int v3;
    int v1;

    if (g_00432538) {
        v1 = g_00432530 != 0;
    } else {
        if (!(v3 = GetModuleHandleA((int)&g_00429114)) || !(g_00432520 = GetProcAddress(v3, (int)&g_00429100)) || (!(g_00432524 = GetProcAddress(v3, (int)&g_004290ec)) || !(g_00432528 = GetProcAddress(v3, (int)&g_004290dc)) || (!(g_0043252c = GetProcAddress(v3, (int)&g_004290c8)) || !(g_00432534 = GetProcAddress(v3, (int)&g_004290b4))))) {
            goto L00414dd8;
        }
        if (g_00432530 = GetProcAddress(v3, (int)&g_004290a4)) {
            v1 = 1;
            g_00432538 = 1;
        } else {
L00414dd8:
            g_00432520 = 0;
            g_00432524 = 0;
            g_00432528 = 0;
            g_0043252c = 0;
            g_00432530 = 0;
            g_00432534 = 0;
            g_00432538 = 1;
            v1 = 0;
        }
    }
    return v1;
}
