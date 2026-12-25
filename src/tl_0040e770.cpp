// 0x0040e770 MATCH flags=/O2 size=56
struct S
{
    // STAND-IN: fields before +0x1034, layout unknown
    char pad_0000[0x1034];
    int f1034;
    int f1038;
    // STAND-IN: fields between +0x103c and +0x1044, layout unknown
    char pad_103c[0x8];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e770();
};

int S::fn_0040e770()
{
    f1034 = *f1054++;
    f1038 = *f1054++;
    f1044 = -1;
    return 1;
}
