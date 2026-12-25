// 0x0040c420 MATCH flags=/O2 size=127
struct M
{
    void fn_004052a0(int p0, int p1);
    void fn_004052f0(int p0, int p1);
};

struct S
{
    // STAND-IN: fields before +0xc, layout unknown
    char pad_0000[0xc];
    M* fc;
    // STAND-IN: fields between +0x10 and +0x1044, layout unknown
    char pad_0010[0x1034];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c420();
};

int S::fn_0040c420()
{
    int v1;
    int v2;
    *(unsigned char*)&v1 = *f1054++;
    *(unsigned char*)&v2 = *f1054++;
    if (*(unsigned char*)&v2 == 0)
    {
        fc->fn_004052a0(v1 & 0xff, 0);
        f1044 = -1;
        return 1;
    }
    fc->fn_004052f0(v1 & 0xff, v2);
    f1044 = -1;
    return 1;
}
