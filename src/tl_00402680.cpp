// 0x00402680 MATCH flags=/O2 size=186
// The gate needs --symbols tables/eh_symbols.toml for this file.
// Fills every set pixel with 0xff. Dib and Get are guesses at the helper; the image
// height is negative, as in a top-down bitmap.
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

struct Dib { unsigned char* bits; int pitch; int lines; };
inline void Get(Image* s, Dib* i) { i->pitch = s->f4->width; i->bits = s->f8; i->lines = -s->f4->height; }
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
    Dib dib;
    Get(image, &dib);
    int width = dib.pitch;
    int height = dib.lines;
    unsigned char* bits = dib.bits;
    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++, bits++)
            if (*bits)
                *bits = 0xff;
    return 1;
}
