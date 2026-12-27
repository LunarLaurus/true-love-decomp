// 0x00426891 MATCH flags=/O1 size=48
extern int g_00428440;
extern int g_00432a50;
extern int g_00432a54;
extern int g_00432aac;
extern int g_00432ab8;
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

void fn_00426891(void)
{
    if (g_00432aac) {
        g_00432a50 = GetSystemMetrics(2) + 1;
        g_00432a54 = GetSystemMetrics(3) + 1;
        g_00432ab8 = 1;
    }
}
