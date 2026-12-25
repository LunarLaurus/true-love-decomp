// 0x00405160 MATCH flags=/O2 size=93
struct S
{
    int fn_00404d70(int a);
    unsigned int fn_004051e0();
    unsigned int fn_004051c0(int buffer, unsigned int count);
    void fn_00405130();
    int fn_00405160(int a, int buffer, unsigned int count);
};

int S::fn_00405160(int a, int buffer, unsigned int count)
{
    if (!fn_00404d70(a))
        return 0;
    unsigned int available = fn_004051e0();
    if (available == 0xffffffff)
    {
        fn_00405130();
        return 0;
    }
    if (available < count)
        count = available;
    unsigned int done = fn_004051c0(buffer, count);
    fn_00405130();
    return done == count;
}
