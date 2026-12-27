// 0x00411b20 OPEN flags=/O2 size=540
// SYMBOL: ?fn_00411b20@S@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_00411b20@S@@QAEXXZ" is 544 bytes, declared 540.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// DISTANCE order=77 size=4 slots=0 regs_local=23 regs_eval=30 bytes=446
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
    void fn_00411b20();
};
extern int g_00430b1c;

void S::fn_00411b20()
{
    int right = from.x + size.cx;
    int passes = right / step;
    int count = (step + lines - 1) / lines;
    if (g_00430b1c < count && lines)
    {
        int pitch = surfaces[0]->head->width;
        unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
        unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
        int delta = dst - src;
        unsigned long end = timeGetTime() + (unsigned)(speed * step * 17) / step;
        while (timeGetTime() < end)
            ;
        int first = lines * g_00430b1c;
        int last = lines + first;
        for (int i = 0; i <= passes; i++, first += step, last += step)
        {
            unsigned char* p = src - first + right - 1;
            for (int col = first; col <= last; col++, p--)
            {
                if (col < right)
                {
                    unsigned char* q = p;
                    for (int y = 0; y < size.cy; y++, q += pitch)
                    {
                        unsigned char c = *q;
                        if (c != (unsigned char)key || key == 0xff)
                            q[delta] = c;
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
    if (++g_00430b1c >= count)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b1c = 0;
        active = 0;
    }
}
