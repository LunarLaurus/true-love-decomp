// 0x00402e80 OPEN flags=/O2 size=208
// The gate needs --symbols tables/eh_symbols.toml for this file.
// OPEN: first difference: byte 50 (address 0x00402eb2) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=0 bytes=5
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
    int f0;
    Image::Head* f4;
    unsigned char* f8;
    int fn_00402e80(int name, int x, int y, int key, int flags);
};

int S::fn_00402e80(int name, int x, int y, int key, int flags)
{
    Size size;
    Image* image = g_00430af4->ff8->fn_00413fd0(name, &size, key, 1);
    if (!image)
        return 0;
    Image::Head* head = image->f4;
    int width = head->width;
    int height = -head->height;
    unsigned char* src = image->f8;
    if (flags & 2) {
        size.cx = 0;
        size.cy = 0;
    }
    unsigned char* dst = (y + size.cy) * f4->width + f8 + size.cx + x;
    for (int row = 0; row < height; row++) {
        unsigned char* d = dst;
        for (int column = 0; column < width; column++)
            *d++ = *src++;
        dst += f4->width;
    }
    delete image;
    return 1;
}
