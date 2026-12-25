// 0x0041b267 MATCH flags=/O1 size=35
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern void fn_00417e5c(int);

void fn_0041b267(int p0, char* p1)
{
    if (p0 < 20)
        fn_00417e5c(p0 + 0x1c);
    else
        EnterCriticalSection(p1 + 0x20);
}
