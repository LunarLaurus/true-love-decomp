// 0x0040c530 MATCH flags=/O2 size=82
struct M
{
    void fn_004052a0(int p0, int p1);
};

struct S
{
    int f0, f4, f8, fc, f10;
    M* f14;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0018[0x102c];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c530();
};

int S::fn_0040c530()
{
    int v1;
    int v2;
    *(unsigned char*)&v1 = *f1054++;
    *(unsigned char*)&v2 = *f1054++;
    f14->fn_004052a0(v1 & 0xff, v2);
    f1044 = -1;
    return 1;
}
