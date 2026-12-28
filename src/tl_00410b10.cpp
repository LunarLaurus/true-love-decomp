// 0x00410b10 OPEN flags=/O2 /GX size=345
// SYMBOL: ?fn_00410b10@S@@QAEXHPAUtagPOINT@@PAUtagSIZE@@H0E@Z
// OPEN: does not match yet.
// DISTANCE order=39 size=2 slots=19 regs_local=8 regs_eval=0 bytes=223
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// GATE: size differs: the object's function "?fn_00410b10@S@@QAEXHPA; DISTANCE order=61 size=41 slots=0 regs_local=10 regs_eval=11 bytes=264
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT { CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Head { int size; int width; };
struct Surface { int f0; Head *head; unsigned char *bits; };
struct S { char pad_0000[0x1c]; void *m_hWnd; char pad_0020[0xbb8]; Surface *pages[4]; void fn_00410b10(int from, tagPOINT* at, tagSIZE* size, int to, tagPOINT* where, unsigned char color); };

inline void Plot(unsigned char* d, int pitch, unsigned char c)
{
                d[0] = c;
                d[1] = c;
                d[2] = c;
                d[3] = c;
                d[pitch + 0] = c;
                d[pitch + 1] = c;
                d[pitch + 2] = c;
                d[pitch + 3] = c;
                unsigned char *q = d + pitch * 2;
                *q++ = c;
                *q++ = c;
                *q++ = c;
                *q = c;
                q = d + pitch * 3;
                *q++ = c;
                *q++ = c;
                *q++ = c;
                *q = c;
}
void S::fn_00410b10(int from, tagPOINT *at, tagSIZE *size, int to, tagPOINT *where, unsigned char color)
{
    int sourcePitch = pages[from]->head->width;
    unsigned char *source = pages[from]->bits + at->y * sourcePitch + at->x;
    int pitch = pages[to]->head->width;
    unsigned char *target = pages[to]->bits + where->y * pitch + where->x;

    for (int row = 0; row < size->cy; row++) {
        unsigned char *d = target;
        unsigned char *p = source;
        for (int column = 0; column < size->cx; column++) {
            if (*p++ != 0xf7) {
                Plot(d, pitch, color);
            }
            d += 4;
        }
        source += sourcePitch;
        target += pitch * 4;
    }
    if (!to) {
        CRect area(where->x, where->y, size->cx * 4, size->cy * 4);
        InvalidateRect(m_hWnd, &area, 0);
        UpdateWindow(m_hWnd);
    }
}
