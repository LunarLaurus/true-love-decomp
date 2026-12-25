// 0x00414f77 MATCH flags=/O1 size=13
struct U
{
    void fn_0041d4b6();
};

struct T
{
    int f0;
    U* f4;
};
extern T* fn_00425c01();

void fn_00414f77()
{
    fn_00425c01()->f4->fn_0041d4b6();
}
