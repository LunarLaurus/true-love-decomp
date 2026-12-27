// 0x0040e330 MATCH flags=/O2 size=289
inline unsigned short ReadW(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1018];
    int f1018;
    int f101c;
    char pad_1020[0x14];
    int f1034;
    int f1038;
    char pad_103c[0x8];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    char pad_1058[0x38];
    int f1090;
    int fn_0040e330();
    void fn_00409d90(int);
};

int S::fn_0040e330()
{
    f1090 = 0;
    int a = ReadW(f1054);
    f1054 += 2;
    int b = ReadW(f1054);
    f1054 += 2;
    int c = ReadW(f1054);
    f1054 += 2;
    int d = ReadW(f1054);
    f1054 += 2;
    unsigned short e = ReadW(f1054);
    f1054 += 2;
    int x = a < f1034 ? 0 : a - f1034;
    int y = b < f1038 ? 0 : b - f1038;
    if (x < f1018 && f1018 < c && y < f101c && f101c < d) {
        fn_00409d90(e & 0xffff);
        f1044 = -1;
        return 0;
    }
    f1044 = -1;
    return 1;
}
