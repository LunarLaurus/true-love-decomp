// 0x0040ee00 MATCH flags=/O2 size=52
struct S
{
    int f0;
    char* f4;
    int f8;
    void fn_0040ee00(int p0, const char* p1);
};

void S::fn_0040ee00(int p0, const char* p1)
{
    if (f4)
    {
        char* d = f4 + f8 * p0;
        for (int i = 0; i < f8; i++)
            *d++ = *p1++;
    }
}
