// 0x00403310 MATCH flags=/O2 size=161
extern "C" void* memset(void* to, int value, unsigned int count);

struct Rect
{
    int left;
    int top;
    int right;
    int bottom;
};

struct Bitmap
{
    int f00;
    int width;
};

struct S
{
    int f00;
    Bitmap* bitmap;
    unsigned char* bits;
    void fn_00403310(Rect* rect, unsigned char value);
};

void S::fn_00403310(Rect* rect, unsigned char value)
{
    int stride = ((bitmap->width - 1) / 4 + 1) * 4;
    unsigned char* row = bits + rect->top * stride + rect->left;
    for (int y = 0; y < rect->bottom - rect->top; ++y)
    {
        memset(row, value, rect->right - rect->left);
        row += stride;
    }
}
