// 0x004059c0 MATCH flags=/O2 size=125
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
    // STAND-IN: S, mode at +0xa8, members before it unknown
    int f6c[15];
    int mode;
    int selected;
    int fn_00405940(Point* point);
    void fn_00405870();
    void fn_004059c0(Point* point);
};

void S::fn_004059c0(Point* point)
{
    switch (mode)
    {
    case 1:
        if (fn_00405940(point))
        {
            int row = (point->y - f1c - 16) / cellHeight;
            int index = row * (f20 / cellWidth) + (point->x - f18 - 16) / cellWidth;
            if (index != selected && index < count && index >= 0)
            {
                fn_00405870();
                selected = index;
                fn_00405870();
            }
        }
    }
}
