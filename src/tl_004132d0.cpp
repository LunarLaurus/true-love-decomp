// 0x004132d0 MATCH flags=/O2 size=213
// SYMBOL: ?fn_004132d0@S1@@QAEXEHH@Z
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
struct View { CRect fn_00403110(const CPoint&, void*, const CRect&); };
extern int g_00430af0;

struct S1
{
    int unk0[7];
    void* f1c;
    int unk20[750];
    void* fbd8;
    int unkbdc[15];
    View* fc18;
    int unkc1c[770];
    int f1824;
    int unk1828[771];
    int f2434;
    int f2438;
    char f243c;
    int f2440;
    CPoint f2444;
    int f244c;
    CPoint f2450;
    void fn_004132d0(unsigned char, int, int);
};

void S1::fn_004132d0(unsigned char p1, int p2, int p3)
{
    CRect rect(0, 0, 640, 400);
    fc18->fn_00403110(CPoint(0, 0), fbd8, rect);
    f244c = g_00430af0;
    f2438 = p2;
    if (p1 < 4)
        f2440 = p3;
    else
        f2440 = 1;
    f2444 = CPoint(0, 0);
    f2450 = CPoint(-1, -1);
    f243c = 0;
    f2434 = p1;
    f1824 = 0;
    InvalidateRect(f1c, 0, 0);
    UpdateWindow(f1c);
}
