// 0x00405870 OPEN flags=/O2 size=118
// GATE: byte 33 (address 0x00405891) differs; DISTANCE order=20 size=0 slots=0 regs_local=5 regs_eval=7 bytes=57
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT { CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }; CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }; };
struct S1 { char pad_00[0x18]; int f18, f1c, f20; char pad_24[0x1c]; unsigned short f40, f42, f44, f46, f48, f4a; char pad_4c[0x60]; int fac; void fn_004058f0(CRect area); void fn_00405870(); };

void S1::fn_00405870(void)
{
    tagSIZE size;
    tagPOINT at;

    at.y = f1c + fac / (f20 / f40) * f42 + f46 + 0x10;
    at.x = fac % (f20 / f40) * f40 + f44 + f18 + 0x10;
    size.cy = f4a;
    size.cx = f48;
    fn_004058f0(CRect(at, size));
}
