// 0x0041e18e MATCH flags=/O1 size=79
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(int, int, int, int, int, int, int);

int __stdcall fn_0041e18e(int p1, int p2, int p3, int p4, int p5)
{
    int v0 = GetWindowLongA(p1, p2);

    if (v0 == ((~p3 & v0) | p4)) {
        return 0;
    }
    SetWindowLongA(p1, p2, (v0 & ~p3) | p4);
    if (p5) {
        SetWindowPos(p1, 0, 0, 0, 0, 0, p5 | 0x17);
    }
    return 1;
}
