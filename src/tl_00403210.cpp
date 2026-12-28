// 0x00403210 OPEN flags=/O2 size=247
// OPEN: first difference: size differs: the object's function "?fn_00403210@S3@@QAE?AURect@@PAUPOINT@@PAUSurface@@PAU2@D@Z" is 256 bytes, declared 247.
// Tried: the copy loop as the hand assembly it is; declaration orders around it.
// DISTANCE order=12 size=3 slots=1 regs_local=2 regs_eval=0 bytes=200
// HAND-ASSEMBLY: the original copies with lodsb and loop, skipping the key colour; the compiler never writes these.
struct POINT { long x, y; };
struct Size { long cx, cy; Size(int x, int y) { cx = x; cy = y; } };
struct Rect { int left, top, right, bottom; Rect() {} Rect(POINT p, Size s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; } Size GetSize() const { return Size(right - left, bottom - top); } };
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
    int outPitch = (head->width - 1) / 4 * 4 + 4;
    int inPitch = (source->head->width - 1) / 4 * 4 + 4;
    char* in = from->top * inPitch + source->bits + from->left;
    char* out = at->y * outPitch + bits + at->x;
    int width = from->right - from->left;
    int height = from->bottom - from->top;
    if (width && height)
    {
        __asm
        {
            mov esi, in
            mov edi, out
            mov ebx, width
            mov ecx, height
        rows:
            push ecx
            push esi
            push edi
            mov ecx, ebx
        pixels:
            lodsb
            cmp al, key
            je next
            mov [edi], al
        next:
            inc edi
            loop pixels
            pop edi
            pop esi
            add edi, outPitch
            add esi, inPitch
            pop ecx
            loop rows
        }
    }
    return Rect(*at, from->GetSize());
}
