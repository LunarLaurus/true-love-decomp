// 0x00410b10 OPEN flags=/O2 size=345
// OPEN: first difference: size differs: the object's function "?fn_00410b10@S@@QAEXHPAUtagPOINT@@PAUtagSIZE@@H0E@Z" is 352 bytes, declared 345
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=99 size=7 slots=0 regs_local=1 regs_eval=8 bytes=223
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
struct S
{
    // STAND-IN: S, m_hWnd at +0x1c, members before it unknown
    char pad_0000[0x1c];
    void* m_hWnd;
    // STAND-IN: S, pages at +0xbd8, members before it unknown
    char pad_0020[0xbb8];
    Surface* pages[4];
    void fn_00410b10(int from, tagPOINT* at, tagSIZE* size, int to, tagPOINT* where, unsigned char color);
};
void S::fn_00410b10(int from, tagPOINT* at, tagSIZE* size, int to, tagPOINT* where, unsigned char color)
{
    int sourcePitch = pages[from]->head->width;
    unsigned char* source = pages[from]->bits + at->y * sourcePitch + at->x;
    int pitch = pages[to]->head->width;
    unsigned char* target = pages[to]->bits + pitch * where->y + where->x;
    for (int row = 0; row < size->cy; row++) {
        unsigned char* p = source;
        unsigned char* d = target;
        for (int column = 0; column < size->cx; column++) {
            if (*p++ != 0xf7) {
                d[0] = color;
                d[1] = color;
                d[2] = color;
                d[3] = color;
                d[pitch + 0] = color;
                d[pitch * 2 + 0] = color;
                d[pitch + 1] = color;
                d[pitch + 3] = color;
                d[pitch + 2] = color;
                d[pitch * 2 + 1] = color;
                d[pitch * 2 + 3] = color;
                d[pitch * 2 + 2] = color;
                d[pitch * 3 + 0] = color;
                d[pitch * 3 + 1] = color;
                d[pitch * 3 + 2] = color;
                d[pitch * 3 + 3] = color;
            }
            d += 4;
        }
        target += pitch * 4;
        source += sourcePitch;
    }
    if (!to) {
        CRect area(where->x, where->y, size->cx * 4, size->cy * 4);
        InvalidateRect(m_hWnd, &area, 0);
        UpdateWindow(m_hWnd);
    }
}
