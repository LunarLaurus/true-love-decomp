// 0x004253b9 MATCH flags=/O1 size=9
struct T
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
};
extern T* fn_00425c01();

int fn_004253b9()
{
    return fn_00425c01()->f30;
}
