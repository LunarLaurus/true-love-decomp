// 0x00422177 MATCH flags=/O1 size=88
struct P
{
    int x;
    int y;
};
extern "C" __declspec(dllimport) int __stdcall ScaleWindowExtEx(void*, int, int, int, int, P*);

struct S
{
    int f0;
    void* f4;
    void* f8;
    P fn_00422177(int p0, int p1, int p2, int p3);
};

P S::fn_00422177(int p0, int p1, int p2, int p3)
{
    P pt;
    if (f4 != f8)
        ScaleWindowExtEx(f4, p0, p1, p2, p3, &pt);
    if (f8)
        ScaleWindowExtEx(f8, p0, p1, p2, p3, &pt);
    return pt;
}
