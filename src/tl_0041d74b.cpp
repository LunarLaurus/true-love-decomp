// 0x0041d74b MATCH flags=/O1 size=51
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* value);

struct Header
{
    long refs;
    int length;
    int capacity;
};

extern char* g_0042f828;

struct S
{
    char* data;
    void fn_0041dacf(char* text);
    S* fn_0041d74b(S* source);
};

S* S::fn_0041d74b(S* source)
{
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    if (((Header*)source->data)[-1].refs >= 0)
    {
        data = source->data;
        InterlockedIncrement(&((Header*)data - 1)->refs);
    }
    else
    {
        data = g_0042f828;
        fn_0041dacf(source->data);
    }
    return this;
}
