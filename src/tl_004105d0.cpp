// 0x004105d0 OPEN flags=/O2 size=76
// SYMBOL: ?fn_004105d0@S@@QAEXPAUColour@@@Z
// GATE: size differs: the object's function "?fn_004105d0@S@@QAEXPAU; DISTANCE order=26 size=12 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
struct Colour { unsigned char blue, green, red, flags; };
extern "C" Colour g_0042f0e0[];
struct S { void fn_004105d0(Colour*); };

void S::fn_004105d0(Colour *palette)
{
    int i;

    for (i = 0; i < 0xf9; palette[i].green = palette[i].red = i, (palette[i].blue = palette[i].green, (palette[i].flags = 1, i += 1))) {
    }
    for (palette[0].flags = 0; i < 256; ) {
    }
}
