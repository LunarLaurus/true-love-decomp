// 0x004046f0 MATCH flags=/O2 size=199
// SYMBOL: ?fn_004046f0@S2@@QAEXGGHG@Z
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(tagPOINT*);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void*, tagPOINT*);
struct View { int unk0[7]; void* m_hWnd; };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;
struct CRect : public tagRECT {};
struct Item { CRect rect; int unk10[2]; };

struct S2
{
    int unk0[35];
    int f8c;
    int unk90[3];
    unsigned short f9c;
    unsigned short f9e;
    Item* fa0;
    unsigned short fa4;
    unsigned short fa6;
    void fn_004046f0(unsigned short, unsigned short, int, unsigned short);
    void fn_004047c0(int);
    unsigned short fn_00404920(int, int);
    void fn_00403930(CRect);
};

void S2::fn_004046f0(unsigned short p1, unsigned short p2, int p3, unsigned short p4)
{
    f9c = p1;
    f9e = p2;
    fa4 = p4;
    f8c = 5;
    if (p4)
    {
        fn_004047c0(p3);
        tagPOINT point;
        GetCursorPos(&point);
        ScreenToClient(g_00430af4->fd0->m_hWnd, &point);
        fa6 = fn_00404920(point.x, point.y);
        if (fa6 != 0xffff)
            fn_00403930(fa0[fa6].rect);
    }
}
