// 0x0041d97f MATCH flags=/O1 size=46
extern void fn_00416070(char* to, const char* from, int count);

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
    void fn_0041d97f();
};

void S::fn_0041d97f()
{
    char* old = data;
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    Header* header = (Header*)old - 1;
    if (header->refs > 1)
    {
        fn_0041d90d();
        fn_0041d843(header->length);
        fn_00416070(data, old, header->length + 1);
    }
}
