// 0x00420331 MATCH flags=/O1 size=33
struct Obj
{
    int fn_0041fedc(int p);
};

struct S
{
    int fn_0041e492();
    void fn_00420331(int a, int b, Obj* c);
};

void S::fn_00420331(int a, int b, Obj* c)
{
    if (!c || !c->fn_0041fedc(0))
        fn_0041e492();
}
