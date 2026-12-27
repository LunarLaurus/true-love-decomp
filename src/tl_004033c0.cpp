// 0x004033c0 OPEN flags=/O2 size=144
// SYMBOL: ?fn_004033c0@S3@@QAEXPAUR@@E@Z
// GATE: byte 0 (address 0x004033c0) differs; DISTANCE order=24 size=0 slots=0 regs_local=30 regs_eval=4 bytes=138
// OPEN: register allocation: the target keeps the row stride in a register and counts rows in the argument slot.
struct R { long left, top, right, bottom; };
struct Head { int size; int width; };
struct S3
{
    int f0;
    Head* f4;
    unsigned char* f8;
    void fn_004033c0(R*, unsigned char);
};

void S3::fn_004033c0(R* r, unsigned char key)
{
    int stride = (f4->width - 1) / 4 * 4 + 4;
    unsigned char* row = f8 + r->top * stride + r->left;
    for (int y = 0; y < r->bottom - r->top; y++)
    {
        unsigned char* p = row;
        for (int x = 0; x < r->right - r->left; x++)
        {
            if (*p == 0xf7)
                *p = 0;
            unsigned char v = *p ^ key;
            *p = v;
            if (!v)
                *p = 0xf7;
            p++;
        }
        row += stride;
    }
}
