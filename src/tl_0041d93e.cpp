// 0x0041d93e MATCH flags=/O1 size=35
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct S
{
    void fn_0041d8c5();
};
extern S* g_0042f82c;

void __stdcall fn_0041d93e(S* p0)
{
    if (p0 != g_0042f82c && InterlockedDecrement((long*)p0) <= 0)
        p0->fn_0041d8c5();
}
