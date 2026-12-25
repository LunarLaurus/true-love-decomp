// 0x0041d90d MATCH flags=/O1 size=49
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* value);

struct Header
{
    long refs;
    int length;
    int capacity;
    void fn_0041d8c5();
};

extern Header* g_0042f82c;
extern char* g_0042f828;

struct S
{
    char* data;
    void fn_0041d90d();
};

void S::fn_0041d90d()
{
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    if ((Header*)data - 1 != g_0042f82c)
    {
        if (InterlockedDecrement(&((Header*)data - 1)->refs) <= 0)
            ((Header*)data - 1)->fn_0041d8c5();
        data = g_0042f828;
    }
}
