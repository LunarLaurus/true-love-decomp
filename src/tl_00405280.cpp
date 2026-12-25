// 0x00405280 MATCH flags=/O2 size=25
struct S
{
    char* f0;
    int f4;
    void fn_00405280();
};

void S::fn_00405280()
{
    for (int i = 0; i < f4; i++)
        f0[i] = 0;
}
