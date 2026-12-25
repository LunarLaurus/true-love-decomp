// 0x00405440 MATCH flags=/O2 size=46
struct S
{
    void fn_004053d0(int, int);
    void fn_00405440(int p0, int p1, int p2);
};

void S::fn_00405440(int p0, int p1, int p2)
{
    for (int i = p0; i < p0 + p1; i++)
        fn_004053d0(i, p2);
}
