// 0x00410f70 OPEN flags=/O2 size=536
// SYMBOL: ?fn_00410f70@S@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_00410f70@S@@QAEXXZ" is 544 bytes, declared 536.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// DISTANCE order=78 size=8 slots=0 regs_local=30 regs_eval=24 bytes=460
struct POINT { long x, y; };
struct SIZE { long cx, cy; };
struct RECT { long left, top, right, bottom; };
struct CRect : public RECT
{
    CRect(POINT p, SIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
struct Screen { char pad[0x1044]; int scene; };
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
struct S
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbb8];
    Surface* surfaces[1];
    char padbdc[0x245c - 0xbdc];
    int key;
    int source;
    int target;
    POINT from;
    POINT to;
    SIZE size;
    int f2480;
    int step;
    int lines;
    int speed;
    char pad2490[0x24f4 - 0x2490];
    char active;
    void fn_00410f70();
};
extern int g_00430b08;

void S::fn_00410f70()
{
    int bottom = from.y + size.cy;
    int passes = size.cy / step;
    int count = (step + lines - 1) / lines;
    if (g_00430b08 < count && lines)
    {
        int pitch = surfaces[0]->head->width;
        unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
        unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
        int delta = dst - src;
        unsigned long end = timeGetTime() + (unsigned)(speed * step * 17) / step;
        while (timeGetTime() < end)
            ;
        int first = lines * g_00430b08;
        int last = lines + first;
        for (int i = 0; i <= passes; i++, first += step, last += step)
        {
            unsigned char* p = first * pitch + src;
            for (int row = first; row <= last; row++, p += pitch)
            {
                if (row < bottom)
                {
                    for (int x = 0; x < size.cx; x++)
                    {
                        unsigned char c = p[x];
                        if (c != (unsigned char)key || key == 0xff)
                            p[delta + x] = c;
                    }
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
    if (++g_00430b08 >= count)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b08 = 0;
        active = 0;
    }
}
