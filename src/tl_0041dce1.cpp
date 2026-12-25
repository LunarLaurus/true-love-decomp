// 0x0041dce1 MATCH flags=/O1 size=39
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char*);

struct S
{
    void fn_0041dc82(int, const char*);
    S* fn_0041dce1(const char* p0);
};

S* S::fn_0041dce1(const char* p0)
{
    int n;
    if (!p0)
        n = 0;
    else
        n = lstrlenA(p0);
    fn_0041dc82(n, p0);
    return this;
}
