// 0x00411670 OPEN flags=/O2 size=659
// OPEN: does not match yet.
// DISTANCE order=58 size=0 slots=10 regs_local=29 regs_eval=20 bytes=289
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: byte 39 (address 0x00410f97) differs; DISTANCE order=52 size=0 slots=8 regs_local=14 regs_eval=21 bytes=233
// Built from the draft of 0x00411190, which shares long stretches of code with this one. Names and types are guesses.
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
extern int g_00430b14;
struct S { char pad0[0x1c]; void *hwnd; char pad20[0xbb8]; Surface *surfaces[1]; char padbdc[0x245c - 0xbdc]; int key; int source; int target; tagPOINT from; tagPOINT to; tagSIZE size; int f2480; int step; int lines; int speed; char pad2490[0x24f4 - 0x2490]; char active; void fn_00411670(); };
struct Locals0 { unsigned char *src; int v0; };
struct Locals1 { int pitch; int last; };

void S::fn_00411670(void)
{
    Locals1 v1;
    Locals0 v0;
    int half = size.cy / 2;
    int rows = half / step;
    int frames = (step + lines - 1) / lines;

    if ((g_00430b14 < frames) && lines) {
        v1.pitch = surfaces[0]->info->biWidth;
        v0.src = surfaces[source]->bits + from.y * v1.pitch + from.x;
        unsigned char *dst = surfaces[target]->bits + to.y * v1.pitch + to.x;
        unsigned long total = speed * step * 17;
        unsigned long start = timeGetTime();
        unsigned long end = total / step + start;
        while (timeGetTime() < end) {
        }
        int first = lines * g_00430b14;
        v1.last = first + lines;
        for (int i = 0; rows >= i; i++, first += step, v1.last += step) {
            for (int y = first; y <= v1.last; y++) {
                if (y < half) {
                    unsigned char *p = v0.src + (half + y) * v1.pitch;
                    unsigned char *r = v0.src + (half - y - 1) * v1.pitch;
                    for (int x = 0; x < size.cx; x++) {
                        if ((p[x] != (unsigned char)key) || (key == 0xff)) {
                            dst[(half + y) * v1.pitch + x] = p[x];
                        }
                        if ((r[x] != (unsigned char)key) || (key == 0xff)) {
                            dst[(half - y - 1) * v1.pitch + x] = r[x];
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
    if (++g_00430b14 >= frames) {
        g_00430af4->fd4->f1044 = -1;
        g_00430b14 = 0;
        active = 0;
    }
}
