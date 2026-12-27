// 0x0040d710 OPEN flags=/O2 size=260
// OPEN: first difference: size differs: the object's function "?fn_0040d710@S@@QAEXXZ" is 272 bytes, declared 260
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=11 size=12 slots=0 regs_local=0 regs_eval=5 bytes=43
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M
{
    // STAND-IN: M, layout between the named fields unknown
    char pad_0000[0xbd4];
    short fbd4;
    void fn_004132d0(unsigned char, int, int);
    void fn_00410580(int, unsigned char);
    void fn_004106f0(int);
};
struct G
{
    // STAND-IN: G, layout between the named fields unknown
    char pad_00[0xd0];
    M* fd0;
};
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: S, f1054 at +0x1054, members before it unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    void fn_0040d710();
};

void S::fn_0040d710()
{
    f1054++;
    unsigned char op = *f1054++;
    int v = Read(f1054);
    f1054 += 2;
    unsigned char s = Read(f1054);
    f1054 += 2;
    unsigned short z = Read(f1054);
    f1054 += 2;
    if (op == 0xd)
        v = 0x190;
    else if (op != 8) {
        if (op < 2 || op == 5)
            v <<= 3;
    }
    if (op != 8) {
    g_00430af4->fd0->fn_004132d0(op, v & 0xffff, z == 0);
    if (op == 0xc) {
        g_00430af4->fd0->fbd4 = 1;
        g_00430af4->fd0->fn_004106f0(1);
    }
    } else {
        g_00430af4->fd0->fn_00410580(v, s);
        f1044 = -1;
    }
}
