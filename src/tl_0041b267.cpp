// 0x0041b267 OPEN flags=/O1 size=35
// Held back: the gate printed SAME (35 bytes, /O1), but the address lies in the run-time library's range, so it is
// counted as library code and not as the program's own.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern void fn_00417e5c(int);

void fn_0041b267(int p0, char* p1)
{
    if (p0 < 20)
        fn_00417e5c(p0 + 0x1c);
    else
        EnterCriticalSection(p1 + 0x20);
}
