// 0x00411190 OPEN flags=/O2 size=555
// SYMBOL: ?fn_00411190@S@@QAEXXZ
// OPEN: first difference: byte 28 (address 0x004111ac) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=54 size=0 slots=0 regs_local=28 regs_eval=12 bytes=289
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { left = p.x; top = p.y; right = p.x + s.cx; bottom = p.y + s.cy; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
struct Info { unsigned long biSize; long biWidth; long biHeight; };
struct Surface { int f0; Info* info; unsigned char* bits; };
// STAND-IN: Screen, f1044 at +0x1044, members before it unknown
struct Screen { char pad[0x1044]; int f1044; };
// STAND-IN: App, fd4 at +0xd4, members before it unknown
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
extern int g_00430b0c;
struct S
{
    // STAND-IN: S, hwnd at +0x1c, members before it unknown
    char pad0[0x1c];
    void* hwnd;
    // STAND-IN: S, surfaces at +0xbd8, members before it unknown
    char pad20[0xbb8];
    Surface* surfaces[1];
    // STAND-IN: S, key at +0x245c, members before it unknown
    char padbdc[0x245c - 0xbdc];
    int key;
    int source;
    int target;
    tagPOINT from;
    tagPOINT to;
    tagSIZE size;
    int f2480;
    int step;
    int lines;
    int speed;
    // STAND-IN: S, active at +0x24f4, members before it unknown
    char pad2490[0x24f4 - 0x2490];
    char active;
    void fn_00411190();
};

void S::fn_00411190()
{
    int bottom = from.y + size.cy;
    int rows = size.cy / step;
    int frames = (step + lines - 1) / lines;
    if (g_00430b0c < frames && lines != 0)
    {
        int pitch = surfaces[0]->info->biWidth;
        unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
        unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
        unsigned long total = speed * step * 17u;
        unsigned long end = total / step + timeGetTime();
        while (timeGetTime() < end)
            ;
        int first = g_00430b0c * lines;
        int last = first + lines;
        for (int i = 0; i <= rows; i++, first += step, last += step)
        {
            unsigned char* p = src + (bottom - first - 1) * pitch;
            for (int y = first; y <= last; y++, p -= pitch)
            {
                if (y < bottom)
                {
                    for (int x = 0; x < size.cx; x++)
                        if (p[x] != (unsigned char)key || key == 0xff)
                            p[x + (dst - src)] = p[x];
                }
            }
        }
    }
    if (!target)
    {
        CRect rect(to, size);
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b0c >= frames)
    {
        g_00430af4->fd4->f1044 = -1;
        g_00430b0c = 0;
        active = 0;
    }
}
