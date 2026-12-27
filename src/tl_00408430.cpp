// 0x00408430 MATCH flags=/O2 size=179
// The gate needs --symbols tables/eh_symbols.toml for this file.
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
    char pad_00[0xf8];
    Bank* ff8;
};

extern Game* g_00430af4;

struct S
{
    char pad_00[0x50];
    Image* f50;
    int fn_00408430(int name);
};

int S::fn_00408430(int name)
{
    Size size;
    Image* image = g_00430af4->ff8->fn_00413fd0(name, &size, 0, 0);
    if (!image)
        return 0;
    delete f50;
    f50 = image;
    Image::Head* head = image->f4;
    int width = head->width;
    int height = -head->height;
    unsigned char* bits = image->f8;
    for (int y = 0; y < height; y++) {
        int x;
        for (x = 0; x < width / 2; x++, bits++)
            if (*bits == 0xf)
                *bits = 0xff;
        for (; x < width; x++, bits++)
            if (*bits)
                *bits = 0xff;
    }
    return width == 32 && height == 32;
}
