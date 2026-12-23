// 0x0040ee60 MATCH flags=/O1 size=18
struct S
{
    int a[128];
    S();
};

S::S()
{
    for (int i = 0; i < 128; ++i)
        a[i] = 0;
}
