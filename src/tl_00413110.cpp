// 0x00413110 OPEN flags=/O2 size=323
// OPEN: the stack frame is one slot larger than the target's.
// DISTANCE order=6 size=0 slots=10 regs_local=0 regs_eval=0 bytes=10
// Tried: loop, declaration and address spellings; Reddington search; scoped blocks and inline helpers.
// The target keeps the spilled pitch and area.left in one slot; no shape tried here overlaps them.
// Exact size and registers. The one known difference is a frame 4 bytes larger than the target's.
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
extern "C" int __cdecl rand();
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
// STAND-IN: State, scene at +0x1044, members before it unknown
struct State { char pad_0000[0x1044]; int scene; };
// STAND-IN: App, fd4 at +0xd4, members before it unknown
struct App { char pad_0000[0xd4]; State* fd4; };
extern App* g_00430af4;
extern int g_00430b2c;
struct S
{
    // STAND-IN: S, m_hWnd at +0x1c, members before it unknown
    char pad_0000[0x1c];
    void* m_hWnd;
    // STAND-IN: S, fbd8 at +0xbd8, members before it unknown
    char pad_0020[0xbb8];
    Surface* fbd8;
    // STAND-IN: S, at at +0x2468, members before it unknown
    char pad_0bdc[0x188c];
    tagPOINT at;
    tagPOINT unk2470;
    tagSIZE size;
    // STAND-IN: S, left at +0x2490, members before it unknown
    char pad_2480[0x10];
    unsigned char left[64];
    void fn_00413110();
};
void S::fn_00413110()
{
    int pick = rand() % (64 - g_00430b2c) + 1;
    int i = 0;
    int found = 0;
    do {
        if (left[i])
            found++;
        if (found == pick)
            break;
    } while (++i < 64);
    left[i] = 0;
    int column = i % 8;
    int line = i / 8;
    int pitch = fbd8->head->width;
    unsigned char* to = fbd8->bits + (at.y + line) * pitch + at.x + column;
    int x;
    int y;
    for (y = line; y < size.cy; y += 8) {
        unsigned char* p = to;
        for (x = column; x < size.cx; x += 8) {
            *p = 0;
            p += 8;
        }
        to += pitch * 8;
    }
    CRect area(at, size);
    InvalidateRect(m_hWnd, &area, 1);
    UpdateWindow(m_hWnd);
    if (++g_00430b2c == 64) {
        g_00430af4->fd4->scene = -1;
        g_00430b2c = 0;
    }
}
