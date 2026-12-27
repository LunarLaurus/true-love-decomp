// 0x00405870 OPEN flags=/O2 size=118
// GATE: size differs: the object's function "?fn_00405870@S1@@QAEXXZ; DISTANCE order=26 size=10 slots=0 regs_local=9 regs_eval=1 bytes=109
// OPEN: hand-written; passes a rectangle by value to 0x4058f0
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
struct S1
{
    char pad_00[0x18];
    int f18, f1c, f20;
    char pad_24[0x1c];
    unsigned short f40, f42, f44, f46, f48, f4a;
    char pad_4c[0x60];
    int fac;
    void fn_004058f0(CRect area);
    void fn_00405870();
};
void S1::fn_00405870()
{
    int across = f20 / f40;
    tagPOINT at;
    at.x = fac % across * f40 + f44 + f18 + 0x10;
    at.y = fac / across * f42 + f46 + f1c + 0x10;
    tagSIZE size;
    size.cx = f48;
    size.cy = f4a;
    fn_004058f0(CRect(at, size));
}
