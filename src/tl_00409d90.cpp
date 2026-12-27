// 0x00409d90 OPEN flags=/O2 size=54
// GATE: size differs: the object's function "?fn_00409d90@S@@QAEXH@Z" is 64 bytes, declared 54 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=21 size=10 slots=0 regs_local=7 regs_eval=3 bytes=39
// OPEN: hand-written; the gap is which register holds the second read (ours reuses edx for the address). Names and types are guesses.
inline int Read(const unsigned char* p) { return (p[0] << 8) | p[1]; }

struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x1050];
    unsigned char* f1050;
    unsigned char* f1054;
    void fn_00409d90(int);
};

void S::fn_00409d90(int p1)
{
    unsigned short o = p1 * 2 + 2;
    int a = Read(&f1050[o]);
    f1054 = &f1050[Read(f1050)] + a;
}
