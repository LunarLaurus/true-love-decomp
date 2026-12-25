// 0x00402d60 MATCH flags=/O2 size=194
extern "C"
{
    struct BitmapInfo
    {
        unsigned long size;
        long width;
        long height;
        unsigned short planes;
        unsigned short bitCount;
        unsigned long compression;
        unsigned long sizeImage;
        long xPelsPerMeter;
        long yPelsPerMeter;
        unsigned long colorsUsed;
        unsigned long colorsImportant;
        unsigned short colors[256];
    };

    __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int flags, unsigned int bytes);
    __declspec(dllimport) void* __stdcall CreateDIBSection(void* dc, const BitmapInfo* info, unsigned int usage,
        void** bits, void* section, unsigned long offset);
}

struct Dc
{
    int f00;
    void* handle;
};

struct Size
{
    long cx;
    long cy;
};

struct S
{
    void* bitmap;
    BitmapInfo* info;
    void* bits;
    int fn_00402d60(Dc* dc, Size* size);
};

int S::fn_00402d60(Dc* dc, Size* size)
{
    if (!info)
        info = (BitmapInfo*)GlobalAlloc(0, 0x428);
    if (!info)
        return 0;
    info->size = 0x28;
    info->width = size->cx;
    info->height = -size->cy;
    info->planes = 1;
    info->bitCount = 8;
    info->compression = 0;
    info->sizeImage = 0;
    info->colorsUsed = 0x100;
    info->colorsImportant = 0;
    unsigned short* color = info->colors;
    for (int i = 0; i < 0x100; ++i)
        *color++ = i;
    void* hdc = (void*)dc;
    if (dc)
        hdc = dc->handle;
    bitmap = CreateDIBSection(hdc, info, 1, &bits, 0, 0);
    return bitmap != 0;
}
