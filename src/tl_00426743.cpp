// 0x00426743 MATCH flags=/O1 size=69
extern int g_00432898;
extern int g_00432a48;
extern int g_00432a4c;
extern "C" __declspec(dllimport) int GetVersion(void);
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSection(int);

int fn_00426743(void)
{
    int v0;

    if (g_00432a4c == 0) {
        g_00432a4c = 1;
        if ((unsigned char)(v0 = GetVersion()) < 4) {
            if (v0 & -0x80000000) {
                g_00432a48 = 1;
            } else {
                g_00432a48 &= 0;
                InitializeCriticalSection((int)&g_00432898);
            }
            return g_00432a4c;
        }
        g_00432a48 &= 0;
        InitializeCriticalSection((int)&g_00432898);
    }
    return g_00432a4c;
}
