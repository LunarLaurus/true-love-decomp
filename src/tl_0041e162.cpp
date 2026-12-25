// 0x0041e162 MATCH flags=/O1 size=44
extern int g_00429140;
extern void* fn_00415f60(void*, int, unsigned int);

struct S
{
    int* f0;
    int f4, f8, fc, f10, f14, f18;
    int f1c, f20, f24, f28, f2c, f30, f34, f38;
    S* fn_0041d233();
    S* fn_0041e162(int p0);
};

S* S::fn_0041e162(int p0)
{
    fn_0041d233();
    f0 = &g_00429140;
    fn_00415f60(&f1c, 0, 32);
    f1c = p0;
    return this;
}
