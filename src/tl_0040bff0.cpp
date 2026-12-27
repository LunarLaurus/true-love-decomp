// 0x0040bff0 MATCH flags=/O2 size=174
// GATE: SAME with a local Reddington patch that trims padding after a short backward jump or a jump table (see
// docs/REDDINGTON_GAPS.md). Unpatched Reddington 0.92.0 reads it as a size difference.
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
inline unsigned char Byte(unsigned char*& p) { unsigned char v = *p; p++; return v; }
struct M { int fn_004054d0(int, int, unsigned char*); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x8];
    M* f08;
    char pad_000c[0xc];
    unsigned char f18[0x40][0x40];
    char pad_1018[0x2c];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040bff0();
    void fn_00409d90(int);
};

int S::fn_0040bff0()
{
    int done = 1;
    unsigned char idx = *f1054;
    f1054++;
    int w = Read(f1054);
    unsigned char* p = f18[idx];
    while (*p != 0xff) {
        unsigned char k = Byte(p);
        unsigned char n = Byte(p);
        if (!f08->fn_004054d0(k, n, p)) {
            done = 0;
            break;
        }
        p += n;
    }
    if (done)
        fn_00409d90(w & 0xffff);
    f1044 = -1;
    return !done;
}
