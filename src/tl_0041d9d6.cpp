// 0x0041d9d6 MATCH flags=/O1 size=42
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* value);

struct Header
{
    long refs;
    int length;
    int capacity;
    void fn_0041d8c5();
};

extern Header* g_0042f82c;

struct S
{
    char* data;
    void fn_0041d9d6();
};

void S::fn_0041d9d6()
{
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    if ((Header*)data - 1 != g_0042f82c && InterlockedDecrement(&((Header*)data - 1)->refs) <= 0)
        ((Header*)data - 1)->fn_0041d8c5();
}
