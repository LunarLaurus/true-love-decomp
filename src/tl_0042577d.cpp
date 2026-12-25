// 0x0042577d MATCH flags=/O1 size=50
struct Point
{
    int x;
    int y;
};

extern "C" __declspec(dllimport) int __stdcall GetCursorPos(Point* pt);

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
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
