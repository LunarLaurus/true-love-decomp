// 0x00410580 MATCH flags=/O2 size=23
struct S
{
    // STAND-IN: fields before +0x2458, layout unknown
    char pad_0000[0x2458];
    char f2458;
    char f2459;
    void fn_00410580(char p0, char p1);
};

void S::fn_00410580(char p0, char p1)
{
    f2458 = p0;
    f2459 = p1;
}
