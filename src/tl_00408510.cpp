// 0x00408510 OPEN flags=/O2 size=228
// SYMBOL: ?fn_00408510@S4@@QAEXXZ
// OPEN: first difference: byte 2 (address 0x00408512) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=24 size=0 slots=0 regs_local=5 regs_eval=4 bytes=35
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
struct Sprite { int f0; int f4; unsigned char* bits; };
struct S4
{
    int pad[20];
    Sprite* f50;
    int* f54;
    int x;
    int y;
    int pad60[2];
    int frame;
    void fn_00408510();
};

void S4::fn_00408510()
{
    Surface* s = g_00430af4->fd0->fbd8;
    int* save = f54;
    unsigned char* bits = s->bits;
    int width = s->info->biWidth;
    int* image = (int*)(f50->bits + (frame << 9));
    int* mask = image + 4;
    for (int row = 0; row < 16; row++)
    {
        int* dst = (int*)((this->y + row) * width + x + bits);
        for (int i = 0; i < 4; i++)
        {
            *save++ = *dst;
            *dst &= *mask++;
            *dst |= *image++;
            dst++;
        }
        image += 4;
        mask += 4;
    }
    CRect rect(x, y, x + 16, y + 16);
    InvalidateRect(g_00430af4->fd0->hwnd, &rect, 0);
    UpdateWindow(g_00430af4->fd0->hwnd);
}
