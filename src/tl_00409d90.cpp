// 0x00409d90 MATCH flags=/O2 size=54
// A 16-bit big-endian read as an inline member of the script gives the target's register use.
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1050];
    unsigned char* f1050;
    unsigned char* f1054;
    unsigned short Word(unsigned short at) { return (unsigned short)((f1050[at] << 8) | f1050[at + 1]); }
    void fn_00409d90(int);
};

void S::fn_00409d90(int p1)
{
    f1054 = f1050 + Word(0) + Word(p1 * 2 + 2);
}
