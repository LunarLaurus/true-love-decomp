// 0x00402680 OPEN flags=/O2 size=186
// The gate needs --symbols tables/eh_symbols.toml for this file.
// OPEN: first difference: byte 137 (address 0x00402709) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=0 size=0 slots=0 regs_local=7 regs_eval=1 bytes=8
class Image
{
public:
    ~Image();
    int f0;
    struct Head
    {
        int size;
        int width;
        int height;
    }* f4;
    unsigned char* f8;
};

struct Size
{
    int cx;
    int cy;
};

struct Bank
{
    Image* fn_00413fd0(int name, Size* size, int a, int b);
};

struct Game
{
    // STAND-IN: Game, ff8 at +0xf8, members before it unknown
    char pad_00[0xf8];
    Bank* ff8;
};

extern Game* g_00430af4;

struct S
{
    // STAND-IN: S, f3c at +0x3c, members before it unknown
    char pad_00[0x3c];
    Image* f3c;
    short f40;
    short f42;
    short f44;
    short f46;
    short f48;
    short f4a;
    int fn_00402680(short a, short b, short c, short d, short e, short f, int name);
};

int S::fn_00402680(short a, short b, short c, short d, short e, short f, int name)
{
    f40 = a;
    f42 = b;
    f44 = c;
    f46 = d;
    f48 = e;
    f4a = f;
    Size size;
    Image* image = g_00430af4->ff8->fn_00413fd0(name, &size, 0, 0);
    if (!image)
        return 0;
    delete f3c;
    f3c = image;
    int width = image->f4->width;
    int height = -image->f4->height;
    unsigned char* bits = image->f8;
    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++, bits++)
            if (*bits)
                *bits = 0xff;
    return 1;
}
