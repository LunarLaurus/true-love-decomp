// 0x004055d0 OPEN flags=/O2 size=667
// OPEN: does not match yet.
// DISTANCE order=0 size=0 slots=20 regs_local=0 regs_eval=0 bytes=16
// Tried: rewrite from the machine code, declaration orders, loop and read forms, scopes, structures, search.
// Left: width, bits and pitch sit in other stack slots; the point and the rectangle are in the other order.
// Text drawing: copies one font cell per 5-byte record, then redraws the box. Names are guesses.
// ?fn_004055d0@S5@@QAEXPAE@ZBOL: ?fn_004055d0@S5@@QAEXPAE@Z
struct POINT { long x, y; };
struct RECT { long left, top, right, bottom; };
struct CRect : public RECT { CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; } };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(POINT*);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void*, POINT*);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Info { int size; int biWidth; };
struct DibS { int width; unsigned char* bits; };
struct DibT { int width; unsigned char* bits; };
struct Surface { int f0; Info* info; unsigned char* bits; };
struct View { char pad0[0x1c]; void* hwnd; char pad20[0xbd8 - 0x20]; Surface* fbd8; };
struct App { char pad0[0xd0]; View* fd0; };
extern App* g_00430af4;
struct S5
{
    char pad0[0x18];
    int x;
    int y;
    int cx;
    int cy;
    char pad28[0x3c - 0x28];
    Surface* font;
    unsigned short cw;
    unsigned short ch;
    char pad44[0x68 - 0x44];
    int count;
    unsigned char* text;
    int done;
    unsigned short codes[26];
    int fa8;
    int fac;
    void fn_004055d0(unsigned char* p);
    void fn_00405870();
    void fn_004059c0(POINT* pt);
};
void S5::fn_004055d0(unsigned char* p)
{
    text = p;
    if (!done)
    {
        Surface* screen = g_00430af4->fd0->fbd8;
        DibS src;
        src.width = font->info->biWidth;
        src.bits = font->bits;
        int px = x + 16;
        int py = y + 16;
        DibT dst;
        dst.width = screen->info->biWidth;
        dst.bits = screen->bits;
        int perRow = src.width / cw;
        int i = 0;
        if (count > 0)
        {
        int start = 0;
        for (; i < count; i++)
        {
            unsigned char c = *(p += 2);
            ++p;
            codes[i] = *(unsigned short*)p;
            p += 2;
            codes[i] = (codes[i] << 8) | (codes[i] >> 8);
            unsigned char* d = dst.bits + (dst.width * py + px);
            unsigned char* s = src.bits;
            while (c >= perRow)
            {
                s += ch * src.width;
                c -= perRow;
            }
            s += c * cw;
            for (unsigned short j = 0; j < ch; j++)
            {
                int* out = (int*)d;
                int* in = (int*)s;
                for (unsigned short k = 0; k < cw; k += 4)
                    *out++ = *in++;
                s += src.width;
                d += dst.width;
            }
            if (i - start + 1 < perRow)
                px += cw;
            else
            {
                start += perRow;
                py += ch;
                px = x + 16;
            }
        }
        }
    }
    fac = 0;
    fn_00405870();
    fa8 = 1;
    POINT pt;
    GetCursorPos(&pt);
    ScreenToClient(g_00430af4->fd0->hwnd, &pt);
    fn_004059c0(&pt);
    CRect rect(x + 16, y + 16, cx + x - 16, cy + y);
    InvalidateRect(g_00430af4->fd0->hwnd, &rect, 0);
    UpdateWindow(g_00430af4->fd0->hwnd);
}
