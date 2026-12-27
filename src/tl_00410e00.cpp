// 0x00410e00 OPEN flags=/O2 /Oy- size=356
// SYMBOL: ?fn_00410e00@S4@@QAEXXZ
// OPEN: first difference: size differs: the object's function "?fn_00410e00@S4@@QAEXXZ" is 368 bytes, declared 356.
// Tried: hand rewrite; /Oy- keeps the frame pointer. The original copies pixels with a hand-written
// assembly block, which C cannot produce and which is not allowed here. The C does what the block does.
// DISTANCE order=92 size=12 slots=6 regs_local=22 regs_eval=4 bytes=305
#include <string.h>
struct tagRECT { long left, top, right, bottom; };
struct Head { int size; int width; };
struct Surface { int f0; Head* head; char* bits; };
struct Screen { char pad[0x1044]; int scene; };
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
extern int g_00430b04;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct S4
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbb8];
    Surface* surfaces[1];
    char padbdc[0x245c - 0xbdc];
    char key;
    int source;
    int target;
    int fromX;
    int fromY;
    int toX;
    int toY;
    int width;
    int height;
    char pad2480[0x24f4 - 0x2480];
    char active;
    void fn_00410e00(void);
};

void S4::fn_00410e00(void)
{
    if (g_00430b04 < 8)
    {
        int pitch = surfaces[0]->head->width;
        char* out = surfaces[target]->bits + (toY + g_00430b04) * pitch + toX;
        char* in = surfaces[source]->bits + (fromY + g_00430b04) * pitch + fromX;
        int step = pitch * 8;
        int lines = (height - g_00430b04 + 7) / 8;
        char skip = key;
        int count = width;
        do
        {
            for (int x = 0; x < count; x++)
                if (in[x] != skip)
                    out[x] = in[x];
            out += step;
            in += step;
        } while (--lines);
    }
    if (!target)
    {
        tagRECT rect;
        rect.left = toX;
        rect.top = toY;
        rect.right = toX + width;
        rect.bottom = toY + height;
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b04 == 9)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b04 = 0;
        active = 0;
    }
}
