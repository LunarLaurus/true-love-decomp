// 0x0040c670 MATCH flags=/O2 size=91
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
    // STAND-IN: fields between +0x1058 and +0x1064, layout unknown
    char pad_1058[0xc];
    int f1064;
    unsigned char* f1068;
    int f106c;
    R* f1070;
    void fn_00409d40(char* p0);
    void fn_00409c00(char* p0);
    int fn_0040c670();
};

int S::fn_0040c670()
{
    char buf[12];
    fn_00409d40(buf);
    f1064 = 1;
    f1054++;
    f1068 = f1054;
    fn_00409c00(buf);
    f106c = 0;
    f1070->f8 = 0;
    f1044 = -1;
    return 0;
}
