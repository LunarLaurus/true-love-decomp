// 0x00422346 MATCH flags=/O1 size=21
struct O
{
    void fn_00421494(int);
};
extern O* __stdcall fn_004222d4(int);

void __stdcall fn_00422346(int p0)
{
    O* o = fn_004222d4(1);
    o->fn_00421494(p0);
}
