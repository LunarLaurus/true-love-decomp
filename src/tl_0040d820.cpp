// 0x0040d820 MATCH flags=/O2 size=35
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
    Q* f1058;
    int fn_0040d820();
};

int S::fn_0040d820()
{
    f1058->fn_0040eb40(&f1054);
    f1044 = -1;
    return 0;
}
