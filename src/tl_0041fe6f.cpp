// 0x0041fe6f MATCH flags=/O1 size=43
extern "C"
{
    struct Rect
    {
        long left;
        long top;
        long right;
        long bottom;
    };

    __declspec(dllimport) int __stdcall AdjustWindowRectEx(Rect* rect, unsigned long style, int menu,
        unsigned long exStyle);
}

struct S
{
    unsigned long fn_0041de74();
    unsigned long fn_0041de8e();
    void fn_0041fe6f(Rect* rect, int clientEdge);
};

void S::fn_0041fe6f(Rect* rect, int clientEdge)
{
    unsigned long exStyle = fn_0041de8e();
    if (!clientEdge)
        exStyle &= ~0x200;
    AdjustWindowRectEx(rect, fn_0041de74(), 0, exStyle);
}
