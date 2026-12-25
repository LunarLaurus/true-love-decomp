// 0x0042025a MATCH flags=/O1 size=100
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void*, unsigned int, unsigned int, int);

struct W
{
    int f0, f4, f8, fc, f10, f14, f18;
    void* f1c;
};

extern W* fn_00414d20();

struct S
{
    int fn_0041de74();
    int fn_0041e492();
    int fn_0042025a(int p0);
};

int S::fn_0042025a(int p0)
{
    if (!(fn_0041de74() & 0x40000000))
    {
        W* w = fn_00414d20();
        if (w)
        {
            if (GetKeyState(0x10) >= 0 && GetKeyState(0x11) >= 0 && GetKeyState(0x12) >= 0)
            {
                SendMessageA(w->f1c, 0x111, 0xe146, 0);
                return 1;
            }
        }
    }
    return fn_0041e492();
}
