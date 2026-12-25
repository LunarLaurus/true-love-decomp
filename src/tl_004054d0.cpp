// 0x004054d0 OPEN flags=/O2 size=64
// OPEN: gate says "DIFFERENT byte 0 (address 0x004054d0) differs" for a loop that indexes f0[p0 + i] and p2 by a moving
// pointer, and "size differs: 80 bytes, declared 64" for a loop that indexes b[i] and p2[i]; both at /O2.
struct S
{
    unsigned char* f0;
    int f4;
    int fn_004054d0(int p0, int p1, const unsigned char* p2);
};

int S::fn_004054d0(int p0, int p1, const unsigned char* p2)
{
    unsigned char* b = f0 + p0;
    for (int i = 0; i < p1; i++)
    {
        if ((b[i] & p2[i]) != p2[i])
            return 0;
    }
    return 1;
}
