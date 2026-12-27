// 0x004268c1 MATCH flags=/O1 size=34
extern int g_00428440;
extern int g_00432a50;
extern int g_00432a54;
extern int g_00432ab8;
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

char fn_004268c1(void)
{
    int v0;

    g_00432a50 = GetSystemMetrics(2);
    g_00432a54 = v0 = GetSystemMetrics(3);
    g_00432ab8 &= 0;
    return v0;
}
