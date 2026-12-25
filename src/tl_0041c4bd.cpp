// 0x0041c4bd MATCH flags=/O1 size=43
extern char* fn_00416805(const char* text, const char* sub);

struct Header
{
    int refs;
    int length;
    int capacity;
};

struct S
{
    char* data;
    int fn_0041c4bd(const char* sub, int start);
};

int S::fn_0041c4bd(const char* sub, int start)
{
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    if (start > ((Header*)data)[-1].length)
        return -1;
    char* found = fn_00416805(data + start, sub);
    if (!found)
        return -1;
    return found - data;
}
