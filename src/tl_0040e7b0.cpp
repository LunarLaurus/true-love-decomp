// 0x0040e7b0 MATCH flags=/O2 size=248
inline unsigned short ReadW(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct W { char pad0[0x88]; unsigned char f88; int fn_004046f0(unsigned short, unsigned short, int, unsigned short); int fn_00404550(unsigned short, unsigned short, int, unsigned short); };
struct G { char pad0[0xd8]; W* fd8; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    char pad_1058[0x38];
    int f1090;
    int fn_0040e7b0();
    int fn_00409dd0(int);
};

int S::fn_0040e7b0()
{
    f1090 = 0;
    unsigned short a = ReadW(f1054);
    f1054 += 2;
    unsigned short b = ReadW(f1054);
    f1054 += 2;
    unsigned short c = ReadW(f1054);
    f1054 += 2;
    unsigned char d = *f1054;
    f1054++;
    if (g_00430af4->fd8->f88 & 4) {
        int o = fn_00409dd0(c & 0xffff) + 2;
        g_00430af4->fd8->fn_004046f0(a, b, o, d);
        return 0;
    }
    int o = fn_00409dd0(c & 0xffff) + 2;
    int r = g_00430af4->fd8->fn_00404550(a, b, o, d);
    f1044 = -1;
    return r;
}
