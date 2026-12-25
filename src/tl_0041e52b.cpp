// 0x0041e52b MATCH flags=/O1 size=39
struct A;

struct B
{
    void fn_0041dfd9(A*);
};

struct A
{
    B* fn_00421494(int);
};
extern A* __stdcall fn_0041e4b9(int);

B* __stdcall fn_0041e52b(int p0)
{
    A* a = fn_0041e4b9(1);
    B* b = a->fn_00421494(p0);
    b->fn_0041dfd9(a);
    return b;
}
