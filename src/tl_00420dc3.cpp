// 0x00420dc3 MATCH flags=/O1 size=32
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

struct M
{
    void fn_0041d961();
};

struct S
{
    int f0;
    void* f4;
    int f8;
    M fc;
    void fn_00420dc3();
};

void S::fn_00420dc3()
{
    if (f4 != (void*)-1)
    {
        CloseHandle(f4);
        f4 = (void*)-1;
    }
    fc.fn_0041d961();
}
