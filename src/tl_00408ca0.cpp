// 0x00408ca0 MATCH flags=/O2 size=72
// STAND-IN: S, field at +8 only; Obj layout unknown
struct Obj
{
    int* fn_00404d70(int key);
    int fn_004051e0();
};
struct S
{
    int f0, f4, f8;
    int fn_00408d10(int key, Obj** out);
    int* fn_00408ca0(int key, int* value);
};

int* S::fn_00408ca0(int key, int* value)
{
    Obj* o;
    f8 = fn_00408d10(key, &o);
    int* e = o->fn_00404d70(key);
    if (!e) {
        f8 = -1;
        return 0;
    }
    *value = o->fn_004051e0();
    return e;
}
