// 0x004253c2 MATCH flags=/O1 size=9
extern char g_00428ac0;

struct S
{
    void* p;
    int b;
    S();
};

S::S()
{
    p = &g_00428ac0;
}
