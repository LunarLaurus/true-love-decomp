// 0x004054d0 MATCH flags=/O2 size=64
struct S
{
    unsigned char* f0;
    int f4;
    int fn_004054d0(int p0, int p1, const unsigned char* p2);
};

int S::fn_004054d0(int p0, int p1, const unsigned char* p2)
{
    int r = 1;
    const unsigned char* mask = p2;
    for (int i = 0; i < p1; mask++, i++) {
        if ((f0[p0 + i] & *mask) != *mask) {
            r = 0;
            break;
        }
    }
    return r;
}
