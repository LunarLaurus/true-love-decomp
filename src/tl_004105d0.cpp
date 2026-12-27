// 0x004105d0 OPEN flags=/O2 size=76
// SYMBOL: ?fn_004105d0@S@@QAEXPAUColour@@@Z
// OPEN: first difference: byte 0 (address 0x004105d0) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=19 size=0 slots=0 regs_local=3 regs_eval=1 bytes=62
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
