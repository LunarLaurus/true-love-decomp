// 0x00410e00 OPEN flags=/O2 size=356
// SYMBOL: ?fn_00410e00@S4@@QAEXXZ
// OPEN: first difference: byte 41 (address 0x00410e29) differs.
// Tried: the copy loop as the hand assembly it is; declaration orders and rectangle spellings for the C++ around it.
// DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=2 bytes=31
// HAND-ASSEMBLY: the original copies with lodsb and loop, skipping the key colour; the compiler never writes these.
struct tagRECT { long left, top, right, bottom; };
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct CRect : public tagRECT { CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; } CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; } };
struct Head { int size; int width; };
struct Surface { int f0; Head* head; char* bits; };
struct Screen { char pad[0x1044]; int scene; };
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
extern int g_00430b04;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct S4
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbb8];
    Surface* surfaces[1];
    char padbdc[0x245c - 0xbdc];
    char key;
    int source;
    int target;
    int fromX;
    int fromY;
    int toX;
    int toY;
    int width;
    int height;
    char pad2480[0x24f4 - 0x2480];
    char active;
    void fn_00410e00(void);
};

void S4::fn_00410e00(void)
{
    if (g_00430b04 < 8)
    {
        int pitch = surfaces[0]->head->width;
        char* in = surfaces[source]->bits + (fromY + g_00430b04) * pitch + fromX;
        char* out = surfaces[target]->bits + (toY + g_00430b04) * pitch + toX;
        int step = pitch * 8;
        int count = width;
        int lines = (height - g_00430b04 + 7) / 8;
        char skip = key;
        __asm
        {
            mov esi, in
            mov edi, out
            mov edx, step
            mov ebx, count
            mov ecx, lines
            mov ah, skip
        rows:
            push ecx
            push esi
            push edi
            mov ecx, ebx
        pixels:
            lodsb
            cmp al, ah
            je next
            mov [edi], al
        next:
            inc edi
            loop pixels
            pop edi
            pop esi
            add edi, edx
            add esi, edx
            pop ecx
            loop rows
        }
    }
    if (!target)
    {
        tagPOINT p;
        p.x = toX;
        p.y = toY;
        tagSIZE z;
        z.cx = width;
        z.cy = height;
        CRect rect(p, z);
        InvalidateRect(hwnd, &rect, 1);
        UpdateWindow(hwnd);
    }
    if (++g_00430b04 == 9)
    {
        g_00430af4->fd4->scene = -1;
        g_00430b04 = 0;
        active = 0;
    }
}
