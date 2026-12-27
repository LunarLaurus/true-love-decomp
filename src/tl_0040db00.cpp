// 0x0040db00 MATCH flags=/O2 size=340
// GATE: SAME with a local Reddington patch that trims padding after a short backward jump or a jump table (see
// docs/REDDINGTON_GAPS.md). Unpatched Reddington 0.92.0 reads it as a size difference.
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { void fn_0040ef20(int*); void fn_0040ee80(int, int); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040db00();
};

int S::fn_0040db00()
{
    int total = 0;
    int acc = 0;
    unsigned short r = Read(f1054) & 0x7fff;
    f1054 += 2;
    if (*f1054 != 4) {
        unsigned char next;
        do {
        unsigned char op = *f1054;
        f1054++;
        int v = Read(f1054);
        f1054 += 2;
        if (op == 8)
            op = 0;
        else
            f10->fn_0040ef20(&v);
        next = *f1054;
        if (next & 2) {
            switch (op) {
            case 0:
                acc = v;
                break;
            case 1:
                acc = -v;
                break;
            case 2:
                acc = v * acc;
                break;
            case 3:
                acc = (short)acc / (short)v;
                break;
            }
        } else {
            switch (op) {
            case 0:
                total += v;
                break;
            case 1:
                total -= v;
                break;
            case 2:
                total += v * acc;
                acc = 0;
                break;
            case 3:
                total += (short)acc / (short)v;
                acc = 0;
                break;
            }
        }
        } while (next != 4);
    }
    f10->fn_0040ee80(r, total + acc);
    f1044 = -1;
    return 1;
}
