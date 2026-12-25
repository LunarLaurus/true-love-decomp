// 0x00404130 MATCH flags=/O2 size=43
struct S
{
    // STAND-IN: S, mode at +0x8c, members before it unknown
    int f00[35];
    int mode;
    int position;
    void fn_004038e0();
    void fn_00404130();
};

void S::fn_00404130()
{
    if (mode == 1)
    {
        int previous = position - 1;
        if (previous >= 0)
        {
            fn_004038e0();
            position = previous;
            fn_004038e0();
        }
    }
}
