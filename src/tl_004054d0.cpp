// 0x004054d0 OPEN flags=/O2 size=64
// OPEN: does not match yet.
// DISTANCE order=6 size=1 slots=0 regs_local=3 regs_eval=0 bytes=54
// Tried: indexed and pointer bases, early return and a result variable, /O2 /Oy-; the result variable with a break
// is nearest.
struct S
{
    unsigned char* f0;
    int f4;
    int fn_004054d0(int p0, int p1, const unsigned char* p2);
};

int S::fn_004054d0(int p0, int p1, const unsigned char* p2)
{
    int r = 1;
    for (int i = 0; i < p1; i++, p2++)
    {
        unsigned char m = *p2;
        unsigned char v = f0[p0 + i];
        if ((v & m) != m) {
            r = 0;
            break;
        }
    }
    return r;
}
