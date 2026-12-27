// 0x0040e1e0 MATCH flags=/O2 size=236
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct P { int a, b; char pad[4]; };
struct W { int fn_00402680(int, int, int, int, int, int, P*); };
struct G { char pad0[0xf4]; W* ff4; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e1e0();
    void fn_00409d40(P*);
};

int S::fn_0040e1e0()
{
    int v0 = Read(f1054);
    f1054 += 2;
    int v1 = Read(f1054);
    f1054 += 2;
    int v2 = Read(f1054);
    f1054 += 2;
    int v3 = Read(f1054);
    f1054 += 2;
    int v4 = Read(f1054);
    f1054 += 2;
    int v5 = Read(f1054);
    f1054 += 2;
    P p;
    fn_00409d40(&p);
    f1054++;
    f1044 = -1;
    return g_00430af4->ff4->fn_00402680(v0, v1, v2, v3, v4, v5, &p);
}
