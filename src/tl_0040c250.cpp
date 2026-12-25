// 0x0040c250 MATCH flags=/O2 size=118
struct N
{
    char fn_004052e0(int p0);
};

struct S
{
    // STAND-IN: fields before +0x14, layout unknown
    char pad_0000[0x14];
    N* f14;
    // STAND-IN: fields between +0x18 and +0x1044, layout unknown
    char pad_0018[0x102c];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    void fn_00409d90(int p0);
    int fn_0040c250();
};

int S::fn_0040c250()
{
    int v;
    int w;
    *(unsigned char*)&v = *f1054++;
    char b = *f1054++;
    int a = v & 0xff;
    ((unsigned char*)&w)[1] = f1054[0];
    ((unsigned char*)&w)[0] = f1054[1];
    char r = f14->fn_004052e0(a);
    f1044 = -1;
    if (r == b)
    {
        fn_00409d90(w & 0xffff);
        return 0;
    }
    return 1;
}
