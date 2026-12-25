// 0x0041de29 MATCH flags=/O1 size=41
typedef int (*NewHandler)(unsigned int);

extern void* fn_00415bc6(unsigned int);
extern NewHandler g_0042f840;

void* fn_0041de29(unsigned int p0)
{
    void* p;
    while ((p = fn_00415bc6(p0)) == 0)
    {
        if (!g_0042f840 || !g_0042f840(p0))
            break;
    }
    return p;
}
