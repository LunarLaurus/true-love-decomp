// 0x004244a9 MATCH flags=/O1 size=27
// SYMBOL: ?fn_004244a9@S@@QAEHPAXJ@Z
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void*, unsigned int, unsigned int, long);
struct S
{
    int pad[7];
    void* f1c;
    int fn_004244a9(void*, long);
};

int S::fn_004244a9(void* to, long l)
{
    PostMessageA(to, 0x3e1, (unsigned int)f1c, l);
    return 0;
}
