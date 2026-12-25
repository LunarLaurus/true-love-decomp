// 0x00402590 MATCH flags=/O2 size=62
struct Frame
{
    // STAND-IN: Frame, surface at +0x1820, members before it unknown
    int f00[1544];
    int surface;
};

struct App
{
    // STAND-IN: App, frame at +0xd0, members before it unknown
    int f00[52];
    Frame* frame;
};

extern App* g_00430af4;

struct Target
{
    void fn_00403520(int surface, int a, int b, char flag, int* source, int c, int d, int e);
};

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    char f10;
    void fn_00402590(Target* target, int a, int b, int c, int d);
};

void S::fn_00402590(Target* target, int a, int b, int c, int d)
{
    target->fn_00403520(g_00430af4->frame->surface, a, b, f10, &f04, f0c, c, d);
}
