// 0x00410b10 OPEN flags=/O2 size=345
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=51 size=51 slots=0 regs_local=10 regs_eval=11 bytes=254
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

void S::fn_00410b10(int from, tagPOINT *at, tagSIZE *size, int to, tagPOINT *where, unsigned char color)
{
    int v0;
    int v2;
    unsigned char *source = pages[from]->bits + at->y * pages[from]->head->width + at->x;
    int pitch = pages[to]->head->width;
    unsigned char *target = pages[to]->bits + pitch * where->y + where->x;

    for (int row = 0; row < size->cy; row++) {
        unsigned char *d = target;
        unsigned char *p = source;
        for (int column = 0; column < size->cx; column++) {
            if (*p++ != 0xf7) {
                d[3] = color;
                d[pitch + 0] = color;
                d[2] = color;
                d[v2 = 0 + 3] = color;
                d[pitch + 2] = color;
                d[0 * 0 + 0] = color;
                d[0 * 0 + 1] = color;
                d[pitch * 2 + v0] = color;
            }
            d += 4;
        }
    }
    if (!to) {
        CRect area(where->x, where->y, size->cx * 4, size->cy * 4);
        InvalidateRect(m_hWnd, &area, 0);
        UpdateWindow(m_hWnd);
    }
}
