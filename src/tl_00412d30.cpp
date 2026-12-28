// 0x00412d30 OPEN flags=/O2 size=904
// SYMBOL: ?fn_00412d30@S@@QAEXDHPAUPOINT@@PAUSIZE@@H0HHH@Z
// OPEN: first difference: size differs: the object's function "?fn_00412d30@S@@QAEXDHPAUPOINT@@PAUSIZE@@H0HHH@Z" is 864 bytes, declared 904.
// DISTANCE order=120 size=38 slots=66 regs_local=54 regs_eval=29 bytes=783
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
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
    char pad2490[0x24d0 - 0x2490];
    char* pending;
    char pad24d4[0x24f4 - 0x24d4];
    char active;
    void fn_00412d30(char, int, POINT*, SIZE*, int, POINT*, int, int, int);
};
void* fn_00415bc6(unsigned int);
void fn_00415b7e(void*);
int fn_00415483();

void S::fn_00412d30(char key, int source, POINT* from, SIZE* size, int level, POINT* to, int period, int block, int speed)
{
    int cell = 1;
    if (level > 3)
        level = 3;
    for (int l = 0; l < level; l++)
        cell += cell;
    if (!block)
        return;
    int grid = period / block;
    int count = grid * grid;
    pending = (char*)fn_00415bc6(count);
    if (!pending)
        return;
    if (!surfaces[source] || !surfaces[0])
        return;
    for (int m = 0; m < count; m++)
        pending[m] = 1;
    int delay;
    if (!speed)
        delay = count * 17;
    else
        delay = speed * 17;
    unsigned long start = timeGetTime();
    int pitch = surfaces[0]->head->width;
    int elapsed = 0;
    for (int i = 0; i < count; i += cell)
    {
        unsigned long end = (unsigned long)elapsed / count + start;
        while (timeGetTime() < end)
            ;
        for (int j = 0; j < cell; j++)
        {
            int k;
            int n = 0;
            int pick = fn_00415483() % (count - j - i) + 1;
            for (k = 0; k < count; k++)
                if (pending[k] && ++n == pick)
                    break;
            pending[k] = 0;
            int x = k % grid * block;
            int y = k / grid * block;
            char* in = (char*)surfaces[source]->bits + from->y * pitch + from->x + pitch * y + x;
            char* out = (char*)surfaces[0]->bits + to->y * pitch + to->x + pitch * y + x;
            for (int py = y; py < size->cy; py += period)
            {
                for (int px = x; px < size->cx; px += period)
                {
                    char* a = in + px - x;
                    char* b = out + px - x;
                    for (int v = 0; v < block; v++)
                    {
                        for (int u = 0; u < block; u++)
                        {
                            char c = a[v * pitch + u];
                            if (c == key)
                                c = b[v * pitch + u];
                            b[v * pitch + u] = c;
                        }
                    }
                }
                in += pitch * period;
                out += pitch * period;
            }
        }
        CRect rect(*to, *size);
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
        elapsed += delay * cell;
    }
    fn_00415b7e(pending);
}
