// 0x00409dd0 OPEN flags=/O2 size=44
// GATE: size differs: 48 bytes, declared 44; DISTANCE order=11 size=4 slots=0 regs_local=0 regs_eval=3 bytes=42
// OPEN: it reads two big-endian words and adds them to the script base. The target forms the second address one instruction shorter.
inline unsigned short Read(const unsigned char* p) { return (unsigned short)((p[0] << 8) | p[1]); }

struct S
{
    char pad_0000[0x1050];
    unsigned char* f1050;
    unsigned char* fn_00409dd0(int entry);
};

unsigned char* S::fn_00409dd0(int entry)
{
    unsigned short at = entry * 2 + 2;
    return f1050 + Read(f1050) + Read(f1050 + at);
}
