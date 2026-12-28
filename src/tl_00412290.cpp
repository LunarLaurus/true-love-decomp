// 0x00412290 OPEN flags=/O2 size=565
// OPEN: the stack frame is one slot larger than the target's.
// DISTANCE order=24 size=0 slots=22 regs_local=4 regs_eval=3 bytes=90
// Tried: declaration, pointer, rect and inline-helper spellings; Reddington search.
// Exact size and instruction count. One local (the pitch) has a slot of its own; the target keeps it in the
// rectangle's slot.
typedef struct tagRECT { long left, top, right, bottom; } RECT;
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct CRect : public RECT { CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; } CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; } };
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
inline int Pitch(Surface* s) { return s->head->width; }
inline unsigned char* At(Surface* s, int x, int y, int pitch) { return s->bits + y * pitch + x; }
struct Screen { char pad[0x1044]; int scene; };
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
extern int g_00430b28;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
struct S5
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbb8];
    Surface* surfaces[1];
    char padbdc[0x245c - 0xbdc];
    int key;
    int source;
    int target;
    int fromX;
    int fromY;
    int toX;
    int toY;
    int width;
    int height;
    int pad2480;
    int step;
    int strips;
    int delay;
    char pad2490[0x24f4 - 0x2490];
    char active;
    void fn_00412290(void);
};

void S5::fn_00412290(void)
{
    int bottom = fromY + height;
    int total = step / strips + bottom / step - 1;
    if (g_00430b28 < total && strips)
    {
        int pitch = Pitch(surfaces[0]);
        unsigned char* in = At(surfaces[source], fromX, fromY, pitch);
        unsigned char* out = At(surfaces[target], toX, toY, pitch);
        unsigned long wait = delay * total * 17;
        unsigned long end = timeGetTime() + wait / total;
        while (timeGetTime() < end)
            ;
        int first = g_00430b28 * strips;
        int last = first + strips;
        for (int i = 0; i <= g_00430b28; i++, first += step, last += step)
        {
            for (int y = first; y < last; y++)
            {
                if (y < height && y <= bottom)
                {
                    unsigned char* p = in + y * pitch;
                    unsigned char* q = out + y * pitch;
                    for (int x = 0; x < width; x++)
                    {
                        unsigned char c = *p;
                        if (c != (unsigned char)key || key == 0xff)
                            *q = c;
                        p++;
                        q++;
                    }
                }
            }
        }
    }
    if (!target)
    {
        tagPOINT p;
        p.x = toX;
        p.y = toY;
        tagSIZE z;
        z.cx = width;
        z.cy = height;
        CRect r(p, z);
        InvalidateRect(hwnd, &r, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b28 >= total)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b28 = 0;
        active = 0;
    }
}
