// 0x0041adfc OPEN flags=/O1 size=28
// Held back: the gate printed SAME (28 bytes, /O1), but the address lies in the run-time library's range, so it is
// counted as library code and not as the program's own.
extern "C" __declspec(dllimport) int __stdcall IsBadWritePtr(void*, unsigned int);

int fn_0041adfc(void* p0, unsigned int p1)
{
    int ok = 1;
    if (IsBadWritePtr(p0, p1))
        ok = 0;
    return ok;
}
