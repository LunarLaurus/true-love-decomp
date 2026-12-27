// 0x00403210 OPEN flags=/O2 size=247
// OPEN: the original copies pixels with a hand-written assembly block (lodsb and loop).
// Visual C++ does not emit those instructions from C, and inline assembly is not allowed here.
// The C below does what the block does. Names and types are guesses.
// DISTANCE order=106 size=9 slots=25 regs_local=24 regs_eval=4 bytes=236
#include <string.h>
struct POINT { long x, y; };
struct Rect { int left, top, right, bottom; };
struct Head { int size; int width; };
struct Surface { int f0; Head* head; char* bits; };
struct S3
{
    int f0;
    Head* head;
    char* bits;
    void fn_00402fc0(POINT*, Surface*, Rect*);
    Rect fn_00403210(POINT*, Surface*, Rect*, char);
};

Rect S3::fn_00403210(POINT* at, Surface* source, Rect* from, char key)
{
    fn_00402fc0(at, source, from);
    int inPitch = (source->head->width - 1) / 4 * 4 + 4;
    int outPitch = (head->width - 1) / 4 * 4 + 4;
    char* in = from->top * inPitch + source->bits + from->left;
    char* out = at->y * outPitch + bits + at->x;
    int width = from->right - from->left;
    int height = from->bottom - from->top;
    if (width && height)
    {
        do
        {
            for (int x = 0; x < width; x++)
                if (in[x] != key)
                    out[x] = in[x];
            out += outPitch;
            in += inPitch;
        } while (--height);
    }
    Rect drawn;
    drawn.left = at->x;
    drawn.top = at->y;
    drawn.right = at->x + (from->right - from->left);
    drawn.bottom = from->bottom - from->top + at->y;
    return drawn;
}
