// 0x00402d00 MATCH flags=/O2 size=40
struct S
{
    // STAND-IN: S, count at +0xb90, members before it unknown
    int f00[740];
    int count;
    void fn_00402c10(int index, int flag);
    void fn_00402d00();
};

void S::fn_00402d00()
{
    for (int i = 0; i < count; ++i)
        fn_00402c10(i, 0);
}
