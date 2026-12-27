// 0x0040dc60 MATCH flags=/O2 size=460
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
    int fn_0040dc60();
    void fn_00409d90(int);
};

int S::fn_0040dc60(void)
{
    int a;

    for (;;) {
        a = Read(f1054);
        f1054 += 2;
        f10->fn_0040ef20(&a);
        unsigned char op = *f1054;
        f1054++;
        int b = Read(f1054);
        f1054 += 2;
        f10->fn_0040ef20(&b);
        switch (op) {
        case 0:
            if ((short)a != (short)b) {
                f1044 = -1;
                return 1;
            }
            break;
        case 1:
            if ((short)a < (short)b) {
                goto ok;
            }
            break;
        case 2:
            if ((short)a <= (short)b) {
                goto ok;
            }
            break;
        case 3:
            if ((short)a > (short)b) {
                goto ok;
            }
            break;
        case 4:
            if ((short)a >= (short)b) {
                goto ok;
            }
            break;
        case 5:
            if ((short)a != (short)b) {
                goto ok;
            }
            break;
        }
        if (op) {
            break;
        }
ok:
        op = *f1054;
        f1054++;
        switch (op) {
        case 0:
            fn_00409d90(Read(f1054) & 0xffff);
            f1044 = -1;
            return 0;
        case 1:
            {
                unsigned char k = *f1054;
                f1054++;
                a = Read(f1054);
                f10->fn_0040ef20(&a);
                f10->fn_0040ee80(k, a);
                f1044 = -1;
                return 0;
            }
        case 0xff:
            f1044 = -1;
            return 1;
        }
    }
    f1044 = -1;
    return 1;
}
