// 0x0040a130 MATCH flags=/O2 size=45
struct Q
{
    int fn_0040eb40(unsigned char** p0);
};

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    // STAND-IN: fields between +0x1058 and +0x106c, layout unknown
    char pad_1058[0x14];
    int f106c;
    Q* f1070;
    int fn_0040a130();
};

int S::fn_0040a130()
{
    if (f1070->fn_0040eb40(&f1054))
        f106c--;
    f1044 = -1;
    return 0;
}
