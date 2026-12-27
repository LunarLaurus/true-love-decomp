// 0x0040e040 MATCH flags=/O2 size=208
inline unsigned short Read(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
inline unsigned short Hi(unsigned short v) { return v >> 4; }
struct M { void fn_004022d0(unsigned short, unsigned short, unsigned short, unsigned short); };
struct G { char pad0[0xf4]; M* ff4; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1028];
    short f1028;
    short f102a;
    short f102c;
    short f102e;
    char pad_1030[0x14];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e040();
};

int S::fn_0040e040()
{
    unsigned short a;
    f1028 = a = Read(f1054);
    f1054 += 2;
    unsigned short b;
    f102a = b = Read(f1054);
    f1054 += 2;
    unsigned short c;
    f102c = c = Read(f1054);
    f1054 += 2;
    unsigned short d = Hi(Read(f1054));
    f1054 += 2;
    f102e = d = d * 16;
    g_00430af4->ff4->fn_004022d0(a, b, c, d);
    f1044 = -1;
    return 1;
}
