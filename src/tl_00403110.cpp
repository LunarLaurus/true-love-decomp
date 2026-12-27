// 0x00403110 OPEN flags=/O2 size=253
// OPEN: first difference: size differs: the object's function "?fn_00403110@S2@@QAE?AURect@@PAUPOINT@@PAUSurface@@PAU2@@Z" is 256 bytes, declared 253.
// Tried: the copy loop as the hand assembly it is, the rest in C++ with several rectangle spellings.
// DISTANCE order=18 size=3 slots=1 regs_local=2 regs_eval=0 bytes=209
// HAND-ASSEMBLY: the original copies each row with loop, adc cl,cl and rep movsb/movsw/movsd, which the compiler never writes.
struct POINT { long x, y; };
struct Size { long cx, cy; Size(int x, int y) { cx = x; cy = y; } };
struct Rect { int left, top, right, bottom; Rect() {} Rect(POINT p, Size s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; } Size GetSize() const { return Size(right - left, bottom - top); } };
struct Head { int size; int width; };
struct Surface { int f0; Head* head; char* bits; };
struct S2
{
    int f0;
    Head* head;
    char* bits;
    void fn_00402fc0(POINT*, Surface*, Rect*);
    Rect fn_00403110(POINT*, Surface*, Rect*);
};

Rect S2::fn_00403110(POINT* at, Surface* source, Rect* from)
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
            xor ecx, ecx
            mov eax, ebx
            shr eax, 1
            adc cl, cl
            rep movsb
            shr eax, 1
            rep movsw
            mov ecx, eax
            rep movsd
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
