// 0x00426846 MATCH flags=/O1 size=33
extern "C"
{
    struct CriticalSection
    {
        int f00;
        int f04;
        int f08;
        int f0c;
        int f10;
        int f14;
    };

    __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);
}

extern int g_00432a48;
extern CriticalSection g_004328b0[];

void __stdcall fn_00426846(int index)
{
    if (!g_00432a48)
        LeaveCriticalSection(&g_004328b0[index]);
}
