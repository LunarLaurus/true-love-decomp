// 0x0040d960 MATCH flags=/O2 size=352
inline int Read(const unsigned char* p) { int w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct M { void fn_00405440(int, int, int); void fn_004052b0(int, int, unsigned char); void fn_0040ee90(int, int, unsigned short); };
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x4];
    M* f04;
    M* f08;
    M* f0c;
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040d960();
};

int S::fn_0040d960()
{
    unsigned char a = *f1054;
    f1054++;
    int x = Read(f1054);
    f1054 += 2;
    int y = Read(f1054);
    f1054 += 2;
    unsigned char c = *f1054;
    f1054++;
    switch (a) {
    case 0:
        f04->fn_00405440(x & 0xffff, y & 0xffff, c);
        f1044 = -1;
        return 1;
    case 1:
        f08->fn_00405440(x & 0xffff, y & 0xffff, c);
        f1044 = -1;
        return 1;
    case 2:
        f0c->fn_004052b0(x & 0xffff, y & 0xffff, c);
        f1044 = -1;
        return 1;
    case 3:
        f10->fn_0040ee90(x & 0xffff, y & 0xffff, c);
        f1044 = -1;
        return 1;
    }
    f1044 = -1;
    return 1;
}
