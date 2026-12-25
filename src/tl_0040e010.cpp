// 0x0040e010 MATCH flags=/O2 size=44
struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    int f1054;
    // STAND-IN: fields between +0x1058 and +0x1088, layout unknown
    char pad_1058[0x30];
    int f1088;
    int f108c;
    int f1090;
    int fn_0040e010();
};

int S::fn_0040e010()
{
    f108c = 0;
    f1088 = f1054;
    f1090 = 1;
    f1044 = -1;
    return 1;
}
