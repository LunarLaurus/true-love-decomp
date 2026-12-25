// 0x0040c590 MATCH flags=/O2 size=114
struct R
{
    int f0, f4;
    int f8;
};

struct M
{
    void fn_00405390();
};

struct S
{
    int f0, f4;
    M* f8;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_000c[0x1038];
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
    // STAND-IN: fields between +0x1074 and +0x108c, layout unknown
    char pad_1074[0x18];
    int f108c;
    int f1090;
    void fn_00409d40(char* p0);
    void fn_00409c00(char* p0);
    int fn_0040c590();
};

int S::fn_0040c590()
{
    char buf[12];
    fn_00409d40(buf);
    f1054++;
    fn_00409c00(buf);
    f8->fn_00405390();
    f1060 = 0;
    f105c = 0;
    f1090 = 0;
    f108c = 0;
    f106c = 0;
    f1070->f8 = 0;
    f1058->f8 = 0;
    f1044 = -1;
    return 0;
}
