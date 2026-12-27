// 0x00423596 MATCH flags=/O1 size=107
// SYMBOL: ?fn_00423596@S@@QAEXXZ
struct MSG { int d[7]; };
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void*, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(MSG*, void*, unsigned int, unsigned int, unsigned int);
extern "C" __declspec(dllimport) void* __stdcall GetCapture();
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
struct S
{
    int pad[7];
    void* f1c;
    int pad20[12];
    int f50;
    S* fn_0041fabe();
    void fn_00423596();
};

void S::fn_00423596()
{
    if (f50)
    {
        MSG msg;
        if (!PeekMessageA(&msg, f1c, 0x367, 0x367, 3))
            PostMessageA(f1c, 0x367, 0, 0);
        if (GetCapture() == f1c)
            ReleaseCapture();
        S* top = fn_0041fabe();
        top->f50 = f50 = 0;
        PostMessageA(f1c, 0x36a, 0, 0);
    }
}
