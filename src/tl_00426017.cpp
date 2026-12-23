// 0x00426017 MATCH flags=/O1 size=19
struct S
{
    int a;
    char* b;
    void fn_00426017(int);
};

void S::fn_00426017(int i)
{
    *(int*)(b + i) = a;
    a = i;
}
