// 0x00423468 OPEN flags=/O1 size=36
// Held back: the gate printed SAME, but the source reaches +0x1070 by offset arithmetic. Needs the layout of the object
// fn_00425c01 returns up to 0x1070.
struct S;

struct N
{
    void fn_0042602a(S*);
};

struct O
{
    int f0;
    int f4;
    N f8;
};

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

struct S
{
    void fn_00423468();
};

void S::fn_00423468()
{
    M* m = (M*)((char*)fn_00425c01() + 0x1070);
    O* o = m->fn_004264a2(fn_004256f3);
    o->f8.fn_0042602a(this);
}
