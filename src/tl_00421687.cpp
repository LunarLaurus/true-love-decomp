// 0x00421687 MATCH flags=/O1 size=22
extern "C" __declspec(dllimport) int __stdcall DestroyMenu(void*);

struct S
{
    int f0;
    int f4;
    void* fn_0042165d();
    int fn_00421687();
};

int S::fn_00421687()
{
    if (f4 == 0)
        return 0;
    return DestroyMenu(fn_0042165d());
}
