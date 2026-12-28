// 0x00412a90 OPEN flags=/O2 size=564
// SYMBOL: ?fn_00412a90@S4@@QAEXEHPAUtagPOINT@@PAUtagSIZE@@H0E@Z
// OPEN: does not match yet.
// DISTANCE order=76 size=31 slots=30 regs_local=13 regs_eval=22 bytes=401
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00412a90@S4@@QAEXDH; DISTANCE order=128 size=36 slots=8 regs_local=45 regs_eval=5 bytes=429
// Dissolve: copies a rectangle between two surfaces one cell of an 8 by 8 pattern at a time, in random order,
// leaving out the key colour. Names are guesses.
#include <string.h>
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
int fn_00415483(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
struct S4
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbb8];
    Surface* surfaces[1];
    char padbdc[0x2490 - 0xbdc];
    unsigned char left[64];
    void fn_00412a90(unsigned char key, int from, tagPOINT* fromPos, tagSIZE* size, int to, tagPOINT* toPos,
        unsigned char speed);
};

void S4::fn_00412a90(unsigned char key, int from, tagPOINT* fromPos, tagSIZE* size, int to, tagPOINT* toPos,
    unsigned char speed)
{
    if (surfaces[from] && surfaces[to])
    {
        memset(left, 1, 64);
        int delta;
        if (!speed)
            delta = 0x440;
        else
            delta = speed * 17;
        unsigned long start = timeGetTime();
        unsigned long elapsed = 0;
        int pitch = surfaces[0]->head->width;
        for (int n = 64; n > 0; n--)
        {
            unsigned long until = start + (elapsed >> 6);
            while (timeGetTime() < until)
                ;
            int pick = fn_00415483() % n + 1;
            int i;
            int found = 0;
            for (i = 0; i < 64; i++)
            {
                if (left[i])
                    found++;
                if (found == pick)
                    break;
            }
            left[i] = 0;
            int column = i % 8;
            int line = i / 8;
            int offset = pitch * line + column;
            unsigned char* s = surfaces[from]->bits + fromPos->y * pitch + fromPos->x + offset;
            unsigned char* d = surfaces[to]->bits + toPos->y * pitch + toPos->x + offset;
            for (int y = line; y < size->cy; y += 8)
            {
                unsigned char* p = s;
                unsigned char* q = d;
                for (int x = column; x < size->cx; x += 8)
                {
                    *q = *p != key ? *p : *q;
                    p += 8;
                    q += 8;
                }
                s += pitch * 8;
                d += pitch * 8;
            }
            if (to == 0)
            {
                CRect area(*toPos, *size);
                InvalidateRect(hwnd, &area, 1);
                UpdateWindow(hwnd);
            }
            elapsed += delta;
        }
    }
}
