// 0x004152f2 MATCH flags=/O1 size=20
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    void fn_00415306();
    void fn_004152f2();
};

void S::fn_004152f2()
{
    fn_00415306();
    DeleteCriticalSection(&f10);
}
