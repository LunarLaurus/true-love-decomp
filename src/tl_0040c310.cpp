// 0x0040c310 OPEN flags=/O2 size=87
// OPEN: gate says "DIFFERENT size differs: the object's function is 112 bytes, declared 87" for the form below. The
// target zeroes ecx and edx and loads the first two bytes into cl and dl; the form below does not give that.
struct M
{
    void fn_00405410(int p0, int p1, int p2);
};

struct S
{
    int f0;
    M* f4;
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0008[0x103c];
    int f1044;
    // STAND-IN: fields between +0x1048 and +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040c310();
};

int S::fn_0040c310()
{
    unsigned char a = *f1054++;
    unsigned char b = *f1054++;
    int v;
    *(unsigned char*)&v = *f1054++;
    f4->fn_00405410(a, b, v & 0xff);
    f1044 = -1;
    return 1;
}
