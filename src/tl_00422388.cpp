// 0x00422388 MATCH flags=/O1 size=42
struct M
{
    void fn_0041c9dd(void*);
};

struct O
{
    int f0;
    M f4;
};
extern O* __stdcall fn_004222d4(int);

struct S
{
    int f0;
    void* f4;
    void* fn_00422388();
};

void* S::fn_00422388()
{
    void* h = f4;
    if (h)
    {
        O* o = fn_004222d4(0);
        if (o)
            o->f4.fn_0041c9dd(f4);
    }
    f4 = 0;
    return h;
}
