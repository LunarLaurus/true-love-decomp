// 0x00402830 MATCH flags=/O2 size=29
extern void fn_0041de52(void* p);

struct Obj
{
    void fn_00402d40();
};

struct S
{
    // STAND-IN: S, obj at +0xb94, members before it unknown
    int f00[741];
    Obj* obj;
    void fn_00402830();
};

void S::fn_00402830()
{
    Obj* o = obj;
    if (o)
    {
        o->fn_00402d40();
        fn_0041de52(o);
    }
}
