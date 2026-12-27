// 0x004104b0 MATCH flags=/O2 size=206
struct tagPOINT { long x; long y; };
struct tagSIZE { long cx; long cy; };
struct tagRECT { long left; long top; long right; long bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
class Surface
{
public:
    tagRECT fn_00403110(tagPOINT* at, Surface* source, tagRECT* area);
};
struct S
{
    char pad_0000[0xbd8];
    Surface* fbd8;
    Surface* fbdc;
    char pad_0be0[0x38];
    Surface* fc18;
    char pad_0c1c[0x1828];
    tagPOINT f2444;
    void fn_00410190(tagPOINT* points, tagSIZE* sizes);
    void fn_004104b0();
};
void S::fn_004104b0()
{
    tagPOINT points[4];
    tagSIZE sizes[2];
    fn_00410190(points, sizes);
    fc18->fn_00403110(&points[1], fbd8, &CRect(points[0], sizes[0]));
    fc18->fn_00403110(&points[3], fbdc, &CRect(points[2], sizes[1]));
    Surface* t = fbd8;
    fbd8 = fc18;
    fc18 = t;
    tagPOINT zero = { 0, 0 };
    f2444 = zero;
}
