// 0x0040ee40 MATCH flags=/O2 size=25
struct S
{
    int f0;
    char* f4;
    int f8;
    char* fn_0040ee40(int p0);
};

char* S::fn_0040ee40(int p0)
{
    if (f4 == 0)
        return 0;
    return f4 + f8 * p0;
}
