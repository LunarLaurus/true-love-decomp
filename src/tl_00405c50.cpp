// 0x00405c50 MATCH flags=/O2 size=346
// SYMBOL: ?fn_00405c50@S@@QAEXPAUtagPOINT@@@Z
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
    char pad14[0x1030];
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
struct S
{
    char pad0[0x6c];
    int f6c;
    int alternate;
    unsigned short ids[20];
    int value;
    int key;
    int held;
    int mode;
    int item;
    void fn_00402170();
    void fn_004055d0(int);
    int fn_00405940(tagPOINT*);
    void fn_00405870();
    void fn_004022b0();
    void fn_00405c50(tagPOINT*);
};

void S::fn_00405c50(tagPOINT* point)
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
                    fn_00405870();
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
                fn_004055d0(f6c);
                break;
            }
        }
    }
}
