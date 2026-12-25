// 0x0040adf0 MATCH flags=/O2 size=76
struct Q
{
    void fn_0040eb00(unsigned char* p0);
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
    void fn_00409d90(int p0);
    int fn_0040adf0();
};

int S::fn_0040adf0()
{
    int v;
    unsigned char* p = f1054;
    ((unsigned char*)&v)[1] = p[0];
    ((unsigned char*)&v)[0] = p[1];
    f1054 += 2;
    f1058->fn_0040eb00(f1054);
    fn_00409d90(v & 0xffff);
    f1044 = -1;
    return 0;
}
