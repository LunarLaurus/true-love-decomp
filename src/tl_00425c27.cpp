// 0x00425c27 OPEN flags=/O1 size=23
// Held back: the gate printed SAME, but the source reaches +0x1070 by offset arithmetic. Needs the layout of the object
// fn_00425c01 returns up to 0x1070.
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
    M* m = (M*)((char*)fn_00425c01() + 0x1070);
    return m->fn_004264a2(fn_004256f3);
}
