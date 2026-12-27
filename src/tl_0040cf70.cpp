// 0x0040cf70 MATCH flags=/O2 size=228
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { void fn_0040eef0(int*); };
struct W { char pad0[0x4c]; int f4c; char pad50[0x24]; unsigned char* f74; int f78; char pad7c[0x1c]; int f98; int f9c; int fa0; int fa4; int fa8; char padac[0x1c]; int fc8; int fcc; void fn_00407bc0();
    void A(int x, int y) { fa4 = x; fa8 = y; }
    void C(unsigned char* p, int r) { f74 = p; f78 = r; f98 = 0; fc8 = 0; fcc = 1; f4c = 1; fa0 = 0; fn_00407bc0(); }
};
struct G { char pad0[0xf0]; W* ff0; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040cf70(int p1);
};

int S::fn_0040cf70(int p1)
{
    int a = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&a);
    int b = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0(&b);
    g_00430af4->ff0->A(a & 0xffff, (b & 0xffff) - 2);
    g_00430af4->ff0->C(f1054, p1 - 4);
    return 1;
}
