// 0x004220d3 MATCH flags=/O1 size=88
struct P
{
    int x;
    int y;
};
extern "C" __declspec(dllimport) int __stdcall ScaleViewportExtEx(void*, int, int, int, int, P*);

struct S
{
    int f0;
    void* f4;
    void* f8;
    P fn_004220d3(int p0, int p1, int p2, int p3);
};

P S::fn_004220d3(int p0, int p1, int p2, int p3)
{
    P pt;
    if (f4 != f8)
        ScaleViewportExtEx(f4, p0, p1, p2, p3, &pt);
    if (f8)
        ScaleViewportExtEx(f8, p0, p1, p2, p3, &pt);
    return pt;
}
