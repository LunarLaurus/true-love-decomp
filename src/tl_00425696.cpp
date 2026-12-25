// 0x00425696 MATCH flags=/O1 size=54
struct Item
{
    int f00[4];
    int f10;
};

struct ThreadState
{
    int f00[5];
    char f14;
};

extern ThreadState* fn_00425c01();

struct S
{
    int f00[14];
    int f38;
    int f3c[28];
    Item* fac;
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
