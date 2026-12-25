// 0x00415306 MATCH flags=/O1 size=40
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct P
{
    void fn_0041c7d0();
};

struct S
{
    int f0;
    int f4;
    P* f8;
    int fc;
    int f10;
    void fn_00415306();
};

void S::fn_00415306()
{
    EnterCriticalSection(&f10);
    f8->fn_0041c7d0();
    f8 = 0;
    fc = 0;
    LeaveCriticalSection(&f10);
}
