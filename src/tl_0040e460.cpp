// 0x0040e460 OPEN flags=/O2 size=129
// OPEN: gate says "DIFFERENT byte 24 differs" (the size, 129 bytes, is right): the target keeps the first script byte in
// the stack slot at +8 and the second at +4, our code the other way round. Tried the two int locals and the buffer in
// all three declaration orders.
extern char g_0042f4a8[];
extern int __stdcall fn_00422c75(const char* p0, int p1, int p2);

struct N
{
    int fn_00407300(int p0, int p1, char* p2);
};

struct G
{
    // STAND-IN: G, fields before f100 at +0x100, layout unknown
    char pad_0000[0x100];
    N* f100;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    void fn_00409d40(char* p0);
    int fn_0040e460();
};

int S::fn_0040e460()
{
    int v2;
    int v1;
    char buf[12];
    *(unsigned char*)&v1 = *f1054++;
    *(unsigned char*)&v2 = *f1054++;
    fn_00409d40(buf);
    if (!g_00430af4->f100->fn_00407300(v2 & 0xff, v1 & 0xff, buf))
        fn_00422c75(g_0042f4a8, 0, 0);
    f1044 = -1;
    return 1;
}
