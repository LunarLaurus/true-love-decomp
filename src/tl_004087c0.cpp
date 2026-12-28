// 0x004087c0 OPEN flags=/O2 size=567
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=16 size=4 slots=12 regs_local=3 regs_eval=3 bytes=250
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// GATE: size differs: the object's function "?fn_004087c0@S@@QAEXH@Z; DISTANCE order=57 size=9 slots=0 regs_local=1 regs_eval=3 bytes=254
#include <string.h>
#define max(a,b) (((a) > (b)) ? (a) : (b))
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT { CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Surface;
struct Script { int f0; int f4; int columns; const char* fn_0040ee40(int id); };
struct View { char pad_0000[0x1c]; void *m_hWnd; char pad_0020[0xbb8]; Surface *fbd8; };
struct App { char pad_0000[0xd0]; View *fd0; char pad_00d4[0x28]; Script *ffc; };
extern App *g_00430af4;
struct S { char pad_0000[0xc]; int size; char pad_0010[0x1c]; int f2c; char pad_0030[0x7c]; int fac; int x; int y; char pad_00b8[0xc]; int fc4; int fc8; void fn_00401ca0(Surface* to); tagSIZE fn_004025d0(const char* text, int length); void fn_00402590(Surface* to, int at, int line, const char* text, int length); void fn_004087c0(int id); };

void S::fn_004087c0(int id)
{
    int v0;
    char name[64];
    Surface *surface = g_00430af4->fd0->fbd8;

    if (fc8 && !f2c) {
        fn_00401ca0(surface);
    }
    const char *text = g_00430af4->ffc->fn_0040ee40(id);
    int left = y + 1;
    int width = size / 2 * g_00430af4->ffc->columns;
    int top = x + 2;

    v0 = strlen(text);
    if (text[strlen(text) - 1] == ':') {
        strncpy(name, text, --v0);
        tagSIZE extent = fn_004025d0(name, v0);
        int centre = (width - size / 2 - extent.cx) / 2;
        int at = max(centre, 0) + left;
        fn_00402590(surface, at, top, name, v0);
        fn_00402590(surface, size / 2 * (g_00430af4->ffc->columns - 1) + 0, top, ":", 1);
        CRect area(at, top, size / 2 * g_00430af4->ffc->columns + left, extent.cy + top);
        InvalidateRect(g_00430af4->fd0->m_hWnd, &area, 0);
    } else {
        tagSIZE extent = fn_004025d0(text, v0);
        fn_00402590(surface, left, top, text, v0);
        CRect area(left, top, extent.cx + left, extent.cy + top);
        InvalidateRect(g_00430af4->fd0->m_hWnd, &area, 0);
    }
    UpdateWindow(g_00430af4->fd0->m_hWnd);
    fac = fc4 = left + width;
}
