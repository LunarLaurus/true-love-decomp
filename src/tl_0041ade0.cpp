// 0x0041ade0 MATCH flags=/O1 size=28
extern "C" __declspec(dllimport) int __stdcall IsBadReadPtr(const void*, unsigned int);

int fn_0041ade0(const void* p0, unsigned int p1)
{
    int ok = 1;
    if (IsBadReadPtr(p0, p1))
        ok = 0;
    return ok;
}
