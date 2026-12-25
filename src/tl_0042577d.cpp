// 0x0042577d MATCH flags=/O1 size=50
struct Point
{
    int x;
    int y;
};

extern "C" __declspec(dllimport) int __stdcall GetCursorPos(Point* pt);

struct S
{
    // STAND-IN: S, f1c at +0x1c, members before it unknown
    int f00[7];
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    // STAND-IN: S, f54 at +0x54, members before it unknown
    int f38[7];
    int f54;
    int f58;
    Point cursor;
    int f64;
    void fn_0042577d();
};

void S::fn_0042577d()
{
    f1c = 0;
    f20 = 0;
    f28 = 0;
    f2c = 0;
    f34 = 0;
    f64 = 0;
    GetCursorPos(&cursor);
    f58 = 0;
    f54 = 0;
    f24 = 1;
}
