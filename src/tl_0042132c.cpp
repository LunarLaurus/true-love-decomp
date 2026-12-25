// 0x0042132c OPEN flags=/O1 size=9
// OPEN: gate says "DIFFERENT size differs: the object's function is 11 bytes, declared 9" at /O1 (16 bytes at /O2) for
// "fn_00425c27()->f10++;". The target is the call, an increment of the field in memory and ret.
struct T
{
    int f0, f4, f8, fc;
    int f10;
};
extern T* fn_00425c27();

void fn_0042132c()
{
    fn_00425c27()->f10++;
}
