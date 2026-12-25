// 0x0041e124 MATCH flags=/O1 size=34
extern int g_00429140;
extern void* fn_00415f60(void*, int, unsigned int);

struct S
{
    int* f0;
    int f4, f8, fc, f10, f14, f18;
    char f1c[32];
    S* fn_0041d233();
    S* fn_0041e124();
};

S* S::fn_0041e124()
{
    fn_0041d233();
    f0 = &g_00429140;
    fn_00415f60(f1c, 0, 32);
    return this;
}
