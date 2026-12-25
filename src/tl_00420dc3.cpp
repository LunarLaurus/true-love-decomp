// 0x00420dc3 MATCH flags=/O1 size=32
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* handle);

struct Sub
{
    // STAND-IN: Sub, the data used by fn_0041d961 at +0x0, members unknown
    char f00[8];
    void fn_0041d961();
};

struct S
{
    int f00;
    void* handle;
    int f08;
    Sub sub;
    void fn_00420dc3();
};

void S::fn_00420dc3()
{
    if (handle != (void*)-1)
    {
        CloseHandle(handle);
        handle = (void*)-1;
    }
    sub.fn_0041d961();
}
