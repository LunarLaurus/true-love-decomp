// 0x00402fc0 OPEN flags=/O2 size=325
// SYMBOL: ?fn_00402fc0@S2@@QAEXPAUtagPOINT@@PAUS1@@PAUtagRECT@@@Z
// GATE: byte 7 (address 0x00402fc7) differs; DISTANCE order=40 size=0 slots=0 regs_local=13 regs_eval=17 bytes=183
// OPEN: hand-written from the target; register allocation differs. The second y test adjusts x in the original.
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall IntersectRect(tagRECT*, const tagRECT*, const tagRECT*);
struct CRect : public tagRECT
{
    CRect() {}
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    CRect(tagPOINT p, int w, int h) { left = p.x; top = p.y; right = p.x + w; bottom = p.y + h; }
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
struct Header { long size, width, height; };
struct S1 { int unk0; Header* header; };
struct S2
{
    int unk0;
    Header* header;
    void fn_00402fc0(tagPOINT*, S1*, tagRECT*);
};

void S2::fn_00402fc0(tagPOINT* at, S1* image, tagRECT* area)
{
    Header* source = image->header;
    int screenWidth = header->width;
    int screenHeight = -header->height;
    CRect bounds(0, 0, source->width, -source->height);
    IntersectRect(&bounds, &bounds, area);
    if (area->left != bounds.left)
        at->x += bounds.left - area->left;
    if (area->top != bounds.top)
        at->y += bounds.top - area->top;
    CRect screen(0, 0, screenWidth, screenHeight);
    CRect placed(*at, bounds.Width(), bounds.Height());
    IntersectRect(&screen, &screen, &placed);
    int left = bounds.left + (at->x != screen.left ? screen.left - at->x : 0);
    if (at->y != screen.top)
        left += screen.top - at->y;
    int height = bounds.Height() < screen.Height() ? bounds.Height() : screen.Height();
    int width = bounds.right - left < screen.Width() ? bounds.right - left : screen.Width();
    at->x = screen.left;
    at->y = screen.top;
    *area = CRect(left, bounds.top, left + width, bounds.top + height);
}
