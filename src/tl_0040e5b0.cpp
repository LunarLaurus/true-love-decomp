// 0x0040e5b0 MATCH flags=/O2 size=270
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { void fn_0040eef0(int*); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1028];
    unsigned short f103c;
    unsigned short f103e;
    unsigned short f1040;
    unsigned short f1042;
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e5b0();
};

int S::fn_0040e5b0()
{
    int a = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&a);
    int b = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&b);
    int c = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&c);
    int d = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&d);
    f103c = a;
    f103e = b;
    f1040 = c;
    f1042 = d;
    f1044 = -1;
    return 1;
}
