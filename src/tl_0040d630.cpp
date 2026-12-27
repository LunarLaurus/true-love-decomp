// 0x0040d630 MATCH flags=/O2 size=210
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct W { char pad0[0x24e4]; int f24e4; int f24e8; int f24ec; int f24f0; };
struct G { char pad0[0xd0]; W* fd0; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040d630();
    void fn_0040d710();
};

int S::fn_0040d630()
{
    int k = *f1054;
    f1054++;
    switch (k) {
    case 0:
        fn_0040d710();
        break;
    case 1: {
        W* w = g_00430af4->fd0;
        unsigned char* s = f1054;
        w->f24e4 = Read(s) & 0xffff;
        s += 2;
        w->f24e8 = Read(s) & 0xffff;
        s += 2;
        w->f24ec = Read(s) & 0xffff;
        s += 2;
        w->f24f0 = Read(s) & 0xffff;
        f1044 = -1;
        break;
    }
    }
    return 1;
}
