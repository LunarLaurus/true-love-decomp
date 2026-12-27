// 0x00402b30 MATCH flags=/O2 size=222
// SYMBOL: ?fn_00402b30@S3@@QAEXXZ
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall IntersectRect(tagRECT*, const tagRECT*, const tagRECT*);
struct CRect : public tagRECT
{
    CRect() {}
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
};
struct Sprite { void fn_004023f0(tagRECT*); };
struct App { int unk0[54]; Sprite* fd8; Sprite* fdc[5]; };
extern App* g_00430af4;
struct Item
{
    char pad_00[5];
    unsigned char dirty;
    char pad_06[6];
    unsigned short x;
    unsigned short y;
    unsigned short w;
    unsigned short h;
    char pad_14[0x80];
};

struct S3
{
    Item items[20]; // STAND-IN: the count is what reaches the field at 0xb90.
    int fb90;
    void fn_00402b30();
};

void S3::fn_00402b30()
{
    if (fb90 > 0)
    {
        CRect clips[7]; // STAND-IN: the frame holds seven, the code uses six.
        g_00430af4->fd8->fn_004023f0(&clips[0]);
        for (int i = 0; i < 5; i++)
            g_00430af4->fdc[i]->fn_004023f0(&clips[i + 1]);
        for (int n = 0; n < fb90; n++)
        {
            Item* item = &items[n];
            CRect rect(item->x, item->y, item->x + item->w, item->y + item->h);
            item->dirty = 0;
            for (int c = 0; c < 6; c++)
            {
                CRect out;
                if (IntersectRect(&out, &rect, &clips[c]))
                    item->dirty = 1;
            }
        }
    }
}
