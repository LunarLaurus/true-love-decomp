// 0x00407740 MATCH flags=/O2 size=127
struct P { int x, y; };
struct R { int left, top, right, bottom; void Set(int a, int b, int c, int d) { left = a; top = b; right = c; bottom = d; } };
inline void SetR(R *r, int a, int b, int c, int d) { r->left = a; r->top = b; r->right = c; r->bottom = d; }
struct S1 { int unk0[43]; P pos; R r; int saved; void fn_004022d0(int, int, int, int); void fn_00407740(int, int, int, int); };

void S1::fn_00407740(int p1, int p2, int p3, int p4)
{
    fn_004022d0(p1, p2, p3, p4);
    unsigned short x = (unsigned short)p1;
    unsigned short y = (unsigned short)p2;
    r.left = x + 0x10;
    r.top = y + 0xa;
    r.right = (unsigned short)p3 + x - 0x10;
    r.bottom = (unsigned short)p4 + y - 0xa;
    pos = *(P *)&r;
    saved = r.left;
}
