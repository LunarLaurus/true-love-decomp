// 0x00426519 MATCH flags=/O1 size=30
struct S
{
    void fn_0042624d(int handle);
};

extern S* g_004326e4;

struct H
{
    int handle;
    void fn_00426519();
};

void H::fn_00426519()
{
    if (handle && g_004326e4)
        g_004326e4->fn_0042624d(handle);
    handle = 0;
}
