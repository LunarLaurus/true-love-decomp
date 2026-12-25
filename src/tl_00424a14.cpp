// 0x00424a14 MATCH flags=/O1 size=23
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void*, unsigned int, unsigned int, int);

struct S
{
    int f0, f4, f8, fc, f10, f14, f18;
    void* f1c;
    int fn_00424a14(unsigned int p0);
};

int S::fn_00424a14(unsigned int p0)
{
    return SendMessageA(f1c, 0x362, p0, 0);
}
