// 0x0041ade0 OPEN flags=/O1 size=28
// Held back: the gate printed SAME (28 bytes, /O1), but the address lies in the run-time library's range, so it is
// counted as library code and not as the program's own.
extern "C" __declspec(dllimport) int __stdcall IsBadReadPtr(const void*, unsigned int);

int fn_0041ade0(const void* p0, unsigned int p1)
{
    int ok = 1;
    if (IsBadReadPtr(p0, p1))
        ok = 0;
    return ok;
}
