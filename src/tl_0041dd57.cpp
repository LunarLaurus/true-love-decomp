// 0x0041dd57 MATCH flags=/O1 size=40
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char* text);

struct S
{
    char* data;
    void fn_0041d97f();
    void fn_0041dd57(int length);
};

void S::fn_0041dd57(int length)
{
    fn_0041d97f();
    if (length == -1)
        length = lstrlenA(data);
    // STAND-IN: S, the length field at data - 0x8, the header before the characters unknown
    *(int*)(data - 8) = length;
    data[length] = 0;
}
