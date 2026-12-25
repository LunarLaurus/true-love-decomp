// 0x00402e30 MATCH flags=/O2 size=77
extern "C" void* memset(void* to, int value, unsigned int count);

struct Bitmap
{
    int f00;
    int width;
    int height;
};

struct S
{
    int f00;
    Bitmap* bitmap;
    unsigned char* bits;
    void fn_00402e30(int value);
};

void S::fn_00402e30(int value)
{
    memset(bits, (unsigned char)value, -(((bitmap->width - 1) / 4 + 1) * bitmap->height) * 4);
}
