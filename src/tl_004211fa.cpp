// 0x004211fa MATCH flags=/O1 size=25
struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    S* f10;
    int fn_004211fa(S* p0);
};

int S::fn_004211fa(S* p0)
{
    for (S* s = this; s; s = s->f10)
    {
        if (s == p0)
            return 1;
    }
    return 0;
}
