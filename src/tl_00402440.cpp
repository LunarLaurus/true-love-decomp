// 0x00402440 OPEN flags=/O2 size=234
// OPEN: first difference: byte 14 (address 0x0040244e) differs.
// Tried: hand rewrite with declaration and increment orders.
// DISTANCE order=16 size=0 slots=0 regs_local=12 regs_eval=0 bytes=95
struct POINT { long x, y; };
struct SIZE { long cx, cy; };
struct Surface { int f0; int f4; char* bits; };
struct Screen { char pad[0x1090]; int night; };
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
struct S5
{
    char pad[0x34];
    Surface* f34;
    Surface* f38;
    void fn_00402440(char* bits, int pitch, int unused, POINT* cell, POINT* at, SIZE* size);
};

void S5::fn_00402440(char* bits, int pitch, int, POINT* cell, POINT* at, SIZE* size)
{
    char* src;
    if (!g_00430af4->fd4->night)
        src = f34->bits + cell->y * 96;
    else
        src = f38->bits + cell->y * 96;
    src += cell->x;
    char* mask = src + 48;
    char* dst = at->y * pitch + bits + at->x;
    for (int y = 0; y < size->cy; y++)
    {
        int* d = (int*)dst;
        int* m = (int*)mask;
        int* c = (int*)src;
        for (int x = 0; x < size->cx / 4; x++)
        {
            *d &= *m++;
            *d++ |= *c++;
        }
        src += 96;
        mask += 96;
        dst += pitch;
    }
}
