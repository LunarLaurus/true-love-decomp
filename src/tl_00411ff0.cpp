// 0x00411ff0 OPEN flags=/O2 size=658
// OPEN: does not match yet.
// DISTANCE order=53 size=2 slots=14 regs_local=38 regs_eval=42 bytes=476
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00411ff0@S5@@QAEXXZ; DISTANCE order=108 size=14 slots=0 regs_local=43 regs_eval=26 bytes=552
typedef unsigned long DWORD;
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) DWORD __stdcall timeGetTime(void);
struct Info { int size; int biWidth; };
struct Surface { int f0; Info *info; unsigned char *bits; };
struct Owner { char pad0[0x1044]; int f1044; };
struct App { char pad0[0xd4]; Owner *fd4; };
extern App *g_00430af4;
extern int g_00430b24;
struct S5 { char pad0[0x1c]; void *hwnd; char pad20[0xbd8 - 0x20]; Surface *surfaces[(0x245c - 0xbd8) / 4]; unsigned char key; char pad245d[3]; int from; int to; int fromX; int fromY; int toX; int toY; int w; int h; int pad2480; int step; int inc; int delay; char pad2490[0x24f4 - 0x2490]; char busy; void fn_00411ff0(); };
struct Locals0 { int frames; int pitch; };
struct Locals1 { DWORD ms; unsigned char *ls; DWORD until; };
struct Locals2 { unsigned char *rs; unsigned char *rd; };

void S5::fn_00411ff0(void)
{
    Locals2 v2;
    Locals1 v1;
    Locals0 v0;
    int half = w / 2;
    int n = half / step;

    v0.frames = (inc + step - 1) / inc;
    if ((g_00430b24 < v0.frames) && inc) {
        v0.pitch = surfaces[0]->info->biWidth;
        unsigned char *src = surfaces[from]->bits + v0.pitch * fromY + fromX;
        unsigned char *dst = surfaces[to]->bits + v0.pitch * toY + toX;
        v1.ms = delay * step * 17;
        v1.until = timeGetTime() + v1.ms / step;
        while (1) {
            if (timeGetTime() >= v1.until) {
                break;
            }
        }
        int a = inc * g_00430b24;
        {
            int b = a + inc;
            for (int i = 0; n >= i; i++) {
                for (int x = a; x <= b; x++) {
                    if (x < half) {
                        v2.rs = src + half + x;
                        v1.ls = src + half - x - 1;
                        v2.rd = dst + half + x;
                        unsigned char *ld = dst + half - x - 1;
                        for (int y = 0; y < h; y++) {
                            if ((*v2.rs != key) || (key == 0xff)) {
                                *v2.rd = *v2.rs;
                            }
                            if ((*v1.ls != key) || (key == 0xff)) {
                                *ld = *v1.ls;
                            }
                            v2.rs += v0.pitch;
                            v1.ls += v0.pitch;
                            v2.rd += v0.pitch;
                            ld += v0.pitch;
                        }
                    }
                }
                a += step;
                b = b + step;
            }
        }
    }
    if (!to) {
        {
            RECT r;
            r.left = toX;
            r.top = toY;
            r.right = toX + w;
            r.bottom = toY + h;
            InvalidateRect(hwnd, &r, 1);
        }
        UpdateWindow(hwnd);
    }
    if (++g_00430b24 >= v0.frames) {
        g_00430af4->fd4->f1044 = -1;
        g_00430b24 = 0;
        busy = 0;
    }
}
