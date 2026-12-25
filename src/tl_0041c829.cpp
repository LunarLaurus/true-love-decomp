// 0x0041c829 MATCH flags=/O1 size=69
extern void fn_0041de52(void* p);
extern void* fn_0041de29(unsigned int size);
extern void fn_00415f60(void* p, int value, unsigned int size);

struct S
{
    int f00;
    void* f04;
    int f08;
    void fn_0041c829(int count, int clear);
};

void S::fn_0041c829(int count, int clear)
{
    if (f04)
    {
        fn_0041de52(f04);
        f04 = 0;
    }
    if (clear)
    {
        f04 = fn_0041de29(count * 4);
        fn_00415f60(f04, 0, count * 4);
    }
    f08 = count;
}
