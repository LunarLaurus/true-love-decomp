// 0x0040ea90 MATCH flags=/O2 size=71
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned long);
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);

struct S
{
    void* f0;
    void* f4;
    int f8;
    int fc;
    S* fn_0040ea90(int p0);
};

S* S::fn_0040ea90(int p0)
{
    fc = p0;
    f0 = GlobalAlloc(0x42, p0 * 4);
    if (f0)
    {
        f4 = GlobalLock(f0);
        f8 = 0;
        return this;
    }
    f4 = 0;
    f8 = 0;
    return this;
}
