// 0x0040eae0 MATCH flags=/O2 size=27
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);

struct S
{
    void* f0;
    void fn_0040eae0();
};

void S::fn_0040eae0()
{
    if (f0)
    {
        GlobalUnlock(f0);
        GlobalFree(f0);
    }
}
