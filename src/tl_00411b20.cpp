// 0x00411b20 OPEN flags=/O2 size=540
// OPEN: does not match yet.
// DISTANCE order=15 size=1 slots=6 regs_local=24 regs_eval=23 bytes=356
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00411b20@S4@@QAEXXZ; DISTANCE order=58 size=4 slots=0 regs_local=23 regs_eval=16 bytes=445
// Built from the draft of 0x00411910, which shares long stretches of code with this one. Names and types are guesses.
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT { CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
struct Info { unsigned long biSize; long biWidth; };
struct Surface { int f0; Info *info; unsigned char *bits; };
struct Script { char pad[0x1044]; int f1044; };
struct App { char pad[0xd4]; Script *fd4; };
extern App *g_00430af4;
extern int g_00430b18;
struct S4 { char pad_0000[0x1c]; void *hwnd; char pad_0020[0xbb8]; Surface *surfaces[1569]; int key; int source; int target; tagPOINT from; tagPOINT to; tagSIZE size; int f2480; int lines; int step; int speed; char pad_2490[0x64]; unsigned char active; void Wait(unsigned long ms)
    {
        unsigned long end = ms / lines + timeGetTime();
        while (timeGetTime() < end)
            ;
    }; void fn_00411b20(); };
struct Locals0 { int pitch; unsigned char c; };

void S4::fn_00411b20(void)
{
    Locals0 v0;
    int count = (from.x + size.cx) / lines;
    int right = from.x + size.cx;
    int steps = (lines + step - 1) / step;

    if ((g_00430b18 < steps) && step) {
        v0.pitch = (*surfaces)->info->biWidth;
        unsigned char *src = surfaces[source]->bits + from.y * v0.pitch + from.x;
        unsigned char *dst = surfaces[target]->bits + to.y * v0.pitch + to.x;
        Wait(speed * lines * 17);
        int v1 = step * g_00430b18;
        int last = count + step;
        for (int i = 0; i <= count; i++) {
            for (int x = v1; x <= last; x++) {
                if (x < right) {
                    unsigned char *from_ = src + right - x - 1;
                    unsigned char *to_ = dst + right - x - 1;
                    for (int row = 0; row < size.cy; row++) {
                        v0.c = *from_;
                        if ((v0.c != (unsigned char)key) || (key == 0xff)) {
                            *to_ = v0.c;
                        }
                        to_ += v0.pitch;
                        from_ += v0.pitch;
                    }
                }
            }
            v1 += lines;
            last += lines;
        }
    }
    if (!target) {
        CRect rect(to, size);
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b18 >= steps) {
        g_00430af4->fd4->f1044 = -1;
        g_00430b18 = 0;
        active = 0;
    }
}
