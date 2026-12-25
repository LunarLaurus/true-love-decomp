// 0x0040ec10 MATCH flags=/O2 size=55
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);

struct S
{
    void* f0;
    void* f4;
    int f8;
    int fc;
    void fn_0040ec10();
};

void S::fn_0040ec10()
{
    if (f4)
        GlobalUnlock(f0);
    if (f0)
        GlobalFree(f0);
    f8 = 0;
    fc = 0;
    f4 = 0;
}
