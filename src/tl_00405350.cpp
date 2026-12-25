// 0x00405350 MATCH flags=/O2 size=42
extern void* fn_0041de29(int);

struct S
{
    void* f0;
    int f4;
    S* fn_00405350(int p0);
};

S* S::fn_00405350(int p0)
{
    f0 = fn_0041de29((p0 - 1) / 8 + 1);
    f4 = p0;
    return this;
}
