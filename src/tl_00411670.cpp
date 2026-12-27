// 0x00411670 OPEN flags=/O2 size=659
// SYMBOL: ?fn_00411670@S@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_00411670@S@@QAEXXZ" is 656 bytes, declared 659.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// DISTANCE order=100 size=3 slots=1 regs_local=35 regs_eval=18 bytes=493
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
    void fn_00411670();
};
extern int g_00430b14;

void S::fn_00411670()
{
    int half = size.cy / 2;
    int passes = half / step;
    int count = (step + lines - 1) / lines;
    if (g_00430b14 < count && lines)
    {
        int pitch = surfaces[0]->head->width;
        unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
        unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
        int delta = dst - src;
        unsigned long end = timeGetTime() + (unsigned)(speed * step * 17) / step;
        while (timeGetTime() < end)
            ;
        int first = lines * g_00430b14;
        int last = lines + first;
        for (int i = 0; i <= passes; i++, first += step, last += step)
        {
            for (int row = first; row <= last; row++)
            {
                if (row < half)
                {
                    unsigned char* a = src + (half + row) * pitch;
                    unsigned char* b = src + (half - row - 1) * pitch;
                    for (int x = 0; x < size.cx; x++)
                    {
                        unsigned char c = a[x];
                        if (c != (unsigned char)key || key == 0xff)
                            a[x + delta] = c;
                        c = b[x];
                        if (c != (unsigned char)key || key == 0xff)
                            b[x + delta] = c;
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
    if (++g_00430b14 >= count)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b14 = 0;
        active = 0;
    }
}
