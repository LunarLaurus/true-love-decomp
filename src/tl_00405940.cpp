// 0x00405940 MATCH flags=/O2 size=123
struct Point
{
    int x;
    int y;
};

struct S
{
    // STAND-IN: S, f18 at +0x18, members before it unknown
    int f00[6];
    int f18;
    int f1c;
    int f20;
    int f24;
    // STAND-IN: S, cellWidth at +0x40, members before it unknown
    int f28[6];
    unsigned short cellWidth;
    unsigned short cellHeight;
    // STAND-IN: S, count at +0x68, members before it unknown
    int f44[9];
    int count;
    int fn_00405940(Point* point);
};

int S::fn_00405940(Point* point)
{
    int left = f18;
    int x = point->x;
    if (x < left + 16 || x > f20 + left - 16)
        return 0;
    int top = f1c;
    int y = point->y;
    if (y < top + 16 || y > f24 + top - 16)
        return 0;
    int row = (y - top - 16) / cellHeight;
    int index = row * (f20 / cellWidth) + (x - left - 16) / cellWidth;
    return index < count;
}
