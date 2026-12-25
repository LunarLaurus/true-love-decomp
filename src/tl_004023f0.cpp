// 0x004023f0 MATCH flags=/O2 size=68
struct R
{
    int left;
    int top;
    int right;
    int bottom;
};

struct S
{
    int f0, f4, f8, fc, f10, f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    void fn_004023f0(R* p0);
};

void S::fn_004023f0(R* p0)
{
    if (f2c)
    {
        p0->left = f18;
        p0->top = f1c;
        p0->right = f20 + f18;
        p0->bottom = f24 + f1c;
    }
    else
    {
        p0->bottom = -1;
        p0->right = -1;
        p0->top = -1;
        p0->left = -1;
    }
}
