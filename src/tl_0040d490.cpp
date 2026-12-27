// 0x0040d490 MATCH flags=/O2 size=161
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { int fn_004084f0(int, int, int); };
struct G { char pad0[0xdc]; M* fdc[1]; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040d490();
};

int S::fn_0040d490()
{
    int x = Read(f1054);
    f1054 += 2;
    int y = Read(f1054);
    f1054 += 2;
    unsigned char c = *f1054;
    f1054++;
    unsigned char d = *f1054;
    f1054++;
    g_00430af4->fdc[d]->fn_004084f0(x & 0xffff, y & 0xffff, c);
    f1044 = -1;
    return 1;
}
