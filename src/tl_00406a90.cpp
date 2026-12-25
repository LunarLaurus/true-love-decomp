// 0x00406a90 MATCH flags=/O2 size=83
struct Camera
{
    void fn_004149e0();
    void fn_00414a70();
};

struct Owner
{
    // STAND-IN: Owner, f1044 at +0x1044, members before it unknown
    int f00[1041];
    int f1044;
};

struct S
{
    // STAND-IN: S, fbc at +0xbc, members before it unknown
    int f00[47];
    Camera* fbc;
    // STAND-IN: S, fc8 at +0xc8, members before it unknown
    int fc0[2];
    int fc8;
    int fcc[2];
    Owner* fd4;
    // STAND-IN: S, f104 at +0x104, members before it unknown
    int fd8[11];
    int f104;
    int fn_00406a90(int a, int b);
};

int S::fn_00406a90(int a, int b)
{
    if (f104)
    {
        fbc->fn_004149e0();
        fbc->fn_00414a70();
        if (fc8)
            fd4->f1044 = -1;
    }
    else
    {
        f104 = 1;
    }
    return 0;
}
