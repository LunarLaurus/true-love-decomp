// 0x0041d9ad MATCH flags=/O1 size=41
struct Header
{
    int refs;
    int length;
    int capacity;
};

struct S
{
    char* data;
    void fn_0041d843(int length);
    void fn_0041d90d();
    void fn_0041d9ad(int length);
};

void S::fn_0041d9ad(int length)
{
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    if (((Header*)data)[-1].refs > 1 || length > ((Header*)data)[-1].capacity)
    {
        fn_0041d90d();
        fn_0041d843(length);
    }
}
