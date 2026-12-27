// 0x00411910 OPEN flags=/O2 size=527
// OPEN: first difference: size differs: the object's function "?fn_00411910@S4@@QAEXXZ" is 544 bytes, declared 527
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=51 size=17 slots=0 regs_local=29 regs_eval=12 bytes=414
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
struct Info { unsigned long biSize; long biWidth; };
struct Surface { int f0; Info* info; unsigned char* bits; };
// STAND-IN: Script, f1044 at +0x1044, members before it unknown
struct Script { char pad[0x1044]; int f1044; };
// STAND-IN: App, fd4 at +0xd4, members before it unknown
struct App { char pad[0xd4]; Script* fd4; };
extern App* g_00430af4;
extern int g_00430b18;
struct S4
{
    // STAND-IN: S4, hwnd at +0x1c, members before it unknown
    char pad_0000[0x1c];
    void* hwnd;
    // STAND-IN: S4, surfaces at +0xbd8, members before it unknown
    char pad_0020[0xbb8];
    Surface* surfaces[1569];
    int key;
    int source;
    int target;
    tagPOINT from;
    tagPOINT to;
    tagSIZE size;
    int f2480;
    int lines;
    int step;
    int speed;
    // STAND-IN: S4, active at +0x24f4, members before it unknown
    char pad_2490[0x64];
    unsigned char active;
    void Wait(unsigned long ms)
    {
        unsigned long end = timeGetTime() + ms / lines;
        while (timeGetTime() < end)
            ;
    }
    void fn_00411910();
};
void S4::fn_00411910()
{
    int right = from.x + size.cx;
    int count = right / lines;
    int steps = (lines + step - 1) / step;
    if (g_00430b18 < steps && step) {
        int pitch = surfaces[0]->info->biWidth;
        unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
        unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
        Wait(speed * lines * 17);
        int first = step * g_00430b18;
        int last = first + step;
        for (int i = 0; i <= count; i++) {
            for (int x = first; x <= last; x++) {
                if (x < right) {
                    unsigned char* from_ = src + x;
                    unsigned char* to_ = dst + x;
                    for (int row = 0; row < size.cy; row++) {
                        unsigned char c = *from_;
                        if (c != (unsigned char)key || key == 0xff)
                            *to_ = c;
                        from_ += pitch;
                        to_ += pitch;
                    }
                }
            }
            first += lines;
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
