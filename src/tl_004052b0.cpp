// 0x004052b0 MATCH flags=/O2 size=39
struct S
{
    char* f0;
    int f4;
    void fn_004052b0(int p0, int p1, char p2);
};

void S::fn_004052b0(int p0, int p1, char p2)
{
    for (int i = p0; i < p0 + p1; i++)
        f0[i] = p2;
}
