// 0x00403ec0 MATCH flags=/O2 size=620
// SYMBOL: ?fn_00403ec0@S@@QAEXPAUtagPOINT@@@Z
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, tagRECT*);
extern "C" __declspec(dllimport) int __stdcall PtInRect(const tagRECT*, tagPOINT);
struct View { int unk0[7]; void* m_hWnd; };
struct Choices { void fn_004052a0(int, int); };
struct Words { void fn_0040ee80(int, unsigned short); };
struct Counter { int fn_0040eb00(int); int fn_0040eb40(int*); };
struct Screen
{
    int unk0[3];
    Choices* choices;
    Words* words;
    char pad14[0x1004];
    tagPOINT clicked;
    char pad1020[0x24];
    int scene;
    char pad1048[0xc];
    int f1054[6];
    int count;
    Counter* counter;
    char pad1074[0x14];
    int f1088;
    int busy;
    void fn_00409d90(int);
};
struct App { int unk0[52]; View* fd0; Screen* fd4; };
extern App* g_00430af4;
struct Choice { tagRECT area; int unk10; unsigned short id; unsigned short unk16; };
struct S
{
    char pad00[0x54];
    unsigned short ids[20];
    int alternate;
    int value;
    int key;
    int unk88;
    int mode;
    int item;
    int held;
    int f98;
    unsigned short f9c;
    unsigned short f9e;
    Choice* choices;
    char pada4[2];
    unsigned short hit;
    void fn_00402170();
    void fn_004022b0();
    void fn_00403730(int);
    void fn_004038e0();
    void fn_00403930(tagRECT);
    int fn_00403970(tagPOINT*);
    void fn_00403ec0(tagPOINT*);
};

void S::fn_00403ec0(tagPOINT* point)
{
    if (held)
    {
        ReleaseCapture();
        held = 0;
        tagRECT client;
        GetClientRect(g_00430af4->fd0->m_hWnd, &client);
        if (PtInRect(&client, *point))
        {
            switch (mode)
            {
            case 1:
                if (alternate)
                {
                    g_00430af4->fd4->choices->fn_004052a0(key, 1);
                    g_00430af4->fd4->busy = 0;
                    g_00430af4->fd4->scene = -1;
                    fn_004038e0();
                    mode = 0;
                }
                else
                {
                    Screen* screen = g_00430af4->fd4;
                    if (screen->count)
                    {
                        if (screen->counter->fn_0040eb40(screen->f1054))
                            screen->count--;
                        fn_004022b0();
                        g_00430af4->fd4->scene = -1;
                        mode = 0;
                    }
                    else
                    {
                        fn_004022b0();
                        mode = 2;
                    }
                }
                break;
            case 2:
                fn_00402170();
                fn_00403730(f98);
                break;
            case 4:
                g_00430af4->fd4->fn_00409d90(f9e);
                g_00430af4->fd4->scene = -1;
                g_00430af4->fd4->clicked.x = point->x;
                g_00430af4->fd4->clicked.y = point->y;
                mode = 0;
                break;
            case 5:
                if (hit != 0xffff)
                    fn_00403930(choices[hit].area);
                g_00430af4->fd4->fn_00409d90(f9e);
                g_00430af4->fd4->clicked.x = point->x;
                g_00430af4->fd4->clicked.y = point->y;
                g_00430af4->fd4->scene = -1;
                mode = 0;
                break;
            }
        }
    }
}
