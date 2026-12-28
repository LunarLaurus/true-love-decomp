// 0x004105d0 MATCH flags=/O2 size=76
// SYMBOL: ?fn_004105d0@S@@QAEXPAUColour@@@Z
// A grey ramp for the first 0xf9 entries, then seven fixed colours. The table's
// name is a guess; its bytes are red, blue, magenta, green, yellow, cyan, white.
struct Colour { unsigned char blue, green, red, flags; };
extern "C" Colour g_0042f4c4[];
struct S { void fn_004105d0(Colour*); };

void S::fn_004105d0(Colour* palette)
{
    int i;
    for (i = 0; i < 0xf9; i++)
    {
        palette[i].blue = palette[i].green = palette[i].red = i;
        palette[i].flags = 1;
    }
    palette[0].flags = 0;
    for (; i < 0x100; i++)
        palette[i] = g_0042f4c4[i - 0xf9];
}
