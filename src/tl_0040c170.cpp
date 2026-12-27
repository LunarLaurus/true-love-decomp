// 0x0040c170 MATCH flags=/O2 size=224
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
inline unsigned short ReadW(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { short fn_0040eee0(int); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c170();
    void fn_00409d90(int);
};

int S::fn_0040c170()
{
    unsigned char a = *f1054;
    f1054++;
    unsigned char b = *f1054;
    f1054++;
    short n = ReadW(f1054);
    f1054 += 2;
    int w = Read(f1054);
    short v = f10->fn_0040eee0(a);
    f1044 = -1;
    switch (b) {
    default:
        if (v >= n) {
            fn_00409d90(w & 0xffff);
            return 0;
        }
        break;
    case 1:
        if (v == n) {
            fn_00409d90(w & 0xffff);
            return 0;
        }
        break;
    case 0:
        if (v <= n) {
            fn_00409d90(w & 0xffff);
            return 0;
        }
        break;
    }
    return 1;
}
