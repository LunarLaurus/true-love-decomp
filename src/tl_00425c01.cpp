// 0x00425c01 MATCH flags=/O1 size=38
struct T
{
    int f0;
    T* f4;
};

struct M
{
    T* fn_004264a2(void (*p0)());
    T* fn_00426537(void (*p0)());
};
extern M g_00430be8;
extern M g_00430be4;
extern void fn_004257b5();
extern void fn_00425c73();

T* fn_00425c01()
{
    T* t = g_00430be8.fn_004264a2(fn_004257b5)->f4;
    if (t)
        return t;
    return g_00430be4.fn_00426537(fn_00425c73);
}
