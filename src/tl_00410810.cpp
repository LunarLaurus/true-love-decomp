// 0x00410810 MATCH flags=/O2 size=160
extern "C" __declspec(dllimport) int __stdcall GetPaletteEntries(void *, unsigned int, unsigned int, void *);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void *, const void *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void *);

struct Entry { unsigned char red, green, blue, flags; };
struct Palette { int f0; void *handle; };
struct Sub { char pad0[0x1044]; int f1044; };
struct App { char pad0[0xd4]; Sub *fd4; };
extern App *g_00430af4;
struct Fader {
    char pad0[0x1c];
    void *window;
    char pad20[0xc20 - 0x20];
    Entry from[256];
    char pad1020[0x181c - 0x1020];
    Palette *palette;
    char pad1820[4];
    int step;
    char pad1828[0x1c28 - 0x1828];
    unsigned long start;
    char pad1c2c[4];
    Entry to[256];
    long duration;
    Entry shown[254];
    void fn_00410810(unsigned char blue, unsigned char red, unsigned char green, int time);
};

void Fader::fn_00410810(unsigned char blue, unsigned char red, unsigned char green, int time)
{
    for (int i = 0; i < 254; i++) {
        from[i].red = to[i].red = red;
        from[i].green = to[i].green = green;
        from[i].blue = to[i].blue = blue;
        from[i].flags = to[i].flags = 1;
    }
    GetPaletteEntries(palette->handle, 1, 254, shown);
    start = timeGetTime();
    duration = time * 1000 * 32 / 60;
}
