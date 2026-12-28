// 0x004124d0 OPEN flags=/O2 size=731
// OPEN: does not match yet.
// DISTANCE order=73 size=34 slots=26 regs_local=17 regs_eval=38 bytes=617
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
struct POINT { long x, y; };
struct SIZE { long cx, cy; };
struct RECT { long left, top, right, bottom; };
struct CRect : public RECT { CRect(POINT p, SIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }; };
struct Head { int size; int width; };
struct Surface { int f0; Head *head; unsigned char *bits; };
struct Screen { char pad[0x1044]; int scene; };
struct App { char pad[0xd4]; Screen *fd4; };
extern App *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
struct S { char pad0[0x1c]; void *hwnd; char pad20[0xbb8]; Surface *surfaces[1]; char padbdc[0x245c - 0xbdc]; int key; int source; int target; POINT from; POINT to; SIZE size; int f2480; int step; int lines; int speed; char pad2490[0x24f4 - 0x2490]; char active; void fn_004124d0(); };
struct Locals0 { int edge; int pitch; };
struct Locals1 { unsigned char *b; unsigned char c; unsigned long start; };
struct Locals2 { int delay; int first; };
struct Locals3 { unsigned char *a; int half; unsigned char *dst; };
struct Locals4 { int delta; int last; };
struct Locals5 { unsigned char *src; int v5; };

void S::fn_004124d0(void)
{
    Locals5 v5;
    Locals4 v4;
    Locals3 v3;
    Locals2 v2;
    Locals1 v1;
    Locals0 v0;

    v0.edge = from.y + size.cy;
    v3.half = size.cy / 2;
    if (lines) {
        v0.pitch = surfaces[0]->head->width;
        v5.src = surfaces[source]->bits + from.y * v0.pitch + from.x;
        v3.dst = surfaces[target]->bits + to.y * v0.pitch + to.x;
        v4.delta = v3.dst - v5.src;
        v2.delay = speed * v3.half * 17;
        v1.start = timeGetTime();
        for (int i = 0; i < v3.half; i++) {
            unsigned long end = (unsigned long)v2.delay * i / v3.half + v1.start;
            while (timeGetTime() < end) {
            }
            v2.first = lines * i * 2;
            {
                {
                    v4.last = lines + v2.first;
                    for (int n = v2.first; n < v4.last; n++) {
                        if (v3.half > n) {
                            v3.a = v5.src + n * v0.pitch;
                            v1.b = v5.src + (v0.edge - n - 1) * v0.pitch;
                            for (int y = 0; y < size.cx; y++, v3.a++, v1.b++) {
                                v1.c = v3.a[0];
                                if ((v1.c != (unsigned char)key) || (key == 0xff)) {
                                    v3.a[v4.delta] = v1.c;
                                }
                                v1.c = v1.b[0];
                                if ((v1.c != (unsigned char)key) || (key == 0xff)) {
                                    v1.b[v4.delta] = v1.c;
                                }
                            }
                        }
                    }
                }
                if (!target && !(i % 2)) {
                    CRect rect(to, size);
                    InvalidateRect(hwnd, &rect, 1);
                    UpdateWindow(hwnd);
                }
            }
        }
    }
    if (!target) {
        {
            CRect rect(to, size);
            InvalidateRect(hwnd, &rect, 1);
        }
        UpdateWindow(hwnd);
    }
    g_00430af4->fd4->scene = -1;
    active = 0;
}
