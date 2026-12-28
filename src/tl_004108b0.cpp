// 0x004108b0 MATCH flags=/O2 size=225
// SYMBOL: ?fn_004108b0@View@@QAEXHPAUSurface@@HHHHH@Z
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
//   the source pitch in a local slot. Names and layouts are guesses.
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

// The two pitches sit side by side in the original: a structure, by guess.
struct Pitches { int srcPitch; int dstPitch; };
void View::fn_004108b0(int page, Surface *source, int offset, int x, int y, int width, int height)
{
    Pitches pitch;
    int top = y;
    pitch.srcPitch = source->head->width;
    unsigned char *src = &source->bits[offset];
    pitch.dstPitch = pages[page]->head->width;
    unsigned char *dst = pages[page]->bits + pitch.dstPitch * top + x;

    for (int row = 0; row < height; row++) {
        int *d = (int *)dst;
        int *s = (int *)src;
        for (int i = 0; i < width; i += 4)
            *d++ = *s++;
        src += pitch.srcPitch;
        dst += pitch.dstPitch;
    }
    if (!page && g_00430af4->fd4->scene != 0x3b) {
        CRect rect(x, y, x + width, y + height);
        InvalidateRect(m_hWnd, &rect, 0);
        UpdateWindow(m_hWnd);
    }
}
