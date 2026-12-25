// 0x00421d7f MATCH flags=/O1 size=21
struct O
{
    void fn_00421494(int);
};
extern O* __stdcall fn_00421d0d(int);

void __stdcall fn_00421d7f(int p0)
{
    O* o = fn_00421d0d(1);
    o->fn_00421494(p0);
}
