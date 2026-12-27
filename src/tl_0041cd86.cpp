// 0x0041cd86 MATCH flags=/O1 size=89
// SYMBOL: ?fn_0041cd86@S@@QAEHPAUtagMSG@@@Z
struct P
{
    long x;
    long y;
    int Same(P p) const { return x == p.x && y == p.y; }
    void Set(P p) { x = p.x; y = p.y; }
};
struct tagMSG { void* hwnd; unsigned int message; unsigned int wParam; long lParam; unsigned long time; P pt; };
struct S
{
    char pad[0x5c];
    P f5c;
    unsigned int f64;
    int fn_0041cd86(tagMSG*);
};

int S::fn_0041cd86(tagMSG* m)
{
    unsigned int msg = m->message;
    if (msg == 0x200 || msg == 0xa0)
    {
        if (f5c.Same(m->pt) && msg == f64)
            return 0;
        f5c.Set(m->pt);
        f64 = m->message;
    }
    else if (msg == 0xf || msg == 0x118)
        return 0;
    return 1;
}
