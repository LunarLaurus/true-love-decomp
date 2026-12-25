// 0x0040eb40 MATCH flags=/O2 size=43
struct S
{
    int f0;
    int* f4;
    int f8;
    int fn_0040eb40(int* p0);
};

int S::fn_0040eb40(int* p0)
{
    if (f4 == 0)
        return 0;
    if (f8 == 0)
        return 0;
    f8--;
    *p0 = f4[f8];
    return 1;
}
