// 0x0040de30 MATCH flags=/O2 size=149
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M
{
    int fn_0040eef0(int* p0);
};

struct S
{
    // STAND-IN: S, fields before f10 at +0x10, layout unknown
    char pad_0000[0x10];
    M* f10;
    // STAND-IN: S, fields before f1018 at +0x1018, layout unknown
    char pad_0014[0x1004];
    int f1018;
    int f101c;
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_1020[0x24];
    int f1044;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040de30();
};

int S::fn_0040de30()
{
    int a = Read(f1054);
    f1054 += 2;
    int b = Read(f1054);
    f1054 += 2;
    f10->fn_0040eef0((int*)&a);
    f10->fn_0040eef0((int*)&b);
    f1018 = a & 0xffff;
    f101c = b & 0xffff;
    f1044 = -1;
    return 1;
}
