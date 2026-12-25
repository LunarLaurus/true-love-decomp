// 0x0041c90f MATCH flags=/O1 size=25
struct Assoc
{
    Assoc* next;
};

struct S
{
    // STAND-IN: S, count at +0xc, members before it unknown
    int f00[3];
    int count;
    Assoc* freeList;
    void fn_0041c86e();
    void fn_0041c90f(Assoc* assoc);
};

void S::fn_0041c90f(Assoc* assoc)
{
    assoc->next = freeList;
    freeList = assoc;
    if (--count == 0)
        fn_0041c86e();
}
