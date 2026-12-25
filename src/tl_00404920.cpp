// 0x00404920 MATCH flags=/O2 size=77
struct S
{
    // STAND-IN: S, count at +0xa4, members before it unknown
    int f00[41];
    unsigned short count;
    int fn_00404970(int a, int b, int index);
    unsigned short fn_00404920(int a, int b);
};

unsigned short S::fn_00404920(int a, int b)
{
    for (unsigned short i = 0; i < count; ++i)
    {
        if (fn_00404970(a, b, i))
            return i;
    }
    return 0xffff;
}
