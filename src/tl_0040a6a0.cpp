// 0x0040a6a0 MATCH flags=/O2 size=16
struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    int fn_0040a6a0();
};

int S::fn_0040a6a0()
{
    f1044 = -1;
    return 1;
}
