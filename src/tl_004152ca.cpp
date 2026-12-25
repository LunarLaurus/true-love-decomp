// 0x004152ca MATCH flags=/O1 size=40
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);

struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    S* fn_004152ca(int p0, int p1);
};

S* S::fn_004152ca(int p0, int p1)
{
    fc = 0;
    f8 = 0;
    f0 = p0;
    f4 = p1;
    InitializeCriticalSection(&f10);
    return this;
}
