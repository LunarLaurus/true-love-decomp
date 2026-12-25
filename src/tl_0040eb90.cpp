// 0x0040eb90 MATCH flags=/O2 size=113
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned long);
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);

struct S
{
    void* f0;
    void* f4;
    int f8;
    int fc;
    void fn_0040ec10();
    int fn_0040eb90(int p0, int p1);
};

int S::fn_0040eb90(int p0, int p1)
{
    if (f4)
    {
        if (p0 == f8 && p1 == fc)
            return 1;
        fn_0040ec10();
    }
    f8 = p0;
    fc = p1;
    f0 = GlobalAlloc(0x42, (p0 + 1) * p1);
    if (f0)
    {
        f4 = GlobalLock(f0);
        if (f4)
            return 1;
    }
    f4 = 0;
    return 0;
}
