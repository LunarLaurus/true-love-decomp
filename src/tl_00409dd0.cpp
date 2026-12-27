// 0x00409dd0 MATCH flags=/O2 size=44
// A 16-bit big-endian read as an inline member of the script gives the target's register use.
struct S
{
    char pad_0000[0x1050];
    unsigned char* f1050;
    unsigned short Word(unsigned short at) { return (unsigned short)((f1050[at] << 8) | f1050[at + 1]); }
    unsigned char* fn_00409dd0(int entry);
};

unsigned char* S::fn_00409dd0(int entry)
{
    return f1050 + Word(0) + Word(entry * 2 + 2);
}
