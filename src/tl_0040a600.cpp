// 0x0040a600 OPEN flags=/O2 size=157
// GATE: size differs: the object's function "?fn_0040a600@S@@QAEHXZ" is 160 bytes, declared 157 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=36 size=3 slots=0 regs_local=0 regs_eval=4 bytes=104
// OPEN: gate says "DIFFERENT size differs: the object's function is 160 bytes, declared 157". The target stores the three
// script bytes in the stack slots at +0x14, +0xc and +0x10 and reads the third separately; ours drops the unused third
// byte and uses +0xc and +0x10. Tried the three int locals in two declaration orders and a 36-byte buffer.
struct M
{
    char fn_0040eee0(int p0);
};

struct W
{
    void fn_0040ee00(int p0, char* p1);
};

struct G
{
    // STAND-IN: G, fields before ffc at +0xfc, layout unknown
    char pad_0000[0xfc];
    W* ffc;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: S, fields before f10 at +0x10, layout unknown
    char pad_0000[0x10];
    M* f10;
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0014[0x1030];
    int f1044;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040a600();
};

int S::fn_0040a600()
{
    char buf[36];
    int n;
    int c;
    int a;
    int i = 0;
    *(unsigned char*)&a = *f1054++;
    *(unsigned char*)&n = *f1054++;
    *(unsigned char*)&c = *f1054++;
    for (; i < (n & 0xff); i++)
        buf[i] = f10->fn_0040eee0(a & 0xff);
    buf[i] = 0;
    g_00430af4->ffc->fn_0040ee00(a & 0xff, buf);
    f1044 = -1;
    return 1;
}
