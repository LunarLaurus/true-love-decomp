// 0x0040bd10 MATCH flags=/O2 size=480
// SYMBOL: ?fn_0040bd10@S@@QAEHXZ
struct Fader
{
    void fn_004133f0(int index, char red, char green, char blue);
    void fn_00413430();
    void fn_004133b0();
    void fn_004133d0();
    void fn_004106f0(int colour);
    void fn_00413450(int from, int to);
    void fn_00410810(int blue, int red, int green, int time);
};
struct App
{
    // STAND-IN: App, fader at +0xd0, members before it unknown
    char f0[0xd0];
    Fader* fader;
};
extern App* g_00430af4;

struct S
{
    // STAND-IN: S, only the members used here are placed
    char f0[0x1044];
    int f1044;
    char f1048[0xc];
    unsigned char* cursor;
    int fn_0040bd10();
};

int S::fn_0040bd10()
{
    unsigned char type = *cursor++;
    unsigned char index = *cursor++;
    unsigned char blue = *cursor++;
    unsigned char red = *cursor++;
    unsigned char green = *cursor++;
    if (index == 0 && type != 4)
        index = 0xf7;
    switch (type)
    {
    case 0:
        g_00430af4->fader->fn_004133f0(index, red * 17, green * 17, blue * 17);
        f1044 = -1;
        break;
    case 1:
        g_00430af4->fader->fn_00413430();
        f1044 = -1;
        break;
    case 2:
        g_00430af4->fader->fn_004133b0();
        f1044 = -1;
        break;
    case 3:
        g_00430af4->fader->fn_004133d0();
        f1044 = -1;
        break;
    case 4:
        g_00430af4->fader->fn_004106f0(index);
        break;
    case 5:
        g_00430af4->fader->fn_00413450(1, 0);
        f1044 = -1;
        break;
    case 6:
        g_00430af4->fader->fn_00410810(blue, red, green, index);
        break;
    }
    return 1;
}
