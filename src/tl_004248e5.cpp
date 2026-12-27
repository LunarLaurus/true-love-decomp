// 0x004248e5 MATCH flags=/O1 size=35
// SYMBOL: ?fn_004248e5@S@@QAEJIJ@Z
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct S
{
    int pad[7];
    void* f1c;
    int f20;
    unsigned char f24;
    long fn_004248e5(unsigned int, long);
};

long S::fn_004248e5(unsigned int a, long b)
{
    if (f24 & 0x40)
        return 0;
    return SendMessageA(f1c, 0x362, a, b);
}
