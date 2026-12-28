// 0x00407300 OPEN flags=/O2 size=404
// OPEN: first difference: byte 19 (address 0x00407313) differs
// Tried: 1500 random renamings of the locals leave the slot order as it is.
// DISTANCE order=24 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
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
    int cz; // STAND-IN: four more bytes of frame than two members give; the type is not known.
};

struct Bank
{
    Image* fn_00413fd0(int name, Size* size, int a, int b);
};

#include <string.h>

struct HICON__;
struct HINSTANCE__;
extern "C" __declspec(dllimport) HICON__* __stdcall SetCursor(HICON__*);
extern "C" __declspec(dllimport) int __stdcall DestroyCursor(HICON__*);
extern "C" __declspec(dllimport) HICON__* __stdcall CreateCursor(HINSTANCE__*, int, int, int, int, const void*, const void*);

struct Game
{
    // STAND-IN: Game, ff8 at +0xf8, members before it unknown
    char pad_00[0xf8];
    Bank* ff8;
};

extern Game* g_00430af4;
extern HINSTANCE__* g_004309d8;

struct S
{
    HICON__* f0;
    HICON__* f4[32];
    int f84;
    int f88;
    int fn_00407300(int name, int first, int count);
};

int S::fn_00407300(int name, int first, int count)
{
    Size size;
    Image* image = g_00430af4->ff8->fn_00413fd0(name, &size, 0, 1);
    if (!image)
        return 0;
    Image::Head* head = image->f4;
    unsigned char* bits = image->f8;
    int pitch = head->width;
    for (int i = first; i < first + count; i++) {
        unsigned char andPlane[128];
        unsigned char xorPlane[128];
        memset(andPlane, 0, 128);
        memset(xorPlane, 0, 128);
        unsigned char* row = bits;
        for (int y = 0; y < 128; y += 4) {
            unsigned char* p = row;
            unsigned int mask = 0x80;
            for (int x = 0; x < 32; x++) {
                switch (*p++) {
                case 1:
                    *(unsigned int*)&andPlane[y] |= mask;
                    break;
                case 2:
                    *(unsigned int*)&xorPlane[y] |= mask;
                    break;
                }
                if (x == 7 || x == 15 || x == 23)
                    mask <<= 15;
                else
                    mask >>= 1;
            }
            row += pitch;
        }
        bits += 32;
        if (f4[i]) {
            if (i == f84 + f88) {
                SetCursor(f0);
                f84 = -1;
            }
            DestroyCursor(f4[i]);
        }
        f4[i] = CreateCursor(g_004309d8, 0, 0, 32, 32, andPlane, xorPlane);
    }
    delete image;
    return 1;
}
