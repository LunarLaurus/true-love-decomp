// 0x0042132c MATCH flags=/O1 size=9
struct T
{
    int f0, f4, f8, fc;
    int f10;
};
extern T* fn_00425c27();

void fn_0042132c()
{
    T* t = fn_00425c27();
    t->f10++;
}
