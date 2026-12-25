// 0x00424c90 MATCH flags=/O1 size=47
struct Target
{
    virtual void v00();
    virtual void v04(int p);
    // STAND-IN: Target, f1c at +0x1c, members before it unknown
    int f04[6];
    int f1c;
};

struct S
{
    // STAND-IN: S, f50 at +0x50, members before it unknown
    int f00[20];
    int f50;
    void fn_00424c90(Target* target);
};

extern S* fn_00414d20();

void S::fn_00424c90(Target* target)
{
    if (fn_00414d20() == this)
        target->v04(f50 != 0);
    else
        target->f1c = 1;
}
