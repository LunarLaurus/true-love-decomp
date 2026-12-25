// 0x00408db0 MATCH flags=/O1 size=21
struct S
{
    int f0;
    int f4;
    int f8;
    int fn_00408db0();
};

int S::fn_00408db0()
{
    switch (f8)
    {
    case 0:
        return f0;
    case 1:
        return f4;
    }
    return 0;
}
