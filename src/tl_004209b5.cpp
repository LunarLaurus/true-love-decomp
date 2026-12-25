// 0x004209b5 MATCH flags=/O1 size=26
// Guess: fc is volatile. It is needed for the store order: without it the compiler stores fc after the other two
// fields (gate: byte 8 differs). Other statement orders, a local for the vtable address and a local for the global
// were tried and give the same difference.
extern int g_0042933c;
extern int g_0042f828;

struct S
{
    int* f0;
    int f4;
    int f8;
    volatile int fc;
    S* fn_004209b5();
};

S* S::fn_004209b5()
{
    fc = g_0042f828;
    f4 = -1;
    f8 = 0;
    f0 = &g_0042933c;
    return this;
}
