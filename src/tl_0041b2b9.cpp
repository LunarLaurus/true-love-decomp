// 0x0041b2b9 MATCH flags=/O1 size=35
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern void fn_00417ebd(int);

void fn_0041b2b9(int p0, char* p1)
{
    if (p0 < 20)
        fn_00417ebd(p0 + 0x1c);
    else
        LeaveCriticalSection(p1 + 0x20);
}
