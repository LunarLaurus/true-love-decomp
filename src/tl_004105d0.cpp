// 0x004105d0 OPEN flags=/O2 size=76
// GATE: DIFFERENT, ours is 80 bytes against 76
// OPEN: the second loop copies through a pointer pair in the original; ours counts down with a base difference
// SYMBOL: ?fn_004105d0@S@@QAEXPAUColour@@@Z
struct Colour { unsigned char blue, green, red, flags; };
extern "C" Colour g_0042f0e0[];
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
        palette[i] = g_0042f0e0[i];
}
