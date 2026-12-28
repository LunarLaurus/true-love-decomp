// 0x00411ff0 OPEN flags=/O2 size=658
// SYMBOL: ?fn_00411ff0@S5@@QAEXXZ
// OPEN: does not match yet.
// DISTANCE order=60 size=25 slots=14 regs_local=30 regs_eval=34 bytes=542
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00411ff0@S5@@QAEXXZ; DISTANCE order=108 size=14 slots=0 regs_local=43 regs_eval=26 bytes=552
typedef unsigned long DWORD;
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) DWORD __stdcall timeGetTime(void);
struct Info { int size; int biWidth; };
struct Surface { int f0; Info* info; unsigned char* bits; };
struct Owner { char pad0[0x1044]; int f1044; };
struct App { char pad0[0xd4]; Owner* fd4; };
extern App* g_00430af4;
extern int g_00430b24;
struct S5
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbd8 - 0x20];
    Surface* surfaces[(0x245c - 0xbd8) / 4];
    unsigned char key;
    char pad245d[3];
    int from;
    int to;
    int fromX;
    int fromY;
    int toX;
    int toY;
    int w;
    int h;
    int pad2480;
    int step;
    int inc;
    int delay;
    char pad2490[0x24f4 - 0x2490];
    char busy;
    void fn_00411ff0();
};
void S5::fn_00411ff0()
{
    int half = w / 2;
    int n = half / step;
    int frames = (inc + step - 1) / inc;
    if (g_00430b24 < frames && inc)
    {
        int pitch = surfaces[0]->info->biWidth;
        unsigned char* src = surfaces[from]->bits + (pitch * fromY) + fromX;
        unsigned char* dst = surfaces[to]->bits + (pitch * toY) + toX;
        DWORD ms = delay * step * 17;
        DWORD until = timeGetTime() + ms / step;
        while (timeGetTime() < until)
            ;
        int a = inc * g_00430b24;
        int b = a + inc;
        for (int i = 0; i <= n; i++)
        {
            for (int x = a; x <= b; x++)
            {
                if (x < half)
                {
                    unsigned char* rs = src + (half + x);
                    unsigned char* ls = src + (half - x - 1);
                    unsigned char* rd = dst + (half + x);
                    unsigned char* ld = dst + (half - x - 1);
                    for (int y = 0; y < h; y++)
                    {
                        if (*rs != key || key == 0xff)
                            *rd = *rs;
                        if (*ls != key || key == 0xff)
                            *ld = *ls;
                        rs += pitch;
                        ls += pitch;
                        rd += pitch;
                        ld += pitch;
                    }
                }
            }
            a += step;
            b += step;
        }
    }
    if (!to)
    {
        RECT r;
        r.left = toX;
        r.top = toY;
        r.right = toX + w;
        r.bottom = toY + h;
        InvalidateRect(hwnd, &r, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b24 >= frames)
    {
        g_00430af4->fd4->f1044 = -1;
        g_00430b24 = 0;
        busy = 0;
    }
}
