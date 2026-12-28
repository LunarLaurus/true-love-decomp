// 0x00402190 OPEN flags=/O2 size=276
// SYMBOL: ?fn_00402190@S4@@QAEHPAUSurface@@@Z
// OPEN: first difference: byte 82 (address 0x004021e2) differs
// DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=1 bytes=8
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// Tried: hand-written spellings and search; a second source pointer taken before the loop came nearer. Left: the order
// the row address adds pos.x and the buffer in.
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { left = p.x; top = p.y; right = p.x + s.cx; bottom = p.y + s.cy; }
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
struct Info { unsigned long biSize; long biWidth; };
struct Surface { int f0; Info* info; unsigned char* bits; };
struct Panel { void fn_00402b30(); };
// STAND-IN: View, hwnd at +0x1c, members before it unknown
struct View { char pad[0x1c]; void* hwnd; char pad20[0x1c]; Panel panel; char pad2[0xb98]; Surface* fbd8; };
// STAND-IN: App, fd0 at +0xd0, members before it unknown
struct App { char pad[0xd0]; View* fd0; };
extern App* g_00430af4;
struct S4
{
    int pad[6];
    tagPOINT pos;
    tagSIZE size;
    int f28;
    int f2c;
    void* f30;
    int fn_00402190(Surface*);
};

int S4::fn_00402190(Surface* s)
{
    if (!f28)
        return 0;
    if (!f2c)
        return 0;
    int* src = (int*)GlobalLock(f30);
    if (!src)
        return 0;
    f2c = 0;
    int width = s->info->biWidth;
    unsigned char* bits = s->bits;
    int* p = src;
    for (int y = 0; y < size.cy; y++)
    {
        unsigned char* dst = (pos.y + y) * width + bits + pos.x;
        for (int x = 0; x < size.cx; x += 4)
            {
                *(int*)dst = *p;
                dst += 4;
                p++;
            }
    }
    GlobalUnlock(f30);
    CRect rect(pos.x, pos.y, pos.x + size.cx, pos.y + size.cy);
    InvalidateRect(g_00430af4->fd0->hwnd, &rect, 0);
    UpdateWindow(g_00430af4->fd0->hwnd);
    g_00430af4->fd0->panel.fn_00402b30();
    return 1;
}
