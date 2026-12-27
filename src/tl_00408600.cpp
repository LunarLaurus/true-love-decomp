// 0x00408600 OPEN flags=/O2 size=172
// SYMBOL: ?fn_00408600@S3@@QAEXXZ
// OPEN: first difference: byte 46 (address 0x0040862e) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=1 bytes=8
struct R
{
    long left, top, right, bottom;
    R(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const R*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Head { int size; int width; };
struct Surface { int f0; Head* f4; unsigned char* f8; };
// STAND-IN: View, f1c at +0x1c, members before it unknown
struct View { char pad[0x1c]; void* f1c; char pad2[0xbb8]; Surface* fbd8; };
// STAND-IN: App, fd0 at +0xd0, members before it unknown
struct App { char pad[0xd0]; View* fd0; };
extern App* g_00430af4;
struct S3
{
    // STAND-IN: S3, f54 at +0x54, members before it unknown
    char pad[0x54];
    int* f54;
    int f58;
    int f5c;
    void fn_00408600();
};

void S3::fn_00408600()
{
    Surface* s = g_00430af4->fd0->fbd8;
    int width = s->f4->width;
    unsigned char* bits = s->f8;
    int* src = f54;
    for (int y = 0; y < 16; y++)
    {
        int* dst = (int*)((f5c + y) * width + f58 + bits);
        for (int i = 0; i < 4; i++)
            *dst++ = *src++;
    }
    R rect(f58, f5c, f58 + 16, f5c + 16);
    InvalidateRect(g_00430af4->fd0->f1c, &rect, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
}
