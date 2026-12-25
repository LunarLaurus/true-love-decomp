// 0x0040c2d0 OPEN flags=/O2 size=60
// OPEN: gate says "DIFFERENT size differs: the object's function is 96 bytes, declared 60" at /O1 and /O2, for a call of
// f8->fn_00405410(a, b, 1) with two unsigned char locals read from f1054, and for the same with int locals set through
// a char cast. The target zeroes ecx and edx and loads the bytes into cl and dl.
struct M
{
    void fn_00405410(int p0, int p1, int p2);
};

struct S
{
    int f0;
    int f4;
    M* f8;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_000c[0x1038];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c2d0();
};

int S::fn_0040c2d0()
{
    unsigned char a = *f1054++;
    unsigned char b = *f1054++;
    f8->fn_00405410(a, b, 1);
    f1044 = -1;
    return 1;
}
