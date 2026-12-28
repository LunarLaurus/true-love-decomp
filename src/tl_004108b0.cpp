// 0x004108b0 OPEN flags=/O2 size=225
// OPEN: does not match yet.
// DISTANCE order=60 size=16 slots=0 regs_local=13 regs_eval=6 bytes=200
// Tried: hand-written spellings; search with the count-down rewrite came nearer.
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT { CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Head { int size; int width; };
struct Surface { int f0; Head *head; unsigned char *bits; };
struct Game { char pad[0x1044]; int scene; };
struct App { int unk0[53]; Game *fd4; };
extern App *g_00430af4;
struct View { int unk0[7]; void *m_hWnd; int unk20[750]; Surface *pages[4]; void fn_004108b0(int, Surface*, int, int, int, int, int); };

void View::fn_004108b0(int page, Surface *source, int offset, int x, int y, int width, int height)
{
    int sourcePitch = source->head->width;
    unsigned char *src = source->bits + offset;
    Surface *target = pages[page];
    int pitch = target->head->width;
    unsigned char *dst = target->bits + pitch * y + x;
    int row = height;

    if (row > 0) {
        do {
            for (int i = 0; i < width; i += 4) {
                *(unsigned long *)(dst + i) = *(unsigned long *)(src + i);
            }
            dst += pitch;
            src += sourcePitch;
        } while (--row);
    }
    if (!page && (g_00430af4->fd4->scene != 0x3b)) {
        CRect rect(x, y, x + width, y + height);
        InvalidateRect(m_hWnd, &rect, 0);
        UpdateWindow(m_hWnd);
    }
}
