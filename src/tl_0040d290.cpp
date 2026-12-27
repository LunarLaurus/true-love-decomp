// 0x0040d290 MATCH flags=/O2 size=229
inline unsigned short Read(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { void fn_00407740(unsigned short, unsigned short, unsigned short, unsigned short); };
struct G { char pad0[0xdc]; M* fdc[5]; M* ff0; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040d290();
};

int S::fn_0040d290()
{
    unsigned short a = Read(f1054);
    f1054 += 2;
    unsigned short b = Read(f1054);
    f1054 += 2;
    unsigned short c = Read(f1054);
    f1054 += 2;
    unsigned short d = Read(f1054);
    f1054 += 2;
    unsigned char e = *f1054++;
    g_00430af4->fdc[e]->fn_00407740(a, b, c, d / 20 * 20);
    g_00430af4->ff0 = g_00430af4->fdc[e];
    f1044 = -1;
    return 1;
}
