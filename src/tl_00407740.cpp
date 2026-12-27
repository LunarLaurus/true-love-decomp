// 0x00407740 OPEN flags=/O2 size=127
// GATE: size differs: the object's function "?fn_00407740@S1@@QAEXHHHH@Z" is 128 bytes, declared 127 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=9 size=1 slots=0 regs_local=4 regs_eval=9 bytes=66
// OPEN: the closest spelling Reddington `search` found, at distance 26.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
struct S1 { int unk0[43]; int fac; int fb0; int fb4; int fb8; int fbc; int fc0; int fc4; int fn_004022d0(int, int, int, int); void fn_00407740(int, int, int, int); };

void S1::fn_00407740(int p1, int p2, int p3, int p4)
{
    int v1;
    int v0;

    this->fn_004022d0(p1, p2, p3, p4);
    this->fac = v0 = (0xffff & p1) + 0x10;
    this->fc0 = (p4 & (v1 = 0xffff)) + (p2 & v1) - 0xa;
    this->fbc = (v1 & p3) + (p1 & v1) - 0x10;
    this->fb4 = v0;
    this->fb8 = (p2 & v1) + 0xa;
    this->fb0 = (p2 & v1) + 0;
    this->fc4 = v0;
}
