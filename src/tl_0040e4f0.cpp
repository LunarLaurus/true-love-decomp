// 0x0040e4f0 MATCH flags=/O2 size=189
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct W { void fn_00407510(int, int, int); void fn_004074e0(int); };
struct G { char pad0[0x100]; W* f100; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e4f0();
};

int S::fn_0040e4f0()
{
    unsigned char a = *f1054;
    f1054++;
    unsigned char on = *f1054;
    f1054++;
    unsigned char t = *f1054;
    f1054++;
    int w = Read(f1054);
    f1054 += 2;
    f1054++;
    if (on) {
        g_00430af4->f100->fn_00407510(a, t, w & 0xffff);
        f1044 = -1;
        return 1;
    }
    g_00430af4->f100->fn_004074e0(a);
    f1044 = -1;
    return 1;
}
