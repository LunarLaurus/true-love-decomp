// 0x0040c610 MATCH flags=/O2 size=94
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
    int f105c;
    int f1060;
    // STAND-IN: fields between +0x1064 and +0x106c, layout unknown
    char pad_1064[0x8];
    int f106c;
    R* f1070;
    void fn_00409d40(char* p0);
    void fn_00409c00(char* p0);
    int fn_0040c610();
};

int S::fn_0040c610()
{
    char buf[12];
    fn_00409d40(buf);
    f1054++;
    fn_00409c00(buf);
    f1060 = 0;
    f105c = 0;
    f106c = 0;
    f1070->f8 = 0;
    f1058->f8 = 0;
    f1044 = -1;
    return 0;
}
