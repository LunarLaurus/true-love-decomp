// 0x00402960 OPEN flags=/O2 size=460
// OPEN: does not match yet.
// DISTANCE order=51 size=18 slots=0 regs_local=2 regs_eval=20 bytes=289
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
void __cdecl operator delete(void*);
struct Size { long cx; int cy; };
class Image { public:
    ~Image(); int f0; struct Head { int size; int width; int height; }* f4; unsigned char *f8; };
struct Bank { Image* fn_00413fd0(const char* name, Size* size, int a, int b); int fn_00404d70(const char* name); bool fn_004051e0(); bool fn_00405240(int at); int fn_004051c0(void* into, int count); void fn_00405130(); };
struct App { char pad_0000[0xf8]; Bank *ff8; };
extern App *g_00430af4;
struct Step { int image; char delay; };
struct Anim { unsigned char head[12]; short x; short y; short width; short height; Step steps[16]; };
struct S { Anim anims[20]; int count; Image *image; void fn_00402b30(); int fn_00402960(const char* name); };
inline unsigned short Read(const unsigned char* p) { return (p[0] << 8) | p[1]; }

int S::fn_00402960(const char *name)
{
    Bank *bank = g_00430af4->ff8;

    if (image) {
        delete image;
    }
    Size size;

    if (!(image = bank->fn_00413fd0(name, &size, 0, 1))) {
        count = 0;
        return 0;
    }
    if (!bank->fn_00404d70(name)) {
        return 0;
    }
    bank->fn_00405240(bank->fn_004051e0() - 1);
    int total;

    bank->fn_004051c0(&total, 1);
    bank->fn_00405240(-1 - ((count = total & 0xff) << 7));
    int pitch = image->f4->width;

    for (int i = 0; i < count; i++) {
        bank->fn_004051c0(&anims[i], 0x14);
        Bank *v0 = bank;
        anims[i].x = Read((unsigned char *)&anims[i].x);
        anims[i].y = Read((unsigned char *)&anims[i].y);
        anims[i].width = Read((unsigned char *)&anims[i].width) * 8;
        anims[i].height = Read((unsigned char *)&anims[i].height);
        for (int j = 0; j < 16; j++) {
            int value;
            v0->fn_004051c0(&value, 2);
            value = ((value >> 8) & 0xff) | ((value & 0xff) << 8);
            int number = value & 0xffff;
            v0->fn_004051c0(&anims[i].steps[j].delay, 1);
            anims[i].steps[j].image = number / (pitch / 2) * pitch + number % (pitch / 2) * 8;
        }
        bank->fn_00405240(0x3c);
    }
    bank->fn_00405130();
    fn_00402b30();
    return 1;
}
