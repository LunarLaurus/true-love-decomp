// 0x0040c0a0 MATCH flags=/O2 size=207
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { char fn_004052e0(int); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0xc];
    M* f0c;
    char pad_0010[0x1034];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c0a0();
    void fn_00409d90(int);
};

int S::fn_0040c0a0()
{
    unsigned char a = *f1054;
    f1054++;
    unsigned char b = *f1054;
    f1054++;
    char c = *f1054;
    f1054++;
    int w = Read(f1054);
    char v = f0c->fn_004052e0(a);
    f1044 = -1;
    switch (b) {
    default:
        if (v >= c) {
            fn_00409d90(w & 0xffff);
            return 0;
        }
        break;
    case 1:
        if (v == c) {
            fn_00409d90(w & 0xffff);
            return 0;
        }
        break;
    case 0:
        if (v <= c) {
            fn_00409d90(w & 0xffff);
            return 0;
        }
        break;
    }
    return 1;
}
