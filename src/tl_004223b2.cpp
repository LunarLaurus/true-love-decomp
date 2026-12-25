// 0x004223b2 MATCH flags=/O1 size=22
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void*);

struct S
{
    int f0;
    int f4;
    void* fn_00422388();
    int fn_004223b2();
};

int S::fn_004223b2()
{
    if (f4 == 0)
        return 0;
    return DeleteObject(fn_00422388());
}
