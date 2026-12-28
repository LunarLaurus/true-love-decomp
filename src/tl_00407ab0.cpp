// 0x00407ab0 OPEN flags=/O2 size=236
// OPEN: first difference: byte 2 (address 0x00407ab2) differs
// DISTANCE order=20 size=0 slots=0 regs_local=8 regs_eval=4 bytes=164
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
// STAND-IN: View, m_hWnd at +0x1c, members before it unknown
struct View { char pad_0000[0x1c]; void* m_hWnd; char pad_0020[0xbb8]; Surface* fbd8; };
// STAND-IN: App, fd0 at +0xd0, members before it unknown
struct App { char pad_0000[0xd0]; View* fd0; };
extern App* g_00430af4;
struct S
{
    // STAND-IN: S, x at +0x18, members before it unknown
    char pad_0000[0x18];
    int x;
    int y;
    int width;
    int height;
    // STAND-IN: S, memory at +0x30, members before it unknown
    char pad_0028[8];
    void* memory;
    void fn_00407ab0();
};
void S::fn_00407ab0()
{
    unsigned long* save = (unsigned long*)GlobalLock(memory);
    if (save) {
        Surface* screen = g_00430af4->fd0->fbd8;
        unsigned char* bits = screen->bits;
        unsigned long* to = save;
        for (int row = 0; row < height; row++) {
            unsigned long* at = (unsigned long*)(bits + (y + row) * (screen->head->width) + x);
            for (int i = 0; i < width; i += 4) {
                unsigned long t = *at;
                *at = *to;
                *to = t;
                to++;
                at++;
            }
        }
        GlobalUnlock(memory);
        CRect area(x, y, x + width, y + height);
        InvalidateRect(g_00430af4->fd0->m_hWnd, &area, 0);
        UpdateWindow(g_00430af4->fd0->m_hWnd);
    }
}
