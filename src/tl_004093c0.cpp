// 0x004093c0 MATCH flags=/O2 size=102
struct Item
{
    // STAND-IN: Item, f4c at +0x4c, members before it unknown
    int f00[19];
    int f4c;
};

struct Frame
{
    void fn_004105a0();
};

struct App
{
    // STAND-IN: App, frame at +0xd0, members before it unknown
    int f00[52];
    Frame* frame;
    int fd4;
    int fd8;
    Item* items[5];
};

extern App* g_00430af4;
extern int g_00430ae0;

struct S
{
    // STAND-IN: S, state at +0x1044, members before it unknown
    int f00[1041];
    int state;
    void fn_00409c00(int p);
    int fn_004093c0();
};

int S::fn_004093c0()
{
    if (state != -2)
    {
        if (state == -1)
        {
            for (int i = 0; i < 5; ++i)
            {
                if (g_00430af4->items[i]->f4c)
                    return 0;
            }
            return 1;
        }
    }
    else
    {
        state = -1;
        g_00430af4->frame->fn_004105a0();
        fn_00409c00(g_00430ae0);
    }
    return 0;
}
