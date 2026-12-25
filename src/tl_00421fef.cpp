// 0x00421fef MATCH flags=/O1 size=76
struct P
{
    int x;
    int y;
};
extern "C" __declspec(dllimport) int __stdcall SetViewportOrgEx(void*, int, int, P*);

struct S
{
    int f0;
    void* f4;
    void* f8;
    P fn_00421fef(int p0, int p1);
};

P S::fn_00421fef(int p0, int p1)
{
    P pt;
    if (f4 != f8)
        SetViewportOrgEx(f4, p0, p1, &pt);
    if (f8)
        SetViewportOrgEx(f8, p0, p1, &pt);
    return pt;
}
