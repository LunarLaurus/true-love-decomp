// 0x0040c6d0 MATCH flags=/O2 size=168
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1044];
    int f1044;
    int f1048;
    char* f104c;
    char pad_1050[0x4];
    unsigned char* f1054;
    int fn_0040c6d0();
    int fn_00409e00();
    void fn_00409f70();
};

int S::fn_0040c6d0()
{
    unsigned char a = *f1054;
    f1054++;
    unsigned char b = *f1054;
    f1054++;
    unsigned char c = *f1054;
    f1054++;
    switch (a) {
    default:
        if (!fn_00409e00()) {
            f1044 = -1;
            f1048 = 1;
            return 1;
        }
        f104c[b] = c;
        fn_00409f70();
        break;
    case 1:
        f104c[b] = c;
        fn_00409f70();
        break;
    case 2:
        fn_00409f70();
        break;
    }
    f1044 = -1;
    return 1;
}
