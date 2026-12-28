// 0x00403730 OPEN flags=/O2 size=427
// SYMBOL: ?fn_00403730@S4@@QAEXPAE@Z
// OPEN: the row position and the counter are not in the original stack slots.
// DISTANCE order=16 size=1 slots=2 regs_local=1 regs_eval=15 bytes=151
// The exact-size spelling (the loop counter and row both declared in the for) has 56 wrong bytes but order=22.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
extern "C" unsigned int strlen(const char*);
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(tagPOINT*);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void*, tagPOINT*);
struct Surface;
struct Text { char* fn_0040ee40(int); };
// STAND-IN: View, hwnd at +0x1c, members before it unknown
struct View { char pad[0x1c]; void* hwnd; char pad20[0xbb8]; Surface* fbd8;  void Invalidate_(const tagRECT* r, int e) { ::InvalidateRect(hwnd, r, e); } void Update_() { ::UpdateWindow(hwnd); } void Client_(tagPOINT* p) { ::ScreenToClient(hwnd, p); } };
// STAND-IN: App, fd0 at +0xd0, members before it unknown
struct App { char pad[0xd0]; View* fd0; };
extern App* g_00430af4;
struct S4
{
    int pad0[3];
    int lineHeight;
    int pad10[2];
    int x;
    int y;
    int width;
    int height;
    int pad28[9];
    Text* text;
    int count;
    unsigned short values[20];
    int f7c;
    int pad80[3];
    int f8c;
    int f90;
    int f94;
    unsigned char* data;
    tagSIZE fn_004025d0(const char*, int);
    void fn_00402590(Surface*, int, int, const char*, int);
    void fn_004038e0();
    void fn_004039c0(tagPOINT*);
    void fn_00403730(unsigned char*);
};

void S4::fn_00403730(unsigned char* p)
{
    data = p;
    if (!f7c)
    {
        Surface* surface = g_00430af4->fd0->fbd8;
        int i = 0;
        int line = y + 12;
        for (; i < count; i++) {
            p += 2;
            unsigned char id = *p++;
            unsigned short v = *(unsigned short*)p;
            values[i] = v;
            values[i] = ((unsigned char)values[i] << 8) | ((unsigned char)(values[i] >> 8));
            p += 2;
            const char* s = text->fn_0040ee40(id);
            int length = strlen(s);
            tagSIZE size = fn_004025d0(s, length);
            fn_00402590(surface, x + (width - size.cx) / 2, line, s, length);
            line += lineHeight + 4;
        }
    }
    f90 = 0;
    fn_004038e0();
    tagPOINT point;
    f8c = 1;
    GetCursorPos(&point);
    g_00430af4->fd0->Client_(&point);
    fn_004039c0(&point);
    g_00430af4->fd0->Invalidate_(&CRect(x + 16, y + 12, x + width - 16, y + height), 0);
    g_00430af4->fd0->Update_();
}
