// 0x004105d0 OPEN flags=/O2 /Oy- size=76
// SYMBOL: ?fn_004105d0@S@@QAEXPAUColour@@@Z
// OPEN: first difference: byte 0 (address 0x004105d0) differs.
// Tried: loop spellings; a destination pointer for the copy under /O2 /Oy- came nearest.
// DISTANCE order=8 size=0 slots=1 regs_local=4 regs_eval=0 bytes=30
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
    Colour* d = &palette[i];
    while (i < 0x100)
        *d++ = g_0042f0e0[i++];
}
