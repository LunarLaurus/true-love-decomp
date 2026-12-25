// 0x00425c27 MATCH flags=/O1 size=23
struct O;

struct M
{
    O* fn_004264a2(void (*p0)());
};

struct T
{
    int f0;
};
extern T* fn_00425c01();
extern void fn_004256f3();

O* fn_00425c27()
{
    // STAND-IN: object returned by fn_00425c01, M at +0x1070, layout before it unknown
    M* m = (M*)((char*)fn_00425c01() + 0x1070);
    return m->fn_004264a2(fn_004256f3);
}
