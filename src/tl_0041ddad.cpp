// 0x0041ddad MATCH flags=/O1 size=45
extern char* fn_004163a5(const char* text, unsigned int ch);

struct Header
{
    int refs;
    int length;
    int capacity;
};

struct S
{
    char* data;
    int fn_0041ddad(unsigned char ch, int start);
};

int S::fn_0041ddad(unsigned char ch, int start)
{
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    if (start >= ((Header*)data)[-1].length)
        return -1;
    char* from = data + start;
    char* found = fn_004163a5(from, ch);
    if (!found)
        return -1;
    return found - data;
}
