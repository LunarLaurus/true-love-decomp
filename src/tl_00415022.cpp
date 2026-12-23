// 0x00415022 MATCH flags=/O1 size=7
extern char g_004296b8;

struct S
{
    void* p;
    void fn_00415022();
};

void S::fn_00415022()
{
    p = &g_004296b8;
}
