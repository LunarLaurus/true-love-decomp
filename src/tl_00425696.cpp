// 0x00425696 MATCH flags=/O1 size=54
struct Item
{
    // STAND-IN: Item, f10 at +0x10, members before it unknown
    int f00[4];
    int f10;
};

struct ThreadState
{
    // STAND-IN: ThreadState, f14 at +0x14, members before it unknown
    int f00[5];
    char f14;
};

extern ThreadState* fn_00425c01();

struct S
{
    // STAND-IN: S, f38 at +0x38, members before it unknown
    int f00[14];
    int f38;
    // STAND-IN: S, fac at +0xac, members before it unknown
    int f3c[28];
    Item* fac;
    // STAND-IN: S, fbc at +0xbc, members before it unknown
    int fb0[3];
    void (*fbc)();
    void fn_00425666();
    int fn_00425696();
};

int S::fn_00425696()
{
    if (!fac || fac->f10 != 5)
    {
        if (!fn_00425c01()->f14)
            fn_00425666();
    }
    if (fbc)
        fbc();
    return f38;
}
