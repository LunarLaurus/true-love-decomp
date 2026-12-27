// 0x00403b00 MATCH flags=/O2 size=172
// SYMBOL: ?fn_00403b00@S1@@QAEXPAUtagPOINT@@@Z
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) void* __stdcall SetCapture(void*);
int __stdcall fn_0041e52b(void*);
struct View { int unk0[7]; void* m_hWnd; void SetCapture() { fn_0041e52b(::SetCapture(m_hWnd)); } };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;

struct S1
{
    int unk0[35];
    int f8c;
    int unk90;
    int f94;
    int unk98[4];
    unsigned short fa8;
    int fn_00403970(tagPOINT*);
    unsigned short fn_00404920(int, int);
    void fn_00403b00(tagPOINT*);
};

void S1::fn_00403b00(tagPOINT* p1)
{
    switch (f8c)
    {
    case 1:
        if (!fn_00403970(p1))
            return;
        f94 = 1;
        g_00430af4->fd0->SetCapture();
        break;
    case 2:
    case 4:
        f94 = 1;
        g_00430af4->fd0->SetCapture();
        return;
    case 5:
        fa8 = fn_00404920(p1->x, p1->y);
        f94 = 1;
        g_00430af4->fd0->SetCapture();
        break;
    }
}
