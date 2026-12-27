// 0x00410a50 MATCH flags=/O2 size=185
// SYMBOL: ?fn_00410a50@S1@@QAEXHPAUtagPOINT@@PAUtagSIZE@@HHH@Z
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CPoint : public tagPOINT
{
    CPoint() {}
    CPoint(int ix, int iy) { x = ix; y = iy; }
};
struct CRect : public tagRECT
{
    CRect() {}
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Image;
struct View { CRect fn_00403210(int, Image*, const CRect&, int); };

struct S1
{
    int unk0[7];
    void* f1c;
    int unk20[750];
    Image* fbd8[1];
    void fn_00410a50(int, tagPOINT*, tagSIZE*, int, int, int);
};

void S1::fn_00410a50(int src, tagPOINT* point, tagSIZE* size, int dst, int p5, int p6)
{
    Image* from = fbd8[src];
    if (from)
    {
        View* to = (View*)fbd8[dst];
        if (to)
        {
            CRect rect(*point, *size);
            CRect changed;
            changed = to->fn_00403210(p5, from, rect, p6);
            if (dst == 0)
            {
                InvalidateRect(f1c, &changed, 1);
                UpdateWindow(f1c);
            }
        }
    }
}
