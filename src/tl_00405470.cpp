// 0x00405470 MATCH flags=/O2 size=54
struct S
{
    char* f0;
    int f4;
    int fn_00405470(int p0);
};

int S::fn_00405470(int p0)
{
    char mask = 1 << (p0 % 8);
    return (f0[p0 / 8] & mask) != 0;
}
