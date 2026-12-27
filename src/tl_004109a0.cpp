// 0x004109a0 MATCH flags=/O2 size=176
// SYMBOL: ?fn_004109a0@S1@@QAEXHPAUtagPOINT@@PAUtagSIZE@@HH@Z
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect() {}
    CRect(tagPOINT p, tagSIZE s) { left = p.x; top = p.y; right = p.x + s.cx; bottom = p.y + s.cy; }
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Surface;
struct Surface
{
    CRect fn_00403110(int, Surface*, const CRect&);
};
struct S1
{
    int pad[7];
    void* f1c;
    int pad2[750];
    Surface* surfaces[1];
    void fn_004109a0(int, tagPOINT*, tagSIZE*, int, int);
};

void S1::fn_004109a0(int src, tagPOINT* pos, tagSIZE* size, int dst, int mode)
{
    Surface* from = surfaces[src];
    if (from && surfaces[dst])
    {
        CRect rect(*pos, *size);
        CRect done = surfaces[dst]->fn_00403110(mode, from, rect);
        if (!dst)
        {
            InvalidateRect(f1c, &done, 1);
            UpdateWindow(f1c);
        }
    }
}
