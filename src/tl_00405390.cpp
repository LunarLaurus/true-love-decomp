// 0x00405390 MATCH flags=/O2 size=49
struct S
{
    char* f0;
    int f4;
    void fn_00405390();
};

void S::fn_00405390()
{
    for (int i = 0; i < (f4 - 1) / 8 + 1; i++)
        f0[i] = 0;
}
