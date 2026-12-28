// 0x004033c0 OPEN flags=/O2 size=144
// SYMBOL: ?fn_004033c0@S@@QAEXPAURECT@@E@Z
// OPEN: the bits pointer goes to ecx and is loaded after the divide; the original
// DISTANCE order=14 size=0 slots=0 regs_local=8 regs_eval=0 bytes=57
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
//   the divide. Members and the RECT are guesses from their use.
// Tried: walking and indexed pixel access, pitch forms, declaration and loop shapes.
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
//   holds it in ebx. Info, Get and At are guesses, as in 0x407ab0.
// Tried: walking and indexed access, helper member orders.
struct RECT { long left, top, right, bottom; };
struct Head { int size; int width; int height; };
struct Info { unsigned char* bits; int pitch; int lines; unsigned char* At(int line, int x) { return bits + line * pitch + x; } };
struct S { int f0; Head* head; unsigned char* bits; void Get(Info* i) { i->pitch = (head->width - 1) / 4 * 4 + 4; i->bits = bits; i->lines = head->height; } void fn_004033c0(RECT*, unsigned char); };

void S::fn_004033c0(RECT* r, unsigned char key)
{
    Info info;
    Get(&info);
    unsigned char* row = info.At(r->top, r->left);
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
        row += info.pitch;
    }
}
