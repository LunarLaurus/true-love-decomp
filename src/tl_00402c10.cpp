// 0x00402c10 OPEN flags=/O2 size=228
// SYMBOL: ?fn_00402c10@S3@@QAEXHE@Z
// GATE: byte 33 differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: only the order of the two stores in the show branch differs.
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect() {}
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct View { int unk0[7]; void* m_hWnd; void fn_004108b0(int, int, int, int, int, int, int); };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;
struct Item
{
    unsigned char state;
    unsigned char frames;
    unsigned char frame;
    unsigned char step;
    char pad_04;
    unsigned char hidden;
    char pad_06[6];
    unsigned short x;
    unsigned short y;
    unsigned short w;
    unsigned short h;
    int image;
    char pad_18[0x7c];
};
struct S3
{
    Item items[20];
    int fb90;
    int fb94;
    void fn_00402c10(int, unsigned char);
};

void S3::fn_00402c10(int index, unsigned char state)
{
    Item* item = &items[index];
    unsigned char old = item->state;
    item->state = state;
    if (state)
    {
        item->frame = item->frames - 1;
        item->step = 0;
    }
    else if (old && !item->hidden)
    {
        g_00430af4->fd0->fn_004108b0(0, fb94, item->image, item->x, item->y, item->w, item->h);
        CRect rect(item->x, item->y, item->x + item->w, item->y + item->h);
        InvalidateRect(g_00430af4->fd0->m_hWnd, &rect, 0);
        UpdateWindow(g_00430af4->fd0->m_hWnd);
    }
}
