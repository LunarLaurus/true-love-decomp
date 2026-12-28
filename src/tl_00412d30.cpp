// 0x00412d30 OPEN flags=/O2 size=904
// SYMBOL: ?fn_00412d30@S4@@QAEXEHPAUtagPOINT@@PAUtagSIZE@@H0HHH@Z
// OPEN: does not match yet.
// DISTANCE order=102 size=111 slots=73 regs_local=72 regs_eval=25 bytes=715
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// Tile dissolve: copies a picture in square tiles picked at random, leaving out the key colour. Names are guesses.
struct tagPOINT { long x, y; };
struct tagSIZE { long cx, cy; };
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(tagPOINT p, tagSIZE s) { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
};
void* operator new(unsigned int);
void operator delete(void*);
int fn_00415483(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const tagRECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
struct Head { int size; int width; };
struct Surface { int f0; Head* head; unsigned char* bits; };
struct S4
{
    char pad0[0x1c];
    void* hwnd;
    char pad20[0xbb8];
    Surface* surfaces[1];
    char padbdc[0x24d0 - 0xbdc];
    unsigned char* tiles;
    void fn_00412d30(unsigned char key, int from, tagPOINT* fromPos, tagSIZE* size, int level, tagPOINT* toPos,
        int width, int tile, int speed);
};

void S4::fn_00412d30(unsigned char key, int from, tagPOINT* fromPos, tagSIZE* size, int level, tagPOINT* toPos,
    int width, int tile, int speed)
{
    int per = 1;
    if (level > 3)
        level = 3;
    while (level > 0)
    {
        per *= 2;
        level--;
    }
    if (tile)
    {
        int side = width / tile;
        int count = side * side;
        tiles = new unsigned char[count];
        if (tiles && surfaces[from] && surfaces[0])
        {
            for (int i = 0; i < count; i++)
                tiles[i] = 1;
            int delay;
            if (!speed)
                delay = count * 17;
            else
                delay = speed * 17;
            unsigned long start = timeGetTime();
            int pitch = surfaces[0]->head->width;
            int row = pitch * tile;
            unsigned long elapsed = 0;
            for (int done = 0; done < count; done += per, elapsed += delay * per)
            {
                unsigned long until = elapsed / count + start;
                while (timeGetTime() < until)
                    ;
                for (int j = 0; j < per; j++)
                {
                    int pick = fn_00415483() % (count - j - done) + 1;
                    int k;
                    int found = 0;
                    for (k = 0; k < count; k++)
                    {
                        if (tiles[k])
                            found++;
                        if (found == pick)
                            break;
                    }
                    tiles[k] = 0;
                    int left = k % side * tile;
                    int top = k / side * tile;
                    int offset = pitch * top + left;
                    unsigned char* s = surfaces[from]->bits + fromPos->y * pitch + fromPos->x + offset;
                    unsigned char* d = surfaces[0]->bits + toPos->y * pitch + toPos->x + offset;
                    for (int y = top; y < size->cy; y += tile)
                    {
                        for (int x = left; x < size->cx; x += tile)
                        {
                            unsigned char* p = s + x - left;
                            unsigned char* q = d + x - left;
                            for (int r = 0; r < tile; r++)
                            {
                                for (int c = 0; c < tile; c++)
                                    q[c] = p[c] != key ? p[c] : q[c];
                                p += pitch;
                                q += pitch;
                            }
                        }
                        s += row;
                        d += row;
                    }
                }
                CRect area(*toPos, *size);
                InvalidateRect(hwnd, &area, 1);
                UpdateWindow(hwnd);
            }
            delete tiles;
        }
    }
}
