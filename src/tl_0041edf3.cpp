// 0x0041edf3 MATCH flags=/O1 size=31
struct S;
typedef int(__stdcall* Hook)(int p, S* self);

struct ThreadState
{
    // STAND-IN: ThreadState, hook at +0x1034, members before it unknown
    int f00[1037];
    Hook hook;
};

extern ThreadState* fn_00425c01();

struct S
{
    int fn_0041edf3(int p);
};

int S::fn_0041edf3(int p)
{
    Hook hook = fn_00425c01()->hook;
    if (hook)
        hook(p, this);
    return 0;
}
