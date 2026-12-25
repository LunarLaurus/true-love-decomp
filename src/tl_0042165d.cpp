// 0x0042165d MATCH flags=/O1 size=42
struct M
{
    void fn_0041c9dd(void*);
};

struct O
{
    int f0;
    M f4;
};
extern O* __stdcall fn_004215b8(int);

struct S
{
    int f0;
    void* f4;
    void* fn_0042165d();
};

void* S::fn_0042165d()
{
    void* h = f4;
    if (h)
    {
        O* o = fn_004215b8(0);
        if (o)
            o->f4.fn_0041c9dd(f4);
    }
    f4 = 0;
    return h;
}
