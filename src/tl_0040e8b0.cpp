// 0x0040e8b0 MATCH flags=/O2 size=480
inline unsigned short ReadW(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M1 { int fn_00405470(int); };
struct M3 { unsigned char fn_004052e0(int); };
struct M4 { short fn_0040eee0(int); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x4];
    M1* f04;
    M1* f08;
    M3* f0c;
    M4* f10;
    char pad_0014[0x1004];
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
    int fn_0040e8b0();
    void fn_00409d90(int);
};

int S::fn_0040e8b0()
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
    unsigned char k = *f1054;
    f1054++;
    unsigned short n = ReadW(f1054);
    int x = a < f1034 ? 0 : a - f1034;
    int y = b < f1038 ? 0 : b - f1038;
    if (x < f1018 && f1018 < c && y < f101c && f101c < d) {
        switch (k) {
    case 0:
        if (!f04->fn_00405470(n & 0xffff))
            goto miss;
        break;
    case 1:
        if (!f08->fn_00405470(n & 0xffff))
            goto miss;
        break;
    case 2:
        if (!f0c->fn_004052e0(n & 0xffff))
            goto miss;
        break;
    case 3:
        if (!f10->fn_0040eee0(n & 0xffff))
            goto miss;
        break;
    default:
            goto miss;
        }
        fn_00409d90(e & 0xffff);
        f1044 = -1;
        return 0;
    }
miss:
    f1044 = -1;
    return 1;
}
