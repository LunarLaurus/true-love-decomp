// 0x0041e1f7 MATCH flags=/O1 size=35
extern "C"
{
    struct Rect
    {
        long left;
        long top;
        long right;
        long bottom;
    };

    __declspec(dllimport) int __stdcall GetWindowRect(void* hwnd, Rect* rect);
}

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    void* hwnd;
    int fn_0041de74();
};

void __stdcall fn_0041e1f7(S* s, Rect* rect, int* out)
{
    GetWindowRect(s->hwnd, rect);
    *out = s->fn_0041de74();
}
