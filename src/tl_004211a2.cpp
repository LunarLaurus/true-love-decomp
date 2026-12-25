// 0x004211a2 MATCH flags=/O1 size=18
struct O
{
    int fn_004211fa(O* p0);
};

struct S
{
    virtual O* v00();
    int fn_004211a2(O* p0);
};

int S::fn_004211a2(O* p0)
{
    O* o = v00();
    return o->fn_004211fa(p0);
}
