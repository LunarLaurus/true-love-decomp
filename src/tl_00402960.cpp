// 0x00402960 OPEN flags=/O2 size=460
// OPEN: first difference: size differs: the object's function "?fn_00402960@S@@QAEHPBD@Z" is 464 bytes, declared 460
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=63 size=4 slots=0 regs_local=32 regs_eval=10 bytes=234
void __cdecl operator delete(void*);
struct Size { int cx; int cy; };
class Image
{
public:
    ~Image();
    int f0;
    struct Head { int size; int width; int height; }* f4;
    unsigned char* f8;
};
struct Bank
{
    Image* fn_00413fd0(const char* name, Size* size, int a, int b);
    int fn_00404d70(const char* name);
    int fn_004051e0();
    void fn_00405240(int at);
    void fn_004051c0(void* into, int count);
    void fn_00405130();
};
// STAND-IN: App, ff8 at +0xf8, members before it unknown
struct App { char pad_0000[0xf8]; Bank* ff8; };
extern App* g_00430af4;
inline unsigned short Read(const unsigned char* p) { return (p[0] << 8) | p[1]; }
struct Step { int image; unsigned char delay; };
struct Anim
{
    unsigned char head[12];
    unsigned short x;
    unsigned short y;
    unsigned short width;
    unsigned short height;
    Step steps[16];
};
struct S
{
    Anim anims[20];
    int count;
    Image* image;
    void fn_00402b30();
    int fn_00402960(const char* name);
};
int S::fn_00402960(const char* name)
{
    Bank* bank = g_00430af4->ff8;
    if (image)
        delete image;
    Size size;
    image = bank->fn_00413fd0(name, &size, 0, 1);
    if (!image) {
        count = 0;
        return 0;
    }
    if (!bank->fn_00404d70(name))
        return 0;
    bank->fn_00405240(bank->fn_004051e0() - 1);
    int total;
    bank->fn_004051c0(&total, 1);
    count = total & 0xff;
    bank->fn_00405240(-1 - (count << 7));
    int pitch = image->f4->width;
    for (int i = 0; i < count; i++) {
        bank->fn_004051c0(&anims[i], 0x14);
        anims[i].x = Read((unsigned char*)&anims[i].x);
        anims[i].y = Read((unsigned char*)&anims[i].y);
        anims[i].width = Read((unsigned char*)&anims[i].width) << 3;
        anims[i].height = Read((unsigned char*)&anims[i].height);
        for (int j = 0; j < 16; j++) {
            int value;
            bank->fn_004051c0(&value, 2);
            value = ((value >> 8) & 0xff) | ((value & 0xff) << 8);
            int number = value & 0xffff;
            int row = number / (pitch / 2) * pitch;
            anims[i].steps[j].image = row + number % (pitch / 2) * 8;
            bank->fn_004051c0(&anims[i].steps[j].delay, 1);
        }
        bank->fn_00405240(0x3c);
    }
    bank->fn_00405130();
    fn_00402b30();
    return 1;
}
