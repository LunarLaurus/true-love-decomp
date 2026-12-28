// 0x00402310 OPEN flags=/O2 size=216
// OPEN: the loop set-up differs; Fill is a guess at an inline helper.
// DISTANCE order=5 size=2 slots=0 regs_local=6 regs_eval=0 bytes=79
// Tried: hand-written spellings and search; the do-while loop shape came from reading decompiler output.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// Tried: helper and member forms of the fill, 112 spellings in all.
class Image
{
public:
    ~Image();
    void Fill(int height, int width)
    {
        unsigned char* bits = f8;
        if (height > 0)
        {
            int y = height;
            do
            {
            int x;
            int half = width / 2;
            for (x = 0; x < half; x++, bits++)
                if (*bits == 0xf)
                    *bits = 0xff;
            for (; x < width; x++, bits++)
                if (*bits)
                    *bits = 0xff;
            } while (--y);
        }
    }
    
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

struct Screen
{
    // STAND-IN: Screen, f1090 at +0x1090, members before it unknown
    char pad_0000[0x1090];
    int f1090;
};

struct Game
{
    // STAND-IN: Game, fd4 at +0xd4, members before it unknown
    char pad_00[0xd4];
    Screen* fd4;
    // STAND-IN: Game, ff8 at +0xf8, members before it unknown
    char pad_d8[0x20];
    Bank* ff8;
};

extern Game* g_00430af4;

struct S
{
    // STAND-IN: S, f34 at +0x34, members before it unknown
    char pad_00[0x34];
    Image* f34;
    Image* f38;
    int fn_00402310(int name);
};

int S::fn_00402310(int name)
{
    Size size;
    Image* image = g_00430af4->ff8->fn_00413fd0(name, &size, 0, 0);
    if (!image)
        return 0;
    if (!g_00430af4->fd4->f1090) {
        delete f34;
        f34 = image;
    } else {
        delete f38;
        f38 = image;
    }
    image->Fill(-image->f4->height, image->f4->width);
    return 1;
}
