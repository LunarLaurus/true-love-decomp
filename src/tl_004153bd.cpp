// 0x004153bd MATCH flags=/O1 size=44
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct S
{
    int f0;
    int f4;
    int f8;
    void** fc;
    int f10;
    void fn_004153bd(void** p0);
};

void S::fn_004153bd(void** p0)
{
    if (p0)
    {
        EnterCriticalSection(&f10);
        *p0 = fc;
        fc = p0;
        LeaveCriticalSection(&f10);
    }
}
