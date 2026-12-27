// 0x0040ad30 MATCH flags=/O2 size=182
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
int fn_00415483();
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040ad30();
    void fn_00409d90(int);
};

int S::fn_0040ad30()
{
    int n = *f1054;
    f1054++;
    unsigned char b = *f1054;
    f1054++;
    unsigned char c = *f1054;
    f1054++;
    int w = Read(f1054);
    int r = fn_00415483() % n;
    int done = 0;
    switch (b) {
    default:
        if (r > c)
            done = 1;
        break;
    case 1:
        if (r == c)
            done = 1;
        break;
    case 0:
        if (r < c)
            done = 1;
        break;
    }
    if (done)
        fn_00409d90(w & 0xffff);
    f1044 = -1;
    return !done;
}
