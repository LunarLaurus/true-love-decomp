// 0x004205f4 MATCH flags=/O1 size=36
// SYMBOL: ?fn_004205f4@S@@QAEXH@Z
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void*, unsigned int, unsigned int, long);
struct S
{
    int pad[7];
    void* f1c;
    int f20;
    unsigned int f24;
    int f28;
    int f2c;
    void fn_004205f4(int);
};

void S::fn_004205f4(int a)
{
    f2c = a;
    if (f24 & 0x10)
    {
        f24 &= ~0x10;
        PostMessageA(f1c, 0, 0, 0);
    }
}
