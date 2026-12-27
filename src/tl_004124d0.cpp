// 0x004124d0 OPEN flags=/O2 size=731
// SYMBOL: ?fn_004124d0@S@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_004124d0@S@@QAEXXZ" is 688 bytes, declared 731.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// DISTANCE order=127 size=43 slots=0 regs_local=16 regs_eval=33 bytes=624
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
    void fn_004124d0();
};

void S::fn_004124d0()
{
    int edge = from.y + size.cy;
    int half = size.cy / 2;
    if (lines)
    {
    int pitch = surfaces[0]->head->width;
    unsigned char* src = surfaces[source]->bits + from.y * pitch + from.x;
    unsigned char* dst = surfaces[target]->bits + to.y * pitch + to.x;
    int delta = dst - src;
    int delay = speed * half * 17;
    unsigned long start = timeGetTime();
    for (int i = 0; i < half; i++)
    {
        unsigned long end = (unsigned long)delay * i / half + start;
        while (timeGetTime() < end)
            ;
        int first = lines * i * 2;
        int last = lines + first;
        for (int n = first; n < last; n++)
        {
            if (n < half)
            {
                unsigned char* a = src + n * pitch;
                unsigned char* b = src + (edge - n - 1) * pitch;
                for (int y = 0; y < size.cx; y++, a++, b++)
                {
                        unsigned char c = a[0];
                        if (c != (unsigned char)key || key == 0xff)
                            a[delta] = c;
                        c = b[0];
                        if (c != (unsigned char)key || key == 0xff)
                            b[delta] = c;
                }
            }
        }
        if (!target && !(i % 2))
        {
            CRect rect(to, size);
            InvalidateRect(hwnd, &rect, 1);
            UpdateWindow(hwnd);
        }
    }
    }
    if (!target)
    {
        CRect rect(to, size);
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
    }
    g_00430af4->fd4->scene = -1;
    active = 0;
}
