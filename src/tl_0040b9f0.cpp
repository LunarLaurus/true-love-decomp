// 0x0040b9f0 MATCH flags=/O2 size=688
// SYMBOL: ?fn_0040b9f0@S2@@QAEHXZ
// A script opcode: draws one of four kinds of rectangle. Names and types are guesses.
struct CRect
{
    int left, top, right, bottom;
    CRect() {}
    void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
struct S9 { int fn_0040eef0(int *); };
struct S10 { int fn_00410620(CRect *, int, int); int fn_00410660(CRect *, int, int); int fn_004106a0(CRect *, unsigned char, int); int fn_004130c0(CRect *); };
struct S8 { int unk0[52]; S10 *fd0; };
extern S8 *g_00430af4;
struct S2 { int unk0[4]; S9 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; unsigned char *f1054; int fn_0040b9f0(void); };

inline int Word(const unsigned char *p)
{
    int w;
    ((unsigned char *)&w)[1] = p[0];
    ((unsigned char *)&w)[0] = p[1];
    return w;
}

int S2::fn_0040b9f0(void)
{
    unsigned char color;
    unsigned char mode;
    unsigned short count;
    int x, y, w, h;
    CRect r0;
    CRect r1;
    CRect r2;
    CRect r3;

    color = *f1054++;
    mode = *f1054++;
    x = Word(f1054);
    f1054 += 2;
    y = Word(f1054);
    f1054 += 2;
    w = Word(f1054);
    f1054 += 2;
    h = Word(f1054);
    f1054 += 2;
    count = mode >> 2;
    f10->fn_0040eef0(&x);
    f10->fn_0040eef0(&y);
    f10->fn_0040eef0(&w);
    f10->fn_0040eef0(&h);
    switch (mode & 3)
    {
    case 0:
    {
        r0.Set(x & 0xffff, y & 0xffff, (x & 0xffff) + (w & 0xffff), (y & 0xffff) + (h & 0xffff));
        g_00430af4->fd0->fn_00410620(&r0, color & 0xff, count);
        f1044 = -1;
        return 1;
    }
    case 1:
    {
        r1.Set(x & 0xffff, y & 0xffff, (x & 0xffff) + (w & 0xffff), (y & 0xffff) + (h & 0xffff));
        g_00430af4->fd0->fn_00410660(&r1, color & 0xff, count);
        f1044 = -1;
        return 1;
    }
    case 2:
    {
        r2.Set(x & 0xffff, y & 0xffff, (x & 0xffff) + (w & 0xffff), (y & 0xffff) + (h & 0xffff));
        g_00430af4->fd0->fn_004106a0(&r2, color, count);
        f1044 = -1;
        
    }
    case 3:
    {
        r3.Set(x & 0xffff, y & 0xffff, (x & 0xffff) + (w & 0xffff), (y & 0xffff) + (h & 0xffff));
        g_00430af4->fd0->fn_004130c0(&r3);
    }
    }
    return 1;
}
