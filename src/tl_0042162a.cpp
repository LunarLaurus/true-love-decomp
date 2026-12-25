// 0x0042162a MATCH flags=/O1 size=21
struct O
{
    void fn_00421494(int);
};
extern O* __stdcall fn_004215b8(int);

void __stdcall fn_0042162a(int p0)
{
    O* o = fn_004215b8(1);
    o->fn_00421494(p0);
}
