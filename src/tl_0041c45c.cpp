// 0x0041c45c MATCH flags=/O1 size=30
struct T
{
    int f0, f4, f8, fc, f10;
    char f14;
};
extern T* fn_00425c01();
extern void fn_00416b6c(int);

int __stdcall fn_0041c45c(int p0, int p1)
{
    fn_00425c01()->f14 = (char)p0;
    if (p0 == 0)
        fn_00416b6c(-3);
    return 1;
}
