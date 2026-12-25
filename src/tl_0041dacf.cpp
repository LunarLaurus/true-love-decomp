// 0x0041dacf MATCH flags=/O1 size=39
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char*);

struct S
{
    void fn_0041da52(int, const char*);
    S* fn_0041dacf(const char* p0);
};

S* S::fn_0041dacf(const char* p0)
{
    int n;
    if (!p0)
        n = 0;
    else
        n = lstrlenA(p0);
    fn_0041da52(n, p0);
    return this;
}
