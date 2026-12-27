// 0x00412a90 OPEN flags=/O2 size=564
// SYMBOL: ?fn_00412a90@S@@QAEXEHPAUPOINT@@PAUSIZE@@H0E@Z
// OPEN: first difference: size differs: the object's function "?fn_00412a90@S@@QAEXEHPAUPOINT@@PAUSIZE@@H0E@Z" is 528 bytes, declared 564.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// DISTANCE order=141 size=36 slots=4 regs_local=33 regs_eval=18 bytes=397
#include <string.h>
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
    char pending[64];
    char pad24d0[0x24f4 - 0x24d0];
    char active;
    void fn_00412a90(unsigned char, int, POINT*, SIZE*, int, POINT*, unsigned char);
};
int fn_00415483();

void S::fn_00412a90(unsigned char key, int source, POINT* from, SIZE* size, int target, POINT* to, unsigned char speed)
{
    if (!surfaces[source] || !surfaces[target])
        return;
    memset(pending, 1, 64);
    int delay;
    if (!speed)
        delay = 1088;
    else
        delay = speed * 17;
    unsigned long start = timeGetTime();
    unsigned long elapsed = 0;
    int pitch = surfaces[0]->head->width;
    int count = 64;
    do
    {
        unsigned long end = (elapsed >> 6) + start;
        while (timeGetTime() < end)
            ;
        int pick = fn_00415483() % count + 1;
        int n = 0;
        int i;
        for (i = 0; i < 64; i++)
            if (pending[i] && ++n == pick)
                break;
        pending[i] = 0;
        int col = i % 8;
        int row = i / 8;
        int offset = row * pitch + col;
        unsigned char* in = from->y * pitch + surfaces[source]->bits + from->x + offset;
        unsigned char* out = to->y * pitch + surfaces[target]->bits + to->x + offset;
        if (row < size->cy)
        {
        int y = row;
        do
        {
            for (int x = col; x < size->cx; x += 8)
            {
                unsigned char c = in[x - col];
                if (c != key)
                    out[x - col] = c;
            }
            in += pitch * 8;
            out += pitch * 8;
            y += 8;
        } while (y < size->cy);
        }
        if (!target)
        {
            CRect rect(*to, *size);
            InvalidateRect(hwnd, &rect, 1);
            UpdateWindow(hwnd);
        }
        elapsed += delay;
    } while (--count > 0);
}
