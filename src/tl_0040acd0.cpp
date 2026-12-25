// 0x0040acd0 MATCH flags=/O2 size=88
struct R
{
    int f0, f4;
    int f8;
};

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    R* f1058;
    unsigned char* f105c;
    unsigned char* f1060;
    int f1064;
    // STAND-IN: fields between +0x1068 and +0x106c, layout unknown
    char pad_1068[0x4];
    int f106c;
    R* f1070;
    int fn_0040acd0();
};

int S::fn_0040acd0()
{
    unsigned char* p = f1064 ? f1060 : f105c;
    if (p)
    {
        f106c = 0;
        f1070->f8 = 0;
        f1058->f8 = 0;
        f1054 = p;
    }
    f1044 = -1;
    return 0;
}
