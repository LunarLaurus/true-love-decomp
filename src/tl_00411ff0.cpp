// 0x00411ff0 OPEN flags=/O2 size=658
// SYMBOL: ?fn_00411ff0@S@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_00411ff0@S@@QAEXXZ" is 640 bytes, declared 658.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// DISTANCE order=109 size=18 slots=0 regs_local=24 regs_eval=24 bytes=542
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
    void fn_00411ff0();
};
extern int g_00430b24;

void S::fn_00411ff0()
{
    int half = size.cx / 2;
    int passes = half / step;
    int count = (step + lines - 1) / lines;
    if (g_00430b24 < count && lines)
    {
        int pitch = surfaces[0]->head->width;
        unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
        unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
        int delta = dst - src;
        unsigned long end = timeGetTime() + (unsigned)(speed * step * 17) / step;
        while (timeGetTime() < end)
            ;
        int first = lines * g_00430b24;
        int last = lines + first;
        for (int i = 0; i <= passes; i++, first += step, last += step)
        {
            for (int col = first; col <= last; col++)
            {
                if (col < half)
                {
                    unsigned char* a = src + half + col;
                    unsigned char* b = src + half - col - 1;
                    unsigned char* d2 = dst + half - col - 1;
                    for (int y = 0; y < size.cy; y++)
                    {
                        unsigned char c = a[y * pitch];
                        if (c != (unsigned char)key || (unsigned char)key == 0xff)
                            a[y * pitch + delta] = c;
                        c = b[y * pitch];
                        if (c != (unsigned char)key || (unsigned char)key == 0xff)
                            d2[y * pitch] = c;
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
    if (++g_00430b24 >= count)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b24 = 0;
        active = 0;
    }
}
