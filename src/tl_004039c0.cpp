// 0x004039c0 MATCH flags=/O2 size=315
struct tagPOINT { long x; long y; };
struct tagRECT { long left; long top; long right; long bottom; };
struct Item { tagRECT area; char pad_0010[8]; };
struct State { char pad_0000[0x1018]; int f1018; int f101c; };
struct App { char pad_0000[0xd4]; State* fd4; };
extern App* g_00430af4;
struct S
{
    char pad_0000[0xc];
    int fc;
    char pad_0010[0xc];
    int f1c;
    char pad_0020[0x30];
    int f50;
    char pad_0054[0x38];
    int f8c;
    int f90;
    int f94;
    char pad_0098[8];
    Item* fa0;
    char pad_00a4[2];
    unsigned short fa6;
    unsigned short fa8;
    void fn_004038e0();
    void fn_00403930(tagRECT area);
    int fn_00403970(tagPOINT* at);
    int fn_00404920(int x, int y);
    int fn_00404970(int x, int y, int index);
    void fn_004039c0(tagPOINT* at);
};
void S::fn_004039c0(tagPOINT* at)
{
    g_00430af4->fd4->f1018 = at->x;
    g_00430af4->fd4->f101c = at->y;
    switch (f8c) {
    case 5: {
        unsigned short hit = 0xffff;
        if (f94) {
            if (fn_00404970(at->x, at->y, fa8))
                hit = fa8;
        } else {
            hit = fn_00404920(at->x, at->y);
        }
        if (hit != fa6) {
            for (int i = 0; i < 2; i++) {
                if (fa6 != 0xffff)
                    fn_00403930(fa0[fa6].area);
                fa6 = hit;
            }
        }
        break;
    }
    case 1:
        if (fn_00403970(at)) {
            int row = (at->y - f1c - 10) / (fc + 4);
            if (row != f90 && row < f50 && row >= 0) {
                fn_004038e0();
                f90 = row;
                fn_004038e0();
            }
        }
        break;
    }
}
