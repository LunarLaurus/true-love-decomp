// 0x0041dd7f MATCH flags=/O1 size=32
struct S
{
    char* data;
    void fn_0041dd08(int length);
    char* fn_0041dd7f(int length);
};

char* S::fn_0041dd7f(int length)
{
    fn_0041dd08(length);
    // STAND-IN: S, the length field at data - 0x8, the header before the characters unknown
    *(int*)(data - 8) = length;
    data[length] = 0;
    return data;
}
