// 0x0040a050 MATCH flags=/O2 size=214
inline unsigned short ReadW(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { void fn_0040eef0(unsigned short*); };
struct W { void fn_004022d0(unsigned short, unsigned short, unsigned short, int); };
struct G { char pad0[0xd8]; W* fd8; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x100c];
    unsigned short f1020;
    unsigned short f1022;
    unsigned short f1024;
    unsigned short f1026;
    char pad_1028[0x1c];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040a050();
};

int S::fn_0040a050()
{
    f1020 = ReadW(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&f1020);
    f1022 = ReadW(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&f1022);
    f1024 = ReadW(f1054);
    f10->fn_0040eef0(&f1024);
    f1026 = 0x3c;
    g_00430af4->fd8->fn_004022d0(f1020, f1022, f1024, 0x3c);
    f1044 = -1;
    return 1;
}
