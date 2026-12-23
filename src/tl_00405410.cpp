// 0x00405410 MATCH flags=/O2 size=38
struct S
{
    char* base;
    void fn_00405410(int index, char value, int set);
};

void S::fn_00405410(int index, char value, int set)
{
    if (set)
        base[index] |= value;
    else
        base[index] &= ~value;
}
