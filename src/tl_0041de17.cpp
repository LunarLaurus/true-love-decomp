// 0x0041de17 MATCH flags=/O1 size=18
extern void* g_0042f840;

void* __stdcall fn_0041de17(void* p)
{
    void* old = g_0042f840;
    g_0042f840 = p;
    return old;
}
