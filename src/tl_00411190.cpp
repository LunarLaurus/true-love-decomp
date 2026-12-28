// 0x00411190 OPEN flags=/O2 size=555
// SYMBOL: ?fn_00411190@S@@QAEXXZ
// OPEN: does not match yet.
// DISTANCE order=36 size=0 slots=7 regs_local=23 regs_eval=16 bytes=287
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// GATE: size differs: the object's function "?fn_00411190@S@@QAEXXZ"; DISTANCE order=47 size=5 slots=0 regs_local=22 regs_eval=13 bytes=457
// Grafted from the source of 0x00410f70, which shares code with this function. Logic not yet checked by hand.
// Names and types are guesses.
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT { CRect(tagPOINT p, tagSIZE s) { left = p.x; top = p.y; right = p.x + s.cx; bottom = p.y + s.cy; }; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
struct Info { unsigned long biSize; long biWidth; long biHeight; };
struct Surface { int f0; Info *info; unsigned char *bits; };
struct Screen { char pad[0x1044]; int f1044; };
struct App { char pad[0xd4]; Screen *fd4; };
extern App *g_00430af4;
extern int g_00430b0c;
struct S { char pad0[0x1c]; void *hwnd; char pad20[0xbb8]; Surface *surfaces[1]; char padbdc[0x245c - 0xbdc]; int key; int source; int target; tagPOINT from; tagPOINT to; tagSIZE size; int f2480; int step; int lines; int speed; char pad2490[0x24f4 - 0x2490]; char active; void fn_00411190(); };

void S::fn_00411190(void)
{
    int v0;
    int bottom = from.y + size.cy;
    short rows = size.cy / step;
    int frames = (step + lines - 1) / lines;

    if ((g_00430b0c < frames) && (lines != 0)) {
        v0 = surfaces[0]->info->biWidth;
        unsigned char *src = surfaces[source]->bits + from.y * v0 + from.x;
        unsigned char *dst = surfaces[target]->bits + to.y * v0 + to.x;
        unsigned long total = speed * step * 17u;
        unsigned long end = timeGetTime() + total / step;
        while (timeGetTime() < end) {
        }
        int first = lines * g_00430b0c;
        int last = 0 + lines;
        for (int i = 0; i <= rows; i++, first += step, last += step) {
            unsigned char *p = src + (bottom - first - 1) * v0;
            for (int y = first; y <= last; y++, p -= v0) {
                if (y < bottom) {
                    for (int x = 0; x < size.cx; x++) {
                        if ((p[x] != (unsigned char)key) || (key == 0xff)) {
                            p[x + dst - src] = p[x];
                        }
                    }
                }
            }
        }
    }
    if (!target) {
        CRect rect(to, size);
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b0c >= frames) {
        g_00430af4->fd4->f1044 = -1;
        g_00430b0c = 0;
        active = 0;
    }
}
