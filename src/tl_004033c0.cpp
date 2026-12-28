// 0x004033c0 OPEN flags=/O2 size=144
// SYMBOL: ?fn_004033c0@S@@QAEXPAURECT@@E@Z
// OPEN: the pitch stays in eax instead of ebp and the bits pointer is read before
// DISTANCE order=14 size=6 slots=0 regs_local=17 regs_eval=5 bytes=129
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
//   the divide. Members and the RECT are guesses from their use.
// Tried: walking and indexed pixel access, pitch forms, declaration and loop shapes.
struct RECT { long left, top, right, bottom; };
struct Head { int size; int width; };
struct S { int f0; Head* head; unsigned char* bits; void fn_004033c0(RECT*, unsigned char); };

void S::fn_004033c0(RECT* r, unsigned char key)
{
    int pitch = (head->width + 3) / 4 * 4;
    unsigned char* row = bits + r->top * pitch + r->left;
    for (int y = 0; y < r->bottom - r->top; y++)
    {
        unsigned char* p = row;
        for (int x = 0; x < r->right - r->left; x++)
        {
            if (*p == 0xf7)
                *p = 0;
            *p ^= key;
            if (!*p)
                *p = 0xf7;
            p++;
        }
        row += pitch;
    }
}
