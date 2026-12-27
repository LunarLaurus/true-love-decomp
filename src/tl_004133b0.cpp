// 0x004133b0 MATCH flags=/O2 size=26
// STAND-IN: S, two 0x400-byte tables at +0xc1c and +0x1828, members before them unknown
struct S
{
    char pad_0[0xc1c];
    int a[0x100];
    char pad_101c[0x1828 - 0x101c];
    int b[0x100];
    void fn_004133b0();
};

void S::fn_004133b0()
{
    for (int i = 0; i < 0x100; i++)
        b[i] = a[i];
}
