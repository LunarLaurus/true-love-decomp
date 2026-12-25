// 0x004253aa MATCH flags=/O1 size=15
struct T
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
};
extern T* fn_00425c01();

void __stdcall fn_004253aa(int p0)
{
    fn_00425c01()->f30 = p0;
}
