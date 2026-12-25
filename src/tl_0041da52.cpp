// 0x0041da52 MATCH flags=/O1 size=45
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
    void fn_0041d9ad(int length);
    void fn_0041da52(int length, const char* text);
};

void S::fn_0041da52(int length, const char* text)
{
    fn_0041d9ad(length);
    fn_00416070(data, text, length);
    // STAND-IN: S, the header at data - 0xc, how the string block is allocated unknown
    ((Header*)data)[-1].length = length;
    data[length] = 0;
}
