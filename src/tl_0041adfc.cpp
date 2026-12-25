// 0x0041adfc MATCH flags=/O1 size=28
extern "C" __declspec(dllimport) int __stdcall IsBadWritePtr(void*, unsigned int);

int fn_0041adfc(void* p0, unsigned int p1)
{
    int ok = 1;
    if (IsBadWritePtr(p0, p1))
        ok = 0;
    return ok;
}
