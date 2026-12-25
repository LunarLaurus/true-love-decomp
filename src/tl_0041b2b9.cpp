// 0x0041b2b9 OPEN flags=/O1 size=35
// Held back: the gate printed SAME (35 bytes, /O1), but the address lies in the run-time library's range, so it is
// counted as library code and not as the program's own.
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern void fn_00417ebd(int);

void fn_0041b2b9(int p0, char* p1)
{
    if (p0 < 20)
        fn_00417ebd(p0 + 0x1c);
    else
        LeaveCriticalSection(p1 + 0x20);
}
