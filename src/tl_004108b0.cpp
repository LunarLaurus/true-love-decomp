// 0x004108b0 OPEN flags=/O2 size=225
// SYMBOL: ?fn_004108b0@View@@QAEXHPAUSurface@@HHHHH@Z
// OPEN: the first loads are in another order: the original reads y early and keeps
// DISTANCE order=12 size=0 slots=0 regs_local=0 regs_eval=2 bytes=33
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; search with the count-down rewrite came nearer.
// GATE: size differs: the object's function "?fn_004108b0@View@@QAEX; DISTANCE order=48 size=17 slots=0 regs_local=11 regs_eval=14 bytes=188
//   the source pitch in a local slot. Names and layouts are guesses.
// Tried: hand-written rows, pointer walks, declaration orders.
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
    unsigned char *src = source->bits + offset;
    int srcPitch = source->head->width;
    int dstPitch = pages[page]->head->width;
    unsigned char *dst = pages[page]->bits + y * dstPitch + x;

    for (int row = 0; row < height; row++) {
        unsigned long *d = (unsigned long *)dst;
        unsigned long *s = (unsigned long *)src;
        for (int i = 0; i < width; i += 4)
            *d++ = *s++;
        src += srcPitch;
        dst += dstPitch;
    }
    if (!page && g_00430af4->fd4->scene != 0x3b) {
        CRect rect(x, y, x + width, y + height);
        InvalidateRect(m_hWnd, &rect, 0);
        UpdateWindow(m_hWnd);
    }
}
